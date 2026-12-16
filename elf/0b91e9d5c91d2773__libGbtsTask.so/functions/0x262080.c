// 功能：实现 LYM_ULP_Set_Event_Mask：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：LYM_ULP_Set_Event_Mask
// 地址：0x262080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_ULP_Set_Event_Mask(void)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined4 *)(puVar2 + 4) = 0;
  *puVar2 = 0x2001;
  *(undefined4 *)(puVar2 + 2) = 0x1f;
  if (((int)((uint)(ushort)LYMCB._26_2_ << 0x12) < 0) && (4 < ((ushort)LYMCB._0_2_ & 0x3ff) >> 5)) {
    *(undefined4 *)(puVar2 + 2) = 0x3f;
  }
  *(undefined1 *)(puVar2 + 1) = 0x10;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
