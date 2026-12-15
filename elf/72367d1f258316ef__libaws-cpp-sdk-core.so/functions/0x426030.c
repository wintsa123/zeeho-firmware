// 功能：减少连接管理器内部引用计数：对指定类型计数槽减去 n，并对 manager 引用计数循环 release n 次。
// 名称：FUN_00426030
// 地址：0x426030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00426030(int param_1,int param_2,uint param_3)

{
  uint local_c;

  *(uint *)(param_1 + (param_2 + 0x16) * 4) = *(int *)(param_1 + (param_2 + 0x16) * 4) - param_3;
  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    aws_ref_count_release(param_1 + 0xd8);
  }
  return;
}
