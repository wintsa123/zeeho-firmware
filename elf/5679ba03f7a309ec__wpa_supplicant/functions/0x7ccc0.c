// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008451a、FUN_000252ba、FUN_0007d9a4、free，根据条件分支处理，返回处理结果。
// 名称：FUN_0007ccc0
// 地址：0x7ccc0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007ccc0(void)

{
  int iVar1;
  undefined4 *__ptr;

  iVar1 = FUN_0008451a();
  __ptr = (undefined4 *)FUN_000252ba(0x18);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 0;
    if (iVar1 == 0) {
      iVar1 = 0x514;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x154);
      if (iVar1 == 0) {
        iVar1 = 0x514;
      }
    }
    __ptr[5] = iVar1;
    iVar1 = FUN_0007d9a4();
    __ptr[1] = iVar1;
    if (iVar1 == 0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
  }
  return __ptr;
}
