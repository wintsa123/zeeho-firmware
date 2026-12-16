// 功能：实现 acl_af_connect_complete：初始化、分配或创建对象并建立所需关联；调用 dm_acl_callback_opened、ap_is_log_enable、get_log_level、__android_log_print、send_hci_write_auth_enable，使用字符串 "DM_ACL_UNSET:0x%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：acl_af_connect_complete
// 地址：0x26346c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_connect_complete(int param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = __stack_chk_guard;
  cVar1 = *param_2;
  dm_acl_callback_opened(param_1,cVar1);
  uVar2 = *(ushort *)(param_1 + 0x1a);
  if ((uVar2 & 0x1c) == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"DM_ACL_UNSET:0x%x",1);
    }
    uVar2 = *(ushort *)(param_1 + 0x1a);
    DAT_0047f360 = DAT_0047f360 & 0xfffe;
  }
  if ((int)((uint)uVar2 << 0x12) < 0) {
    send_hci_write_auth_enable(0,2);
    *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xdfff;
  }
  if (cVar1 == '\0') {
    if ((*(ushort *)(param_1 + 0x1a) & 0x1c) == 0) {
      uVar6 = ap_get_module();
      switch(uVar6) {
      case 0x8007:
      case 0x8008:
      case 0x800d:
      case 0x800e:
      case 0x800f:
        break;
      default:
        uVar3 = *(undefined2 *)(param_1 + 4);
        iVar5 = CsrPmemAlloc(0x10);
        *(undefined2 *)(iVar5 + 4) = uVar3;
        tbdaddr_copy_to_bd_addr(iVar5 + 8,param_1 + 8);
        dm_acl_send_to_hci(iVar5,0x41b);
      }
      iVar5 = CsrPmemAlloc(0x14);
      tbdaddr_copy_to_bd_addr(iVar5 + 8,param_1 + 8);
      *(undefined1 *)(iVar5 + 0x10) = 1;
      dm_acl_send_to_hci_with_handle(iVar5,0x41c);
    }
    iVar5 = dm_acl_is_ble(param_1);
    if (((iVar5 != 0) && ((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x1f) < 0)) &&
       ((int)((uint)(ushort)LYMCB._26_2_ << 0x12) < 0)) {
      iVar5 = CsrPmemAlloc(0x14);
      *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(param_1 + 4);
      tbdaddr_copy(iVar5 + 8,param_1 + 8);
      dm_acl_send_to_hci(iVar5,0x2016);
    }
    uVar6 = 0xffff;
    if (ap_acl_state_callback != (code *)0x0) {
      (*ap_acl_state_callback)(param_1 + 0xc,1);
      uVar6 = 0xffff;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x1c) = 0;
    timer_cancel(param_1 + 0x28);
    uVar6 = 0xffff;
    *(undefined2 *)(param_1 + 4) = 0xffff;
    *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xffbf;
    if (*(short *)(param_1 + 0x1c) == 0) {
      *(undefined1 *)(param_1 + 8) = 0xff;
    }
    else {
      uVar6 = 0xc;
    }
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
