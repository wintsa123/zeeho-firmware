// 功能：打印对象的字节转储：输出 "<长度>-byte object <HEX...>"，过长时截取首尾并用 " ... " 省略中段。
// 名称：FUN_000a5030
// 地址：0xa5030
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a5030(undefined4 param_1,uint param_2,ostream *param_3)

{
  ostream *poVar1;
  uint uVar2;

  poVar1 = (ostream *)std::ostream::operator<<(param_3,param_2);
  std::operator<<(poVar1,"-byte object <");
  if (param_2 < 0x84) {
    FUN_000a4fae(param_1,0,param_2,param_3);
  }
  else {
    FUN_000a4fae(param_1,0,0x40,param_3);
    std::operator<<(param_3," ... ");
    uVar2 = param_2 - 0x3f & 0xfffffffe;
    FUN_000a4fae(param_1,uVar2,param_2 - uVar2,param_3);
  }
  std::operator<<(param_3,">");
  return;
}
