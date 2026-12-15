// 功能：实现 MCB_GetInfoReq：查询、读取或获取所需数据；调用 tbdaddr_copy_from_public_bd_addr、CH_Connect、SIG_SignalCreateGetInfoReq、SIGH_SignalSend、L2CA_GetInfoCfm，根据条件分支处理，读写参数对象字段。
// 名称：MCB_GetInfoReq
// 地址：0x26f434
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_GetInfoReq(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_20,param_1 + 4);
  iVar1 = CH_Connect(auStack_20,0,&local_24);
  if (iVar1 == 0) {
    uVar2 = SIG_SignalCreateGetInfoReq
                      (*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 0xc),
                       *(undefined2 *)(param_1 + 0xe));
    SIGH_SignalSend(local_24,uVar2);
  }
  else {
    L2CA_GetInfoCfm(*(undefined2 *)(param_1 + 2),auStack_1c,0x801,*(undefined2 *)(param_1 + 0xc),0,0
                    ,*(undefined2 *)(param_1 + 0xe));
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
