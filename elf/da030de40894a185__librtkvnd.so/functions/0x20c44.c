// 功能：处理 l2cap_con_req。
// 名称：handle_l2cap_con_req
// 地址：0x20c44
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int handle_l2cap_con_req(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  switch(param_2) {
  case 1:
  case 0x17:
    FUN_0001f620("PSM(0x%x) do not need parse",param_2);
    return 0;
  default:
    uVar3 = 3;
    break;
  case 0x11:
  case 0x13:
    uVar3 = 1;
    break;
  case 0x19:
    uVar3 = 2;
  }
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (param_4 == 0) {
    iVar1 = find_profile_by_handle_dcid();
    if (iVar1 != 0) {
LAB_00020ce8:
      FUN_0001f620("handle_l2cap_con_req: This profile is already exist!!!");
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
      return 0;
    }
    uVar2 = param_3;
    param_3 = 0;
  }
  else {
    iVar1 = find_profile_by_handle_scid(rtk_prof,param_1,param_3);
    if (iVar1 != 0) goto LAB_00020ce8;
    uVar2 = 0;
  }
  iVar1 = list_allocate_add(param_1,param_2,uVar3,uVar2,param_3);
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (iVar1 == 0) {
    bw_debug(stdout,"handle_l2cap_con_req: list_allocate_add failed!");
    return 0;
  }
  return iVar1;
}
