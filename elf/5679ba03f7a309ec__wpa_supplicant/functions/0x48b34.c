// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，返回处理结果。
// 名称：FUN_00048b34
// 地址：0x48b34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00048b34(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0) {
    uVar1 = FUN_000252ba(param_2 * param_1,param_2,(int)((ulonglong)param_2 * (ulonglong)param_1));
    return uVar1;
  }
  return 0;
}
