// 功能：实现 FLOW_Choke：处理相关业务逻辑；调用 timer_cancel、__stack_chk_fail、FUN_00276888，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_Choke
// 地址：0x278344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_Choke(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  if (param_2 == 3) {
    timer_cancel(iVar2 + 0x40);
    *(undefined1 *)(iVar2 + 0x5a) = 0;
    timer_cancel(iVar2 + 0x3c);
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    timer_cancel(iVar2 + 0x44);
    return;
  }
  if ((param_2 == 0) && (*(char *)(iVar2 + 0x59) == '\0')) {
    FUN_00276888(param_1,iVar2);
    return;
  }
  return;
}
