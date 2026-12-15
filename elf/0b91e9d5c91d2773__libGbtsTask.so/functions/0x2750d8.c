// 功能：实现 CID_FsmMapFixedCidInd：处理相关业务逻辑；调用 L2CA_MapFixedCidInd、MCB_GetConfigFromFixedCid、CID_StoreConfiguration、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmMapFixedCidInd
// 地址：0x2750d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmMapFixedCidInd(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  L2CA_MapFixedCidInd();
  iVar2 = MCB_GetConfigFromFixedCid(*(undefined2 *)(param_1 + 10));
  if (iVar2 != 0) {
    CID_StoreConfiguration(param_1,iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
