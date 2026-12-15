// 功能：实现 trie_enumerate：处理相关业务逻辑；调用 FUN_00011420，读写参数对象字段。
// 名称：trie_enumerate
// 地址：0x11cb0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_enumerate(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = param_1;
  uStack_18 = param_2;
  local_14 = param_3;
  FUN_00011420(*(undefined4 *)(param_1 + 4),0x1181d,&local_1c);
  return;
}
