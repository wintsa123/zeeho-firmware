// 功能：实现 __lsan_disable：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt。
// 名称：__lsan_disable
// 地址：0xf0a6c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __lsan_disable(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)((undefined *)0x2c + iVar1) = *(int *)((undefined *)0x2c + iVar1) + 1;
  return;
}
