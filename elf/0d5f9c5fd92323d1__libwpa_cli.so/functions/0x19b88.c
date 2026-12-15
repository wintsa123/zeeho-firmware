// 功能：实现 hwaddr_aton：处理相关业务逻辑；调用 FUN_00019b54，返回处理结果。
// 名称：hwaddr_aton
// 地址：0x19b88
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int hwaddr_aton(void)

{
  int iVar1;

  iVar1 = FUN_00019b54();
  return -(uint)(iVar1 == 0);
}
