// 功能：填充指定 CPU 组的处理器编号数组：断言数组非空，先把每个条目的 CPU 编号置 -1、附加标志置 0；无 NUMA 查询函数时按顺序填写编号并按阈值设置标志，否则遍历全部在线处理器，把归属该组的 CPU 编号写入数组并按前一条目标志或编号是否连续设置附加标志。
// 名称：aws_get_cpu_ids_for_group
// 地址：0x56bdfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_get_cpu_ids_for_group(ushort param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cpu_ids_array",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/system_info.c"
                     ,0x4c);
  }
  if (param_3 != 0) {
    for (local_14 = 0; local_14 < param_3; local_14 = local_14 + 1) {
      *(undefined4 *)(local_14 * 8 + param_2) = 0xffffffff;
      *(undefined1 *)(local_14 * 8 + param_2 + 4) = 0;
    }
    if (g_numa_node_of_cpu_ptr == (code *)0x0) {
      for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
        *(uint *)(local_20 * 8 + param_2) = local_20;
        *(bool *)(local_20 * 8 + param_2 + 4) = (param_3 >> 1) - 1 < local_20;
      }
    }
    else {
      uVar1 = aws_system_info_processor_count();
      local_18 = 0;
      local_1c = 0;
      while ((local_1c < uVar1 && (local_18 < param_3))) {
        uVar2 = (*g_numa_node_of_cpu_ptr)(local_1c);
        if (param_1 == uVar2) {
          *(uint *)(local_18 * 8 + param_2) = local_1c;
          if ((local_18 != 0) &&
             ((*(char *)((local_18 + 0x1fffffff) * 8 + param_2 + 4) != '\0' ||
              (*(int *)((local_18 + 0x1fffffff) * 8 + param_2) < (int)(local_1c - 1))))) {
            *(undefined1 *)(local_18 * 8 + param_2 + 4) = 1;
          }
          local_18 = local_18 + 1;
        }
        local_1c = local_1c + 1;
      }
    }
  }
  return;
}
