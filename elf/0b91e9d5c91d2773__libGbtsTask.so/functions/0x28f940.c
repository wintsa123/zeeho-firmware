// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __stack_chk_fail，操作全局量 LAB_0028f9ce、LAB_0028f9b0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0028f940
// 地址：0x28f940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028f940(int param_1,int param_2,undefined4 param_3,int param_4,uint *param_5,
                 undefined1 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  uVar5 = *param_5;
  switch(param_3) {
  case 0:
    uVar5 = 0;
    uVar4 = 0;
    break;
  default:
    goto switchD_0028f95c_caseD_1;
  case 8:
  case 0x10:
    if (uVar5 == 0) goto switchD_0028f95c_caseD_1;
LAB_0028f9ce:
    uVar4 = 0;
    break;
  case 0x18:
    if ((uVar5 & 0xfffffffb) != 2 && uVar5 != 4) {
      if (uVar5 == 0x10) goto LAB_0028f9ce;
      goto switchD_0028f95c_caseD_1;
    }
    uVar4 = 0;
    break;
  case 0x20:
  case 0x30:
  case 0x38:
  case 0x40:
    if (uVar5 == 2) {
      if (param_1 <= param_4 + 1) goto switchD_0028f95c_caseD_1;
      uVar4 = 2;
      uVar5 = (uint)CONCAT11(*(undefined1 *)(param_2 + param_4),
                             *(undefined1 *)(param_2 + param_4 + 1));
    }
    else if (uVar5 == 4) {
      if (param_1 <= param_4 + 3) goto switchD_0028f95c_caseD_1;
      iVar3 = param_2 + param_4;
      uVar4 = 4;
      uVar5 = (uint)*(byte *)(iVar3 + 3) | (uint)*(byte *)(param_2 + param_4) << 0x18 |
              (uint)*(byte *)(iVar3 + 1) << 0x10 | (uint)*(byte *)(iVar3 + 2) << 8;
    }
    else {
      if ((uVar5 != 1) || (param_1 <= param_4)) goto switchD_0028f95c_caseD_1;
      uVar5 = (uint)*(byte *)(param_2 + param_4);
      uVar4 = 1;
    }
    break;
  case 0x28:
    if (uVar5 == 1) goto LAB_0028f9ce;
    goto switchD_0028f95c_caseD_1;
  }
  *param_5 = uVar5;
  uVar2 = 1;
  *param_6 = uVar4;
LAB_0028f9b0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
switchD_0028f95c_caseD_1:
  uVar2 = 0;
  goto LAB_0028f9b0;
}
