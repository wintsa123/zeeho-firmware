// 功能：实现 ecQueue_create_limited：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread_mutex_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ecQueue_create_limited
// 地址：0x170288
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * ecQueue_create_limited(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = malloc(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = param_2;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    pthread_mutex_init((pthread_mutex_t *)(puVar1 + 5),(pthread_mutexattr_t *)0x0);
  }
  return puVar1;
}
