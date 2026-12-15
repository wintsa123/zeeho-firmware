// 功能：实现 CID_AclCloseInd：清理、释放相关资源或注销对象；调用 CID_FsmRun、__stack_chk_fail，根据条件分支处理。
// 名称：CID_AclCloseInd
// 地址：0x26ea94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_AclCloseInd(undefined4 param_1,undefined2 param_2)

{
  undefined2 local_12 [3];
  int local_c;

  local_c = __stack_chk_guard;
  local_12[0] = param_2;
  CID_FsmRun(param_1,0,local_12);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
