// 功能：实现 att_handle_error_rsp：解析输入并执行相应处理流程；调用 read_uint8、read_uint16、att_pend_check、att_error_cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_error_rsp
// 地址：0x27d00c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_error_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = param_2 + 0x20;
  uVar3 = read_uint8(iVar5);
  uVar4 = read_uint16(iVar5);
  uVar2 = read_uint8(iVar5);
  iVar5 = att_pend_check(param_2,uVar3 & 0xff | 1);
  if (iVar5 != 0) {
    att_error_cfm(*param_1,param_2,uVar3,uVar4,uVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
