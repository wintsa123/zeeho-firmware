// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_0000d15c
// 地址：0xd15c
// 组件：speexenc
// 反编译器：Ghidra 12.2

int FUN_0000d15c(undefined4 *param_1,FILE *param_2)

{
  size_t sVar1;
  size_t sVar2;

  sVar1 = fwrite((void *)*param_1,1,param_1[1],param_2);
  sVar2 = fwrite((void *)param_1[2],1,param_1[3],param_2);
  return sVar2 + sVar1;
}
