// 功能：将调用转交给 getauxval。
// 名称：FUN_000212fc
// 地址：0x212fc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000212fc(void)

{
  getauxval(6);
  return;
}
