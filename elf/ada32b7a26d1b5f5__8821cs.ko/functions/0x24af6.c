// 功能：转换 ip_addr。
// 名称：convert_ip_addr
// 地址：0x24af6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char convert_ip_addr(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;

  cVar1 = FUN_000231cc();
  cVar2 = FUN_000231cc(param_2);
  cVar3 = FUN_000231cc(param_3);
  return cVar3 + cVar2 * '\n' + cVar1 * 'd';
}
