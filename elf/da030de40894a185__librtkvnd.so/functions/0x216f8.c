// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001f620、rtk_notify_btoperation_to_wifi、find_connection_by_handle、allocate_connection_by_handle、bw_debug，使用字符串 "notify wifi page unsuccess end"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000216f8
// 地址：0x216f8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_000216f8(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;

  if (param_2 == 0) {
    cVar1 = param_1[0xb];
    pcVar4 = param_1 + 0xb;
  }
  else {
    cVar1 = param_1[0x17];
    pcVar4 = param_1 + 0x17;
  }
  if (*param_1 != '\0') {
    if (rtk_prof[0xaf] == '\0') {
      return;
    }
    rtk_prof[0xaf] = 0;
    FUN_0001f620("notify wifi page unsuccess end");
    rtk_notify_btoperation_to_wifi(5,0,0);
    return;
  }
  uVar3 = *(undefined2 *)(param_1 + 1);
  cVar2 = pcVar4[1];
  if (rtk_prof[0xaf] != '\0') {
    rtk_prof[0xaf] = *param_1;
    FUN_0001f620("notify wifi page success end");
    rtk_notify_btoperation_to_wifi(4,0,0);
  }
  iVar5 = find_connection_by_handle(rtk_prof,uVar3);
  if (iVar5 == 0) {
    iVar5 = allocate_connection_by_handle(uVar3);
    if (iVar5 == 0) {
      bw_debug(stdout,"hci connection allocate fail");
      return;
    }
    add_connection_to_hash(rtk_prof,iVar5);
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined8 *)(iVar5 + 0xc) = 0xff;
    *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
    *(undefined8 *)(iVar5 + 0x2c) = 0;
    *(undefined8 *)(iVar5 + 0x2d) = 0;
    *(undefined1 *)(iVar5 + 10) = 2;
  }
  else {
    FUN_0001f620("hci connection handle(0x%x) has already exist!",uVar3);
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined8 *)(iVar5 + 0x2c) = 0;
    *(undefined8 *)(iVar5 + 0x2d) = 0;
    *(undefined1 *)(iVar5 + 10) = 2;
  }
  update_profile_connection(iVar5,1);
  update_hid_active_state(uVar3,CONCAT11(cVar2,cVar1));
  return;
}
