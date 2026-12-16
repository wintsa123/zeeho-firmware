// 功能：实现 rfc_af_local_disconnect_confirm：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、L2CA_DisconnectReq、rfc_shutdown_session，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_local_disconnect_confirm
// 地址：0x2807c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_local_disconnect_confirm(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    iVar3 = *(int *)(param_1 + 8);
    cVar1 = *(char *)(iVar3 + 7);
  }
  else {
    __android_log_print(4,&DAT_002fd634,0x31f5a8);
    iVar3 = *(int *)(param_1 + 8);
    cVar1 = *(char *)(iVar3 + 7);
  }
  if (cVar1 == '\0') {
    L2CA_DisconnectReq(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
    rfc_shutdown_session(param_1,0x1005);
  }
  else {
    if ((*(ushort *)(iVar3 + 0x34) & 0x100) == 0) {
      rfc_send_disconnect_cfm(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c));
    }
    else {
      rfc_send_client_connect_cfm
                (param_1,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c),
                 *(undefined2 *)(iVar3 + 8),0x1004);
    }
    FUN_0027fa34(param_1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
