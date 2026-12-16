// 功能：实现 rfc_check_sm_response：检查条件或比较数据并返回判断结果；调用 rfc_find_chan_by_id、crank_channel_fsm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_check_sm_response
// 地址：0x27f8b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_check_sm_response(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 0x18));
  if (*(int *)(param_1 + 8) == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    crank_channel_fsm();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1);
}
