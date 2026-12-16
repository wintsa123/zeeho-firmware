// 功能：实现 CID_FsmConnectCfmOk：初始化、分配或创建对象并建立所需关联；调用 CID_SendConnectCfm、CID_ConfigTimerStart、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmConnectCfmOk
// 地址：0x272e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectCfmOk(int param_1,undefined2 *param_2)

{
  int iVar1;

  *(undefined2 *)(param_1 + 10) = *param_2;
  iVar1 = __stack_chk_guard;
  CID_SendConnectCfm(param_1,0);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  CID_ConfigTimerStart(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
