// 功能：实现 att_handle_execute_write_rsp：解析输入并执行相应处理流程；调用 att_execute_write_cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_execute_write_rsp
// 地址：0x27d638
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_execute_write_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  att_execute_write_cfm(*param_1,*(undefined2 *)(param_2 + 4),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
