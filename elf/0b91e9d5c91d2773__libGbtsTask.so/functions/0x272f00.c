// 功能：实现 CID_FsmConnectCfmError：初始化、分配或创建对象并建立所需关联；调用 CID_SendConnectCfm、CID_StandardDestroy、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmConnectCfmError
// 地址：0x272f00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmError(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_SendConnectCfm(param_1,0x801);
  CID_StandardDestroy(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
