// 功能：实现 rfc_send_nsc_rsp：设置、写入或发送数据；调用 CsrMblkMallocCreate、CsrPanic、rfc_create_uih_header、rfc_calc_crbit、write_uint8，使用字符串 "BLUESTACK_PANIC"，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_nsc_rsp
// 地址：0x282458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_nsc_rsp(int param_1,byte param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30;
  int local_2c;

  local_30 = 0;
  local_2c = __stack_chk_guard;
  iVar1 = CsrMblkMallocCreate(&local_30,7);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0xb,"BLUESTACK_PANIC");
  }
  uVar2 = ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7;
  rfc_create_uih_header(0,&local_30,3,uVar2,0);
  uVar2 = rfc_calc_crbit(uVar2,1);
  write_uint8(&local_30,(uVar2 & 0x7f) << 1 | 0x11);
  write_uint8(&local_30,3);
  write_uint8(&local_30,param_2 | param_3 << 1);
  write_uint8(&local_30,*(undefined1 *)(*(int *)(param_1 + 4) + 0x36));
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,iVar1,0);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
