// 功能：实现 att_handle_exchange_mtu_req：解析输入并执行相应处理流程；调用 att_send_error_rsp、read_uint16、att_exchange_mtu_ind、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_exchange_mtu_req
// 地址：0x27a3cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_exchange_mtu_req(undefined2 *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  iVar2 = __stack_chk_guard;
  if ((*(ushort *)(param_2 + 6) & 0x18) == 0) {
    att_send_error_rsp(param_2,2,*(ushort *)(param_2 + 6) & 0x18,6);
  }
  else {
    uVar3 = read_uint16(param_2 + 0x20);
    if (uVar3 < 0x17) {
      uVar3 = 0x17;
    }
    else {
      if (0x20e < uVar3) {
        uVar3 = 0x20f;
      }
      uVar3 = uVar3 & 0xffff;
    }
    att_exchange_mtu_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar3);
    uVar1 = *(ushort *)(param_2 + 10);
    if (uVar1 == 0) {
      *(ushort *)(param_2 + 10) = (ushort)uVar3;
    }
    else {
      uVar4 = (ushort)uVar3;
      if (uVar1 <= uVar3) {
        uVar4 = uVar1;
      }
      *(ushort *)(param_2 + 10) = uVar4;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
