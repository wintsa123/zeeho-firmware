// 功能：实现 sm_l2cap_send_identity_address：设置、写入或发送数据；调用 dm_own_addrt_get、tbdaddr_is_static、sm_l2cap_datawrite_req、__stack_chk_fail，根据条件分支处理。
// 名称：sm_l2cap_send_identity_address
// 地址：0x26a82c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_send_identity_address(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [8];
  undefined1 local_28;
  undefined2 local_26;
  undefined1 local_24;
  bool local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  int local_1c;

  local_24 = 9;
  local_1c = __stack_chk_guard;
  dm_own_addrt_get(auStack_30,1);
  iVar1 = tbdaddr_is_static(auStack_30);
  if (iVar1 == 0) {
    dm_own_addrt_get(auStack_30,0);
  }
  local_23 = iVar1 != 0;
  local_22 = auStack_30[4];
  local_1e = (undefined1)local_26;
  local_20 = auStack_30[6];
  local_21 = auStack_30[5];
  local_1d = (undefined1)((ushort)local_26 >> 8);
  local_1f = local_28;
  sm_l2cap_datawrite_req(param_1,&local_24);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
