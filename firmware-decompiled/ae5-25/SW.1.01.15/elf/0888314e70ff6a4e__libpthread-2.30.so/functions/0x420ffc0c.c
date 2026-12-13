// 功能：功能未能确认；可见对 __tunable_get_val 的调用。
// 名称：FUN_420ffc0c
// 地址：0x420ffc0c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420ffc0c(void)

{
  undefined1 auStack_c [8];

  __tunable_get_val(0xf,auStack_c,&LAB_420ffbfc_1);
  return;
}
