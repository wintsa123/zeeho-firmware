// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、strtol，使用字符串 "ndots:"，并访问全局量 LAB_41e1b5ec，根据条件分支处理。
// 名称：FUN_41e1b584
// 地址：0x41e1b584
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1b584(int param_1,byte *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  size_t __n;
  byte bVar4;
  char *__s2;

  bVar4 = *param_2;
  if (bVar4 == 0) {
    return;
  }
  do {
    while (bVar4 == 9 || bVar4 == 0x20) {
      param_2 = param_2 + 1;
      bVar4 = *param_2;
    }
    iVar1 = strncmp((char *)param_2,"ndots:",6);
    if (iVar1 == 0) {
      lVar2 = strtol((char *)(param_2 + 6),(char **)0x0,10);
      if (lVar2 < 0x10) {
        *(long *)(param_1 + 0x78) = lVar2;
      }
      else {
        *(undefined4 *)(param_1 + 0x78) = 0xf;
      }
    }
    else {
      iVar1 = strncmp((char *)param_2,"timeout:",8);
      if (iVar1 == 0) {
        lVar2 = strtol((char *)(param_2 + 8),(char **)0x0,10);
        if (lVar2 < 0x1f) {
          *(long *)(param_1 + 0x70) = lVar2;
        }
        else {
          *(undefined4 *)(param_1 + 0x70) = 0x1e;
        }
      }
      else {
        iVar1 = strncmp((char *)param_2,"attempts:",9);
        if (iVar1 == 0) {
          lVar2 = strtol((char *)(param_2 + 9),(char **)0x0,10);
          if (lVar2 < 6) {
            *(long *)(param_1 + 0x74) = lVar2;
          }
          else {
            *(undefined4 *)(param_1 + 0x74) = 5;
          }
        }
        else {
          __n = 6;
          iVar1 = 0;
          __s2 = "rotate";
          while( true ) {
            iVar3 = strncmp((char *)param_2,__s2,__n);
            if (iVar3 == 0) break;
            iVar1 = iVar1 + 1;
            if (iVar1 == 8) goto LAB_41e1b5ec;
            __n = (size_t)(byte)__s2[0x32];
            __s2 = __s2 + 0x1c;
          }
          if ((&DAT_41e405d7)[iVar1 * 0x1c] == '\0') {
            *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | (&DAT_41e405d8)[iVar1 * 7];
          }
          else {
            *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & (&DAT_41e405d8)[iVar1 * 7];
          }
        }
      }
    }
LAB_41e1b5ec:
    bVar4 = *param_2;
    if (bVar4 != 9 && (bVar4 & 0xdf) != 0) {
      do {
        param_2 = param_2 + 1;
        bVar4 = *param_2;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
    }
    if (bVar4 == 0) {
      return;
    }
  } while( true );
}
