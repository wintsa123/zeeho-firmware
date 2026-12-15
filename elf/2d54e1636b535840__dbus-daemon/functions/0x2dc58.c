// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d520、FUN_0002d43c、FUN_0002d508、FUN_000320b8、FUN_00023fb4，操作全局量 LAB_0002dcd4，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0002dc58
// 地址：0x2dc58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002dc58(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;

  iVar2 = FUN_0002d520();
  if (iVar2 != 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
    }
    return 1;
  }
  iVar2 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  FUN_0002d43c(param_1);
switchD_0002dd54_default:
  iVar3 = FUN_0002d520(param_1);
  if ((iVar3 != 0) || (iVar3 = FUN_0002d508(param_1), iVar3 == 0)) goto LAB_0002dcd4;
  uVar4 = (uint)*(byte *)(param_1 + 0x44);
  local_38 = uVar7 | 1;
  local_40 = iVar2;
  uStack_3c = uVar6;
  uStack_34 = uVar8;
  if ((param_3 != 0) && ((int)(uVar4 << 0x1d) < 0)) {
    iVar3 = FUN_000320b8(*(undefined4 *)(param_1 + 0x48),&local_40);
    if (iVar3 == 0) {
      FUN_00023fb4(&local_40);
      FUN_0002dafc(param_1);
      uVar4 = (uint)*(byte *)(param_1 + 0x44);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x44) & 0xfb;
      *(byte *)(param_1 + 0x44) = bVar1;
      uVar4 = (uint)bVar1;
    }
  }
  if ((param_2 != 0) && ((int)(uVar4 << 0x1c) < 0)) {
    iVar3 = FUN_00031f6c(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x14),&local_40);
    if (iVar3 == 0) {
      FUN_00023fb4(&local_40);
      FUN_0002dafc(param_1);
      uVar4 = (uint)*(byte *)(param_1 + 0x44);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x44) & 0xf7;
      *(byte *)(param_1 + 0x44) = bVar1;
      uVar4 = (uint)bVar1;
    }
  }
  if ((uVar4 & 0xc) != 0) goto LAB_0002dcd4;
  iVar3 = FUN_00039bd0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if (iVar3 != 0) {
    if ((*(byte *)(param_1 + 0x44) & 0xc) != 0) goto LAB_0002dcd4;
    goto code_r0x0002dd40;
  }
  iVar3 = 0;
  goto switchD_0002dd54_caseD_1;
code_r0x0002dd40:
  iVar5 = FUN_00039874(*(undefined4 *)(param_1 + 0x10));
  iVar3 = 0;
  switch(iVar5) {
  case 0:
    if (param_2 != 0) {
      FUN_00039a70(*(undefined4 *)(param_1 + 0x10),&local_40);
      iVar3 = thunk_FUN_00031c7c(*(undefined4 *)(param_1 + 0x48),local_40,
                                 *(undefined4 *)(param_1 + 0x54));
      FUN_00039a84(*(undefined4 *)(param_1 + 0x10),local_40);
      if (iVar3 < 1) {
        if (iVar3 != 0) {
          iVar2 = FUN_0003500c();
          iVar3 = iVar5;
          if (iVar2 != 0) goto switchD_0002dd54_caseD_1;
          iVar2 = FUN_0003352c();
          iVar3 = param_2;
          if (iVar2 != 0) goto switchD_0002dd54_caseD_1;
        }
        FUN_0002dafc(param_1);
        iVar3 = param_2;
        goto switchD_0002dd54_caseD_1;
      }
      goto switchD_0002dd54_default;
    }
    break;
  case 1:
    goto switchD_0002dd54_caseD_1;
  case 2:
    if (param_3 != 0) {
      iVar5 = FUN_00039a4c(*(undefined4 *)(param_1 + 0x10),&local_40);
      iVar3 = param_3;
      if (iVar5 == 0) goto switchD_0002dd54_caseD_1;
      iVar5 = FUN_00031af0(*(undefined4 *)(param_1 + 0x48),local_40,0,*(undefined4 *)(local_40 + 4))
      ;
      if (iVar5 < 1) {
        if ((iVar5 != 0) && (iVar2 = FUN_0003352c(), iVar2 == 0)) {
          FUN_0002dafc(param_1);
        }
        goto switchD_0002dd54_caseD_1;
      }
      FUN_00039a64(*(undefined4 *)(param_1 + 0x10));
      goto switchD_0002dd54_default;
    }
    break;
  case 3:
    FUN_0002dafc(param_1);
  default:
    goto switchD_0002dd54_default;
  }
LAB_0002dcd4:
  iVar3 = 1;
switchD_0002dd54_caseD_1:
  if (param_4 != (uint *)0x0) {
    iVar2 = FUN_0002d520(param_1);
    *param_4 = (uint)(iVar2 != 0);
  }
  if ((((*(int *)(param_1 + 8) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) &&
      (FUN_0002db98(param_1), *(int *)(param_1 + 8) != 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1f))) {
    FUN_0002dc0c(param_1);
  }
  FUN_0002d444(param_1);
  return iVar3;
}
