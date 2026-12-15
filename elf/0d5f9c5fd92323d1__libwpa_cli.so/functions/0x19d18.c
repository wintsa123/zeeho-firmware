// 功能：实现 inc_byte_array：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：inc_byte_array
// 地址：0x19d18
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void inc_byte_array(uint param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_2 + param_1);
  do {
    if ((int)(pcVar2 + ~param_1) < 0) {
      return;
    }
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
    *pcVar2 = cVar1 + '\x01';
  } while ((char)(cVar1 + '\x01') == '\0');
  return;
}
