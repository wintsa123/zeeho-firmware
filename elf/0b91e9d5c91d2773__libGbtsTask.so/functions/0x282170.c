// 功能：实现 rfc_send_fc_cmdrsp：设置、写入或发送数据；调用 CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header、rfc_calc_crbit、write_uint8，使用字符串 "BLUESTACK_PANIC"，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_fc_cmdrsp
// 地址：0x282170
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_fc_cmdrsp(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  iVar2 = CsrMblkMallocCreate(&local_30,6);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  uVar4 = ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7;
  rfc_create_uih_header(0,&local_30,2,uVar4,0);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x36);
  iVar3 = rfc_calc_crbit(uVar4,param_2,1);
  write_uint8(&local_30,(param_3 | iVar3 << 1) & 0xff);
  write_uint8(&local_30,1);
  write_uint8(&local_30,uVar1);
  if (param_2 == 0) {
    if (param_3 == 0xa1) {
      iVar3 = 0x28;
    }
    else {
      iVar3 = 0x2c;
    }
    rfc_timer_start(param_1,*(int *)(param_1 + 4) + iVar3 + 4,1);
  }
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,iVar2);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
