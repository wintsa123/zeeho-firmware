// 功能：实现 CID_DisconnectReqInternal：清理、释放相关资源或注销对象；调用 CID_FsmRun、__stack_chk_fail，根据条件分支处理。
// 名称：CID_DisconnectReqInternal
// 地址：0x2726e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_DisconnectReqInternal(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_14 [2];
  int local_c;

  local_c = __stack_chk_guard;
  local_14[0] = param_2;
  CID_FsmRun(param_1,0x18,local_14);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
