// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::Thread::~Thread、android::RefBase::~RefBase，操作全局量 PTR_FUN_000141b0_1_00016d78、PTR_LAB_000141f4_1_00016dac，读写参数对象字段，返回处理结果。
// 名称：FUN_000141b0
// 地址：0x141b0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

Thread * FUN_000141b0(Thread *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000141b0_1_00016d78;
  *(undefined ***)(param_1 + 0x90) = &PTR_LAB_000141f4_1_00016dac;
  android::Thread::~Thread(param_1);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x90));
  return param_1;
}
