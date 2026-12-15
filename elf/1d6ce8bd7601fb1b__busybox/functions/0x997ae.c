// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086b34、FUN_0009d99a、FUN_0008d85c、FUN_0009f0b6，操作全局量 LAB_000997ce、LAB_000997d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000997ae
// 地址：0x997ae
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000997ae(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  uint local_34;
  uint auStack_30 [5];

  if ((*(char *)(param_1 + 1) == '^') || (*(char *)(param_1 + 1) == '!')) {
    pbVar7 = (byte *)(param_1 + 2);
    uVar8 = 1;
  }
  else {
    pbVar7 = (byte *)(param_1 + 1);
    uVar8 = 0;
  }
  if (*pbVar7 == 0x5d) {
    bVar9 = param_2 == 0x5d;
LAB_000997ce:
    if (bVar9) {
LAB_000997d0:
      return uVar8 ^ 1;
    }
    pbVar7 = pbVar7 + 1;
  }
  else if (*pbVar7 == 0x2d) {
    bVar9 = param_2 == 0x2d;
    goto LAB_000997ce;
  }
  local_34 = (uint)pbVar7[-1];
LAB_000997f6:
  uVar5 = (uint)*pbVar7;
  if (uVar5 == 0x5d) {
    return uVar8;
  }
  if (uVar5 == 0x2d) {
    if (pbVar7[1] == 0x5d) goto LAB_000998aa;
    iVar2 = FUN_00086b34(auStack_30,pbVar7 + 1,4);
    if (iVar2 < 0) {
      return 0;
    }
    if ((local_34 <= auStack_30[0]) &&
       ((param_2 - local_34 <= auStack_30[0] - local_34 ||
        (param_3 - local_34 <= auStack_30[0] - local_34)))) goto LAB_000997d0;
    pbVar7 = pbVar7 + iVar2 + -1;
  }
  else {
    if (uVar5 == 0x5b) {
      bVar1 = pbVar7[1];
      if (((byte)(bVar1 - 0x2e) < 0x10) &&
         ((int)((0x9001U >> (uint)(byte)(bVar1 - 0x2e)) << 0x1f) < 0)) {
        pbVar4 = pbVar7 + 2;
        pbVar6 = pbVar4;
        while ((pbVar7 = pbVar6 + 1, *pbVar6 != bVar1 || (pbVar6[1] != 0x5d))) {
          pbVar6 = pbVar7;
        }
        if ((bVar1 == 0x3a) && (iVar2 = (int)pbVar6 - (int)pbVar4, iVar2 < 0x10)) {
          FUN_0009d99a(auStack_30,pbVar4,iVar2);
          *(undefined1 *)((int)auStack_30 + iVar2) = 0;
          uVar3 = FUN_0008d85c(auStack_30);
          iVar2 = FUN_0009f0b6(param_2,uVar3);
          if (iVar2 == 0) {
            uVar3 = FUN_0008d85c(auStack_30);
            iVar2 = FUN_0009f0b6(param_3,uVar3);
            if (iVar2 == 0) goto LAB_00099830;
          }
          goto LAB_000997d0;
        }
        goto LAB_00099830;
      }
LAB_000998aa:
      local_34 = uVar5;
    }
    else {
      if (-1 < (int)(uVar5 << 0x18)) goto LAB_000998aa;
      iVar2 = FUN_00086b34(&local_34,pbVar7);
      if (iVar2 < 0) {
        return 0;
      }
      pbVar7 = pbVar7 + iVar2 + -1;
    }
    if ((local_34 == param_2) || (local_34 == param_3)) goto LAB_000997d0;
  }
LAB_00099830:
  pbVar7 = pbVar7 + 1;
  goto LAB_000997f6;
}
