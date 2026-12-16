// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415bf080，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415bf0dc
// 地址：0x415bf0dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415bf0dc(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    uVar1 = FUN_415bf080();
    return uVar1;
  }
  if ((((0x1e < param_2 - 0x81) && (0x1c < param_2 - 0xe0)) || (0xbc < param_3 - 0x40)) ||
     (param_3 == 0x7f)) {
    return 0;
  }
  if ((param_2 - 0x81 < 0x1f) || (param_2 - 0xe0 < 0x10)) {
    iVar2 = 0x161;
    if (param_2 < 0xa0) {
      iVar2 = 0xe1;
    }
    if (param_3 < 0x9f) {
      iVar2 = param_2 * 2 - iVar2;
      if (param_3 < 0x80) {
        iVar3 = 0x1f;
      }
      else {
        iVar3 = 0x20;
      }
      param_3 = param_3 - iVar3;
    }
    else {
      param_3 = param_3 - 0x7e;
      iVar2 = (param_2 * 2 + 1) - iVar2;
    }
    param_3 = param_3 | iVar2 << 8;
  }
  else {
    param_3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x415bf142. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1,(param_3 & 0xffff) >> 8,param_3 & 0xff);
  return uVar1;
}
