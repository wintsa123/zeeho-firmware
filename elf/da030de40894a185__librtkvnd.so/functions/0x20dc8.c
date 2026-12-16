// 功能：处理 l2cap_discon_req。
// 名称：handle_l2cap_discon_req
// 地址：0x20dc8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4
handle_l2cap_discon_req(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  FUN_0001f620("l2cap_discon_req, handle = %x, dcid = %x, scid = %x, direction = %x",param_1,param_2
               ,param_3,param_4);
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (param_4 == 0) {
    iVar1 = find_profile_by_handle_dcid_scid(rtk_prof,param_1,param_3,param_2);
  }
  else {
    iVar1 = find_profile_by_handle_dcid_scid(rtk_prof,param_1,param_2,param_3);
  }
  if ((iVar1 == 0) || (iVar2 = find_connection_by_handle(rtk_prof,param_1), iVar2 == 0)) {
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
    return 0;
  }
  update_profile_connection(iVar2,(int)*(char *)(iVar1 + 0x10),0);
  if ((*(char *)(iVar1 + 0x10) == '\x02') && ((int)((uint)*(ushort *)(iVar2 + 0x28) << 0x18) < 0)) {
    update_profile_connection(iVar2,7,0);
  }
  delete_profile_from_hash(iVar1);
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return 1;
}
