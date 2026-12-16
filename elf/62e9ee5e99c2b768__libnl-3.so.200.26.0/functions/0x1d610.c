// 功能：实现 nl_send_sync：设置、写入或发送数据；调用 nl_send_auto、nlmsg_free、nl_cb_clone、nl_cb_set、nl_recvmsgs，操作全局量 LAB_0001c758_1，根据条件分支处理，读写参数对象字段。
// 名称：nl_send_sync
// 地址：0x1d610
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_send_sync(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = nl_send_auto();
  nlmsg_free(param_2);
  if (-1 < iVar2) {
    if (-1 < *(int *)(param_1 + 0x28) << 0x1a) {
      iVar2 = nl_cb_clone(*(undefined4 *)(param_1 + 0x2c));
      if (iVar2 == 0) {
        iVar1 = -5;
      }
      else {
        nl_cb_set(iVar2,4,3,&LAB_0001c758_1,0);
        iVar1 = nl_recvmsgs(param_1,iVar2);
        nl_cb_put(iVar2);
      }
      return iVar1;
    }
    iVar2 = 0;
  }
  return iVar2;
}
