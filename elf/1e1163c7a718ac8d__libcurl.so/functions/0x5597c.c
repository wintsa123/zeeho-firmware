// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00075870，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005597c
// 地址：0x5597c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005597c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *__src;
  size_t __n;

  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*DAT_00075870)(param_2[1] + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      return 0x1b;
    }
    __n = param_2[1];
    *puVar1 = puVar1 + 3;
    __src = (void *)*param_2;
    puVar1[1] = __n;
    puVar1[2] = 1;
    memcpy(puVar1 + 3,__src,__n);
    *param_1 = (int)puVar1;
  }
  return 0;
}
