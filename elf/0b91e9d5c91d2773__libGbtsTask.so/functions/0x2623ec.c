// 功能：实现 LYM_Set_BT_Version_CFM：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：LYM_Set_BT_Version_CFM
// 地址：0x2623ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_Set_BT_Version_CFM(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  byte bVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    if (((ushort)LYMCB._0_2_ & 0x3ff) >> 5 != (uint)((ushort)LYMCB._0_2_ >> 10)) {
      param_1 = 0x11;
    }
    LYMCB._0_2_ = LYMCB._0_2_ & 0xffe0 | (ushort)LYMCB._0_2_ >> 10;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  bVar4 = LYMCB[0] & 0x1f;
  *(char *)((int)puVar3 + 5) = (char)param_1;
  *(byte *)(puVar3 + 2) = bVar4;
  *puVar3 = 0x341;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
