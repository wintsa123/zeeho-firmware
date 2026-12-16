// 功能：实现 rfc_af_remote_disconnect_request：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、rfc_create_ctrl_frame、L2CA_DataWriteReqEx，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_remote_disconnect_request
// 地址：0x280910
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_remote_disconnect_request(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f5e4);
  }
  uVar3 = rfc_create_ctrl_frame
                    (0x73,*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                     *(undefined1 *)(*(int *)(param_1 + 8) + 7));
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar3);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == *(int *)(param_1 + 4)) {
    L2CA_DisconnectReq(*(undefined2 *)(iVar2 + 0x44));
    rfc_shutdown_session(param_1,0x1005);
  }
  else {
    iVar2 = rfc_is_timer_running(*(undefined4 *)(iVar2 + 0x28));
    if (iVar2 == 0) {
      rfc_send_disconnect_ind(*(undefined4 *)(param_1 + 8));
    }
    else {
      FUN_0027f2f8(param_1,0x1004);
    }
    FUN_0027fa34(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
