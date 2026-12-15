// 功能：实现 nl_complete_msg：处理相关业务逻辑；调用 nlmsg_hdr、nl_socket_get_local_port，根据条件分支处理，读写参数对象字段。
// 名称：nl_complete_msg
// 地址：0x1cd04
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_complete_msg(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;

  iVar1 = nlmsg_hdr(param_2);
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar2 = nl_socket_get_local_port(param_1);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  if (*(int *)(iVar1 + 8) == 0) {
    iVar5 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar5 + 1;
    *(int *)(iVar1 + 8) = iVar5;
  }
  iVar5 = *(int *)(param_1 + 0x28);
  if (*param_2 == -1) {
    *param_2 = *(int *)(param_1 + 0x1c);
  }
  bVar6 = -1 < iVar5 << 0x1a;
  uVar4 = *(ushort *)(iVar1 + 6);
  uVar3 = uVar4 | 1;
  if (bVar6) {
    uVar4 = uVar4 | 5;
  }
  *(ushort *)(iVar1 + 6) = uVar3;
  if (bVar6) {
    *(ushort *)(iVar1 + 6) = uVar4;
  }
  return;
}
