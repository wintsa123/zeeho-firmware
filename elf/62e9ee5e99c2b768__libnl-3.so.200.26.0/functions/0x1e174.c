// 功能：实现 nl_socket_get_local_port：查询、读取或获取所需数据；调用 FUN_0001ddd4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_socket_get_local_port
// 地址：0x1e174
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_socket_get_local_port(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != 0) {
    return *(int *)(param_1 + 4);
  }
  iVar1 = FUN_0001ddd4();
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
    return -1;
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffb;
  return iVar1;
}
