// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_00010c4c
// 地址：0x10c4c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_00010c4c(FILE *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = fwrite(param_2,1,param_3,param_1);
  return param_3 == sVar1;
}
