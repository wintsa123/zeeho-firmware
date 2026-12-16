// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、bcmp、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "MSGVERB"，并访问全局量 LAB_41da0bd8，根据条件分支处理。
// 名称：FUN_41da0b70
// 地址：0x41da0b70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da0b70(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  size_t __n;
  bool bVar9;
  char *local_2c [2];

  pcVar2 = getenv("MSGVERB");
  pcVar3 = getenv("SEV_LEVEL");
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
LAB_41da0bd8:
    DAT_41e62ad4 = 0x1f;
  }
  else {
    do {
      __n = 5;
      uVar8 = 0;
      pcVar7 = "label";
      while( true ) {
        iVar4 = bcmp(pcVar2,pcVar7,__n);
        pcVar6 = pcVar2 + __n;
        if ((iVar4 == 0) && (cVar1 = pcVar2[__n], cVar1 == '\0' || cVar1 == ':')) break;
        uVar8 = uVar8 + 1;
        if (uVar8 == 5) goto LAB_41da0bd8;
        __n = *(size_t *)(pcVar7 + 0xc);
        pcVar7 = pcVar7 + 0x10;
      }
      DAT_41e62ad4 = 1 << (uVar8 & 0xff) | DAT_41e62ad4;
      pcVar2 = pcVar6;
      if (cVar1 == ':') {
        cVar1 = pcVar6[1];
        pcVar2 = pcVar6 + 1;
      }
    } while (cVar1 != '\0');
  }
  if (pcVar3 != (char *)0x0) {
    do {
      ExclusiveAccess(0x41e62ad8);
      bVar9 = DAT_41e62ad8 == 0;
      if (!bVar9) goto LAB_41da0bfe;
      bVar9 = (bool)hasExclusiveAccess(0x41e62ad8);
    } while (!bVar9);
    DAT_41e62ad8 = 1;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_41da0bfe:
    if (!bVar9) {
      FUN_41dc3328();
    }
    if (*pcVar3 != '\0') {
      do {
        pcVar2 = strchrnul(pcVar3,0x3a);
        do {
          if (pcVar2 <= pcVar3) goto LAB_41da0c1e;
          pcVar7 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar7;
        } while (cVar1 != ',');
        if (pcVar7 < pcVar2) {
          lVar5 = strtol(pcVar7,local_2c,0);
          if (local_2c[0] != pcVar7) {
            pcVar7 = pcVar2;
          }
          if ((((local_2c[0] < pcVar7) &&
               (pcVar3 = local_2c[0] + 1, cVar1 = *local_2c[0], local_2c[0] = pcVar3,
               4 < lVar5 && cVar1 == ',')) &&
              (pcVar3 = strndup(pcVar3,(int)pcVar2 - (int)pcVar3), pcVar3 != (char *)0x0)) &&
             (iVar4 = FUN_41da0b00(lVar5,pcVar3), iVar4 != 0)) {
            free(pcVar3);
          }
        }
LAB_41da0c1e:
        pcVar3 = pcVar2 + (*pcVar2 == ':');
      } while (pcVar2[*pcVar2 == ':'] != '\0');
    }
    iVar4 = DAT_41e62ad8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62ad8);
      bVar9 = (bool)hasExclusiveAccess(0x41e62ad8);
    } while (!bVar9);
    DAT_41e62ad8 = 0;
    if (1 < iVar4) {
      FUN_41d88d10(&DAT_41e62ad8,0x81,1);
    }
  }
  return;
}
