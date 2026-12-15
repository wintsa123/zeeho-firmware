// 功能：实现 rfc_af_client_par_neg_cmd：处理相关业务逻辑；调用 rfc_configure_rx_credits、FUN_0027f34c、rfc_timer_start、L2CA_DataWriteReqEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_client_par_neg_cmd
// 地址：0x2805dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_client_par_neg_cmd(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(*(int *)(param_1 + 8) + 0x4c);
  uVar1 = *(ushort *)(*(int *)(param_1 + 4) + 0x34);
  uVar3 = rfc_configure_rx_credits();
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x3e) = *(undefined1 *)(iVar6 + 4);
  uVar5 = (uint)*(ushort *)(iVar6 + 2);
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x46);
  if ((int)(uVar4 - 5) <= (int)uVar5) {
    uVar4 = uVar4 - 6;
    uVar5 = uVar4 & 0xffff;
    *(short *)(iVar6 + 2) = (short)uVar4;
  }
  uVar3 = FUN_0027f34c(param_1 + 4,param_1 + 8,((uVar1 ^ 0x80) & 0xff) >> 7,0,uVar3,uVar5);
  rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0xc,1);
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
