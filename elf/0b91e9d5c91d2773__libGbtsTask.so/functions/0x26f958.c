// 功能：实现 MCB_UnmapFixedCidReq：处理相关业务逻辑；调用 CIDME_GetCidcb、L2CA_BadMessage、L2CA_UnmapFixedCidInd、CID_DisconnectCleanup、CH_StandardClose，根据条件分支处理，读写参数对象字段。
// 名称：MCB_UnmapFixedCidReq
// 地址：0x26f958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_UnmapFixedCidReq(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 2));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      L2CA_BadMessage(4,param_1);
      return;
    }
  }
  else {
    L2CA_UnmapFixedCidInd(iVar2,0);
    CID_DisconnectCleanup(iVar2);
    if (*(char *)(iVar2 + 0x30) == '\0') {
      CH_StandardClose(*(undefined4 *)(iVar2 + 4));
    }
    CH_RemoveCidcb(*(undefined4 *)(iVar2 + 4),iVar2);
    if (iVar1 == __stack_chk_guard) {
      CIDME_FreeCidcb(iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
