// 功能：调用 fread 从文件流读取数据。
// 名称：FUN_00010c34
// 地址：0x10c34
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_00010c34(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = fread(param_2,1,param_3,param_1);
  return param_3 == sVar1;
}
