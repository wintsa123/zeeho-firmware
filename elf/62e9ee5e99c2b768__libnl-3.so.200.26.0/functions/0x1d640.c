// 功能：实现 nl_pickup_keep_syserr：处理相关业务逻辑；调用 nl_cb_clone、nl_cb_set、nl_cb_err、nl_recvmsgs、nl_cb_put，操作全局量 LAB_0001c780_1，根据条件分支处理，读写参数对象字段。
// 名称：nl_pickup_keep_syserr
// 地址：0x1d640
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_pickup_keep_syserr(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined8 local_20;

  local_20 = 0;
  local_24 = param_2;
  iVar1 = nl_cb_clone(*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    nl_cb_set(iVar1,0,3,0x1c75d,&local_24);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
      local_20 = CONCAT44(param_4,(undefined4)local_20);
      nl_cb_err(iVar1,3,&LAB_0001c780_1,&local_24);
    }
    iVar2 = nl_recvmsgs(param_1,iVar1);
    if (-1 < iVar2) {
      *param_3 = (undefined4)local_20;
    }
    nl_cb_put(iVar1);
  }
  return iVar2;
}
