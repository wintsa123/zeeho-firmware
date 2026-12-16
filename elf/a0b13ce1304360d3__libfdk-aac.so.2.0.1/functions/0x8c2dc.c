// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0008c2dc
// 地址：0x8c2dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c2dc(undefined4 *param_1,void *param_2,int param_3)

{
  *param_1 = 1;
  memcpy(param_1 + 0x15,param_2,(param_3 + 1) * 4);
  param_1[0x1f] = param_3;
  return 0;
}
