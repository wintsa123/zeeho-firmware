// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019112、FUN_00019220、operator_new、FUN_00018fcc、FUN_00019242，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00019274
// 地址：0x19274
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00019274(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  sp *psVar2;
  int *local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  FUN_00019112(&local_28,param_1 + 1);
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 0x2c))(local_28,param_2);
    psVar2 = (sp *)local_28[0xe];
    FUN_00019220(&uStack_20,&local_28);
    pvVar1 = operator_new(0x18);
    FUN_00018fcc(pvVar1,&uStack_20,param_2);
    FUN_00019242((sp<android::MessageHandler> *)&uStack_24,pvVar1);
    service_utils::MessageQueue::sendMessage(psVar2,(uint)&uStack_24);
    android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)&uStack_24);
    FUN_00018bd8(&uStack_20);
  }
  FUN_000183a0(&local_28);
  return 0;
}
