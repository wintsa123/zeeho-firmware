// 功能：实现 Bcm_Send_HCI_High_priority_Connection：设置、写入或发送数据；调用 ap_get_module、CsrBtBdAddrEq、dm_acl_find_by_bd_addr、ap_is_log_enable、get_log_level，使用字符串 "not find acl handle by addr:%04x:%02x:%06x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：Bcm_Send_HCI_High_priority_Connection
// 地址：0x25d3e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Bcm_Send_HCI_High_priority_Connection(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_2c;
  undefined1 local_28;
  undefined2 local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  if (param_2 != (undefined4 *)0x0) {
    local_2c = 0;
    local_28 = 0;
    local_26 = 0;
    uVar1 = ap_get_module();
    switch(uVar1) {
    case 0x8410:
    case 0x8411:
    case 0x8412:
    case 0x8414:
    case 0x8415:
    case 0x8416:
      iVar2 = CsrBtBdAddrEq(&local_2c,param_2);
      if (iVar2 == 0) {
        iVar2 = dm_acl_find_by_bd_addr(param_2);
        if (iVar2 == 0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"not find acl handle by addr:%04x:%02x:%06x",
                                *(undefined2 *)((int)param_2 + 6),*(undefined1 *)(param_2 + 1),
                                *param_2);
          }
        }
        else {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "Bcm_Send_HCI_High_priority_Connection:%d,addr:%04x:%02x:%06x",
                                param_1,*(undefined2 *)((int)param_2 + 6),
                                *(undefined1 *)(param_2 + 1),*param_2);
          }
          puVar4 = (undefined1 *)CsrPmemAlloc(7);
          *puVar4 = 0x1a;
          puVar4[1] = 0xfd;
          puVar4[2] = 4;
          puVar4[3] = (char)*(undefined2 *)(iVar2 + 4);
          puVar4[4] = (char)((ushort)*(undefined2 *)(iVar2 + 4) >> 8);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,
                                "acl connection handle %04x buffer3:%02x,buffer4:%02x",
                                *(undefined2 *)(iVar2 + 4),puVar4[3],puVar4[4]);
          }
          puVar4[6] = 1;
          puVar4[5] = (char)param_1;
          uVar1 = CsrHciCommandReq_struct(7,puVar4);
          CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar1);
        }
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"%s zero addr","Bcm_Send_HCI_High_priority_Connection"
                             );
        }
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
