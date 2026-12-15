// 功能：实现 CID_FsmConnectCfmPnd：初始化、分配或创建对象并建立所需关联；调用 CID_SendConnectCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmConnectCfmPnd
// 地址：0x272ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmPnd(int param_1,undefined2 *param_2)

{
  int iVar1;

  *(undefined2 *)(param_1 + 10) = *param_2;
  iVar1 = __stack_chk_guard;
  CID_SendConnectCfm(param_1,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
