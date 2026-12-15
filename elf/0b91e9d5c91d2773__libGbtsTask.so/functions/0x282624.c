// 功能：实现 RfcUnregisterReqSend：清理、释放相关资源或注销对象；调用 rfc_unregister_req、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理。
// 名称：RfcUnregisterReqSend
// 地址：0x282624
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RfcUnregisterReqSend(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  rfc_unregister_req();
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,0x31f67c,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
