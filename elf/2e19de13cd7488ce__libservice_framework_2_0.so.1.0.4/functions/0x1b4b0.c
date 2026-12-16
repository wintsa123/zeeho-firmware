// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BBinder::BBinder，操作全局量 PTR_queryLocalInterface_0002ee34、PTR_LAB_0001b994_1_0002ee94，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b4b0
// 地址：0x1b4b0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_0001b4b0(BBinder *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
  android::BBinder::BBinder(param_1);
  *(undefined ***)param_1 = &PTR_queryLocalInterface_0002ee34;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001b994_1_0002ee94;
  return param_1;
}
