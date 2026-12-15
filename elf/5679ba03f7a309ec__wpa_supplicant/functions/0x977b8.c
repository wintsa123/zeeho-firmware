// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，操作全局量 DAT_00172610，根据条件分支处理，包含循环遍历。
// 名称：FUN_000977b8
// 地址：0x977b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000977b8(void)

{
  undefined4 *puVar1;
  void *__ptr;

  while (__ptr = DAT_00172610, DAT_00172610 != (void *)0x0) {
    puVar1 = (undefined4 *)((int)DAT_00172610 + 0x34);
    if ((code *)*puVar1 == (code *)0x0) {
      DAT_00172610 = *(void **)((int)DAT_00172610 + 0x3c);
      free(__ptr);
    }
    else {
      DAT_00172610 = *(void **)((int)DAT_00172610 + 0x3c);
      (*(code *)*puVar1)();
    }
  }
  return;
}
