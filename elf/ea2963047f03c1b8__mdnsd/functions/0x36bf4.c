// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000360d8、FUN_0003cd9c、free，使用字符串 "AbortUnlinkAndFree: ERROR: Attempt to abort o…"，并访问全局量 DAT_0007ace0，根据条件分支处理。
// 名称：FUN_00036bf4
// 地址：0x36bf4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036bf4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;

  FUN_000360d8();
  puVar1 = DAT_0007ace0;
  puVar2 = &DAT_0007ace0;
  while( true ) {
    __ptr = puVar1;
    if (__ptr == (undefined4 *)0x0) {
      FUN_0003cd9c(0,"AbortUnlinkAndFree: ERROR: Attempt to abort operation %p not in list",param_1)
      ;
      return;
    }
    if (__ptr == param_1) break;
    puVar1 = (undefined4 *)*__ptr;
    puVar2 = __ptr;
  }
  *puVar2 = *__ptr;
  free(__ptr);
  return;
}
