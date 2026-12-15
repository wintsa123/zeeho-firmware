// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a724
// 地址：0x1a724
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a724(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x2c),0xffffffff,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x2354) = 0;
  *(undefined4 *)(param_1 + 0x2358) = 0;
  *(undefined4 *)(param_1 + 0x2360) = 0;
  *(undefined4 *)(param_1 + 0x2364) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x2368) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(param_1 + 0x236c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  *(undefined4 *)(param_1 + 0x236c) = 0;
  *(undefined4 *)(param_1 + 0x2370) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(param_1 + 0x2374) = 0;
  *(undefined4 *)(param_1 + 0x2378) = 0;
  *(undefined4 *)(param_1 + 0x237c) = 0;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x2c));
  return 0;
}
