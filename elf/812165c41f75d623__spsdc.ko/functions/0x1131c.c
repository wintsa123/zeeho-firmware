// 功能：实现 config_bus_width_store：设置、写入或发送数据；调用 _kstrtoul，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：config_bus_width_store
// 地址：0x1131c
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_bus_width_store(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    if (local_c == 4) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) & 0xffffffbf;
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) = *(uint *)(*(int *)(param_1 + 0x28) + 0x174) | 1;
      return 1;
    }
    if (local_c == 8) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) | 0x41;
      return 1;
    }
    if (local_c == 1) {
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) & 0xffffffbf;
      *(uint *)(*(int *)(param_1 + 0x28) + 0x174) =
           *(uint *)(*(int *)(param_1 + 0x28) + 0x174) & 0xfffffffe;
      return 1;
    }
  }
  return 0xffffffff;
}
