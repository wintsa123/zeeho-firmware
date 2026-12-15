// 功能：实现 rfc_af_protocol_disconnect_connecting：清理、释放相关资源或注销对象；调用 FUN_0027f27c、rfc_create_ctrl_frame、rfc_timer_start、L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_protocol_disconnect_connecting
// 地址：0x280a5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_protocol_disconnect_connecting(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 8);
  *(ushort *)(iVar3 + 0x34) = *(ushort *)(iVar3 + 0x34) | 0x100;
  FUN_0027f27c(iVar3);
  uVar2 = rfc_create_ctrl_frame
                    (0x53,*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                     *(undefined1 *)(*(int *)(param_1 + 8) + 7));
  rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x10,2);
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
