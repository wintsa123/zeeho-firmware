// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057860、FUN_0008b864、FUN_00056c48、FUN_000581c8、FUN_00055e24，使用字符串 "bad substitution"，并访问全局量 DAT_000d9ac4，根据条件分支处理。
// 名称：FUN_000592ac
// 地址：0x592ac
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * FUN_000592ac(byte *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  uint local_2c [2];

  iVar7 = DAT_000d9ac4;
  bVar12 = *param_1;
  bVar11 = bVar12 & 0xf;
  if ((bVar12 & 0xf) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00057860("bad substitution");
  }
  local_2c[0] = param_2 & 0x80;
  if (local_2c[0] == 0) {
    bVar2 = true;
  }
  else if (param_1[1] == 0x40) {
    bVar2 = false;
    if (*DAT_000d9ac8 != 0) {
      bVar2 = true;
    }
  }
  else {
    bVar2 = false;
  }
  param_1 = param_1 + 1;
  iVar13 = DAT_000d9b94 - *(int *)(DAT_000d9ac4 + 4);
  iVar3 = FUN_0008b864(param_1,0x3d);
  pcVar8 = (char *)(iVar3 + 1);
  do {
    uVar4 = FUN_00056c48(param_1,bVar12,param_2,local_2c);
    if ((bVar12 & 0x10) != 0) {
      uVar4 = uVar4 - 1;
    }
    if (bVar11 == 3) {
      uVar4 = ~uVar4;
LAB_00059326:
      if ((int)uVar4 < 0) {
        FUN_000581c8(pcVar8,param_2 | 0x42);
        goto LAB_00059334;
      }
      if (bVar2) goto LAB_00059404;
      goto LAB_00059334;
    }
    if (bVar11 == 2) goto LAB_00059326;
    if (1 < (byte)(bVar11 - 4)) {
      if (((int)uVar4 < 0) && (*(char *)(DAT_000d9a5c + 0x49) != '\0')) {
                    /* WARNING: Subroutine does not return */
        FUN_00055e24("%.*s: %s%s",pcVar8 + (-1 - (int)param_1),param_1,"parameter not set",
                     DAT_000d9a5c + 0x3c);
      }
      if (bVar11 == 10) {
        uVar5 = uVar4 & ~((int)uVar4 >> 0x1f);
        FUN_00056c18(uVar5,(int)uVar5 >> 0x1f);
      }
      else {
        if (bVar11 == 1) {
          if (!bVar2) {
            return pcVar8;
          }
          goto LAB_00059404;
        }
        if ((int)uVar4 < 0) goto LAB_000593ac;
        DAT_000d9b94 = FUN_00057840(0,DAT_000d9b94);
        iVar10 = DAT_000d9b94 - *(int *)(iVar7 + 4);
        iVar3 = FUN_00058e18(pcVar8,0,iVar10,bVar11,iVar13,bVar12,param_2);
        if (iVar3 == 0) {
          DAT_000d9b94 = iVar10 + -1 + *(int *)(iVar7 + 4);
        }
        FUN_0005566c(iVar13);
      }
LAB_000593a8:
      if (bVar2) {
LAB_00059404:
        FUN_00055708(iVar13,DAT_000d9b94 - *(int *)(iVar7 + 4),local_2c[0]);
LAB_00059334:
        if (bVar11 == 1) {
          return pcVar8;
        }
      }
LAB_000593ac:
      bVar2 = false;
      iVar7 = 1;
      puVar6 = DAT_000d9b80;
      do {
        cVar1 = *pcVar8;
        if (cVar1 == -0x7f) {
          pcVar9 = pcVar8 + 2;
        }
        else {
          pcVar9 = pcVar8 + 1;
          if (cVar1 == -0x7c) {
            if (-1 < (int)uVar4) {
              puVar6 = (undefined4 *)*puVar6;
              bVar2 = true;
            }
          }
          else if (cVar1 == -0x7e) {
            pcVar9 = pcVar8 + 2;
            if ((pcVar8[1] & 0xfU) != 1) {
              iVar7 = iVar7 + 1;
            }
          }
          else if ((cVar1 == -0x7d) && (iVar7 = iVar7 + -1, iVar7 == 0)) {
            if (bVar2) {
              DAT_000d9b80 = puVar6;
            }
            return pcVar9;
          }
        }
        pcVar8 = pcVar9;
      } while( true );
    }
    if (-1 < (int)uVar4) goto LAB_000593a8;
    FUN_00058e18(pcVar8,param_1,0,bVar11,iVar13,bVar12,param_2 & 0xffffffee);
    FUN_0005566c(iVar13);
    bVar12 = bVar12 & 0xef;
  } while( true );
}
