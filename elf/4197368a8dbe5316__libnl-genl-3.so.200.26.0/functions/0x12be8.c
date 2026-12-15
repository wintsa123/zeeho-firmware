// 功能：实现 genl_resolve_id：解析输入并执行相应处理流程；调用 nl_socket_alloc、genl_connect、genl_ops_resolve、nl_socket_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：genl_resolve_id
// 地址：0x12be8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_resolve_id(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar2 = -7;
    }
    else {
      iVar1 = nl_socket_alloc();
      if (iVar1 == 0) {
        iVar2 = -5;
      }
      else {
        iVar2 = genl_connect();
        if (-1 < iVar2) {
          iVar2 = genl_ops_resolve(iVar1,param_1);
        }
        nl_socket_free(iVar1);
      }
    }
  }
  return iVar2;
}
