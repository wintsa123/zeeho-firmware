// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000400e4、SBORROW4、FUN_00050654、FUN_0001e96c、FUN_00023ba0，使用字符串 "\r "，并访问全局量 LAB_0003219a，按多分支选择处理路径。
// 名称：FUN_00031f74
// 地址：0x31f74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031f74(int param_1,byte *param_2,uint param_3,int *param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_2c [8];

  iVar7 = *(int *)(param_1 + 0xc);
  *param_4 = 0;
  iVar8 = (int)param_3 >> 0x1f;
  if ((((int)((uint)*(byte *)(param_1 + 0x677) << 0x1c) < 0) &&
      (-1 < (int)((uint)*(byte *)(param_1 + 0x116) << 0x1c))) &&
     (iVar6 = FUN_000400e4(param_1,1,param_2,param_3), iVar6 != 0)) {
LAB_0003219a:
    *param_5 = iVar6;
    return 6;
  }
switchD_00031fb4_default:
  if (param_3 == 0 && iVar8 == 0) {
    return 0;
  }
LAB_00031fae:
  switch(*(undefined4 *)(iVar7 + 0x18)) {
  case 0:
    goto switchD_00031fb4_caseD_0;
  case 1:
    if (*param_2 == 10) {
      if (*(int *)(iVar7 + 0x14) == 0 && *(int *)(iVar7 + 0x10) == 0) {
        *(undefined4 *)(iVar7 + 0x18) = 5;
      }
      else {
        *(undefined4 *)(iVar7 + 0x18) = 2;
      }
    }
    break;
  case 2:
    uVar5 = *(uint *)(iVar7 + 0x10);
    iVar6 = *(int *)(iVar7 + 0x14);
    if ((int)((iVar8 - iVar6) - (uint)(param_3 < uVar5)) < 0 !=
        (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)(param_3 < uVar5)))) {
      iVar6 = iVar8;
      uVar5 = param_3;
    }
    uVar5 = FUN_00050654(uVar5,iVar6);
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x677) << 0x1c)) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0x116) << 0x1c))) {
      if (((int)((uint)*(byte *)(param_1 + 0x677) << 0x1b) < 0) || (*(int *)(param_1 + 0xf0) == 0))
      {
        iVar6 = FUN_000400e4(param_1,1,param_2,uVar5);
      }
      else {
        iVar6 = FUN_0001e96c(param_1,*(int *)(param_1 + 0xf0),param_2,uVar5);
      }
      if (iVar6 != 0) goto LAB_0003219a;
    }
    bVar10 = param_3 < uVar5;
    param_3 = param_3 - uVar5;
    iVar8 = iVar8 - (uint)bVar10;
    iVar6 = *(uint *)(iVar7 + 0x10) - uVar5;
    param_2 = param_2 + uVar5;
    iVar9 = *(int *)(iVar7 + 0x14) - (uint)(*(uint *)(iVar7 + 0x10) < uVar5);
    *param_4 = *param_4 + uVar5;
    *(int *)(iVar7 + 0x10) = iVar6;
    *(int *)(iVar7 + 0x14) = iVar9;
    if (iVar9 == 0 && iVar6 == 0) {
      *(undefined4 *)(iVar7 + 0x18) = 3;
    }
    goto switchD_00031fb4_default;
  case 3:
    if (*param_2 == 10) {
      iVar6 = *(int *)(param_1 + 0xc);
      *(undefined1 *)(iVar6 + 0x1c) = 0;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      FUN_00023ba0(iVar6 + 0x234,0x1000);
    }
    else if (*param_2 != 0xd) {
      return 3;
    }
    break;
  case 4:
    if (*param_2 == 10) {
      uVar3 = FUN_00050654(param_3 - 1,iVar8 + -1 + (uint)(param_3 != 0));
      *(undefined4 *)(iVar7 + 0x10) = uVar3;
      *(undefined4 *)(iVar7 + 0x14) = 0;
      return 0xffffffff;
    }
    return 3;
  case 5:
    if (*param_2 == 10 || *param_2 == 0xd) {
      iVar9 = iVar7 + 0x234;
      iVar6 = FUN_00023c6c(iVar9);
      if (iVar6 == 0) goto LAB_00032004;
      iVar6 = thunk_FUN_00023ad8(iVar9,"\r\n",2);
      if (iVar6 != 0) {
        return 5;
      }
      uVar3 = FUN_00023c6c(iVar9);
      uVar4 = FUN_00023c74(iVar9);
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x677) << 0x1c)) &&
         (iVar6 = FUN_000400e4(param_1,0x22,uVar3,uVar4), iVar6 != 0)) goto LAB_0003219a;
      FUN_00023bd0(iVar9);
      *(undefined4 *)(iVar7 + 0x18) = 6;
      if (*param_2 == 10) goto switchD_00031fb4_default;
    }
    else {
      iVar6 = thunk_FUN_00023ad8(iVar7 + 0x234,param_2,1);
      if (iVar6 != 0) {
        return 5;
      }
    }
    break;
  case 6:
    if (*param_2 != 10) {
      return 3;
    }
    bVar10 = param_3 != 0;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    iVar8 = iVar8 + -1 + (uint)bVar10;
LAB_00032004:
    *(undefined4 *)(iVar7 + 0x18) = 7;
    goto switchD_00031fb4_default;
  case 7:
    bVar1 = *param_2;
    if (bVar1 == 0xd || bVar1 == 10) goto code_r0x00031fd0;
    *(undefined4 *)(iVar7 + 0x18) = 5;
  default:
    goto switchD_00031fb4_default;
  }
  bVar10 = param_3 != 0;
  param_3 = param_3 - 1;
  param_2 = param_2 + 1;
  iVar8 = iVar8 + -1 + (uint)bVar10;
  goto switchD_00031fb4_default;
code_r0x00031fd0:
  if (bVar1 == 0xd) {
    bVar10 = param_3 != 0;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    iVar8 = iVar8 + -1 + (uint)bVar10;
  }
  *(undefined4 *)(iVar7 + 0x18) = 4;
  if (param_3 == 0 && iVar8 == 0) {
    return 0;
  }
  goto LAB_00031fae;
switchD_00031fb4_caseD_0:
  bVar1 = *param_2;
  if ((bVar1 - 0x30 < 10) || ((bVar1 & 0xffffffdf) - 0x41 < 6)) {
    bVar2 = *(byte *)(iVar7 + 0x1c);
    if (0xf < bVar2) {
      return 1;
    }
    bVar10 = param_3 != 0;
    param_3 = param_3 - 1;
    param_2 = param_2 + 1;
    *(byte *)(iVar7 + (uint)bVar2 + 0x1d) = bVar1;
    iVar8 = iVar8 + -1 + (uint)bVar10;
    *(byte *)(iVar7 + 0x1c) = bVar2 + 1;
    goto switchD_00031fb4_default;
  }
  if (*(byte *)(iVar7 + 0x1c) != 0) {
    *(undefined1 *)((uint)*(byte *)(iVar7 + 0x1c) + iVar7 + 0x1d) = 0;
    iVar6 = FUN_00046dd0(iVar7 + 0x1d,auStack_2c,0x10,iVar7 + 0x10);
    if (iVar6 == 0) {
      *(undefined4 *)(iVar7 + 0x18) = 1;
      goto switchD_00031fb4_default;
    }
  }
  return 2;
}
