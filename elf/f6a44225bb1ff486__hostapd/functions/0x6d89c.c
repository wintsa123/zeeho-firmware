// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0006d7ec、FUN_00032538、free，使用字符串 "PTKSA: Deinit. n_ptksa=%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d89c
// 地址：0x6d89c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d89c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_000337a0(2,"PTKSA: Deinit. n_ptksa=%u",param_1[2],param_4,param_4);
  __ptr = (undefined4 *)*param_1;
  puVar1 = *(undefined4 **)*param_1;
  while (__ptr != param_1) {
    FUN_0006d7ec(param_1 + 2,__ptr);
    __ptr = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_00032538(0x6d80d,__ptr,0);
  free(__ptr);
  return;
}
