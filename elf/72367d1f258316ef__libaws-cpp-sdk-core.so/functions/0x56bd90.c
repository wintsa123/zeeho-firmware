// 功能：统计指定 CPU 组内处理器数量：若未提供 numa_node_of_cpu 函数则返回在线处理器总数，否则遍历全部处理器并用该函数判断归属组，统计等于给定组号的处理器数。
// 名称：aws_get_cpu_count_for_group
// 地址：0x56bd90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_get_cpu_count_for_group(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_18;
  ushort local_12;

  if (g_numa_node_of_cpu_ptr == (code *)0x0) {
    uVar1 = aws_system_info_processor_count();
  }
  else {
    uVar1 = aws_system_info_processor_count();
    local_12 = 0;
    for (local_18 = 0; local_18 < uVar1; local_18 = local_18 + 1) {
      uVar2 = (*g_numa_node_of_cpu_ptr)(local_18);
      if (param_1 == uVar2) {
        local_12 = local_12 + 1;
      }
    }
    uVar1 = (uint)local_12;
  }
  return uVar1;
}
