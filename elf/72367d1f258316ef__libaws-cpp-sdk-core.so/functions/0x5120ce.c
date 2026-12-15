// 功能：选择摘要后端方法表：把 *param_1 初始化为 DAT_0065c5b8，若 FUN_0050e50c 非零则改指向 PTR_FUN_005107be_1_0065c5d8，返回 0。
// 名称：FUN_005120ce
// 地址：0x5120ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005120ce(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &DAT_0065c5b8;
  iVar1 = FUN_0050e50c();
  if (iVar1 != 0) {
    *param_1 = &PTR_FUN_005107be_1_0065c5d8;
  }
  return 0;
}
