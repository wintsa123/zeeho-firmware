// 功能：实现 rfc_af_client_msc_request：处理相关业务逻辑；调用 rfc_send_modem_status_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_client_msc_request
// 地址：0x28037c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_client_msc_request(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x4c);
  rfc_send_modem_status_req
            (param_1,*(undefined1 *)(*(int *)(param_1 + 8) + 7),*(undefined1 *)(iVar2 + 0xc),
             *(undefined1 *)(iVar2 + 0xd));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
