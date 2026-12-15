// 功能：收集连接统计：根据 param_1 的同步状态取得当前连接上下文，调用 FUN_0042d82c 预处理后，把连接统计结构（conn+0x138）作为指针追加到传入的 aws_array_list
// 名称：FUN_0042d8da
// 地址：0x42d8da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042d8da(int param_1,undefined4 param_2)

{
  int local_10;
  int local_c;

  local_c = *(int *)(param_1 + 0xc);
  FUN_0042d82c(local_c);
  local_10 = local_c + 0x138;
  FUN_00428e3e(param_2,&local_10);
  return;
}
