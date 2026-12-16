// 功能：实现 pbap_disconnect_all：清理、释放相关资源或注销对象；调用 pbap_disconnect、pbap_get_vcard_decode_type、pbapQueueSendMsg、__stack_chk_fail，根据条件分支处理。
// 名称：pbap_disconnect_all
// 地址：0x138f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_disconnect_all(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  pbap_disconnect(pbapAppInstData + 8);
  iVar2 = pbap_get_vcard_decode_type();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    pbapQueueSendMsg(0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
