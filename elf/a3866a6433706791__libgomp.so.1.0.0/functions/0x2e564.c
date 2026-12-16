// 功能：向文件流写入数据（fwrite）。
// 名称：FUN_0002e564
// 地址：0x2e564
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e564(void *param_1,size_t param_2)

{
  fwrite(param_1,1,param_2,stderr);
  return;
}
