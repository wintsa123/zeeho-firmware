// 功能：实现 att_handle_handle_value_cfm：解析输入并执行相应处理流程；调用 att_handle_value_cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_handle_value_cfm
// 地址：0x27a228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_handle_value_cfm(undefined2 *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  att_handle_value_cfm(*param_1,*(undefined2 *)(param_2 + 4),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
