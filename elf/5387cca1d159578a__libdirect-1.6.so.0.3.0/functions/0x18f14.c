// 功能：实现 direct_log_set_buffer：设置、写入或发送数据；调用 direct_log_default，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：direct_log_set_buffer
// 地址：0x18f14
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_set_buffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = direct_log_default();
    if (*(code **)(iVar2 + 0x2c) == (code *)0x0) {
      return 0x192fa3ad;
    }
                    /* WARNING: Could not recover jumptable at 0x00018f36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + 0x2c))(iVar2,param_2,param_3);
    return uVar1;
  }
  if (*(code **)(param_1 + 0x2c) == (code *)0x0) {
    return 0x192fa3ad;
  }
                    /* WARNING: Could not recover jumptable at 0x00018f1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x2c))();
  return uVar1;
}
