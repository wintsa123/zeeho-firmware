// 功能：实现 CID_FsmFixedDisconnectAcl：清理、释放相关资源或注销对象；调用 L2CA_UnmapFixedCidInd、CID_StandardDestroy、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmFixedDisconnectAcl
// 地址：0x275190
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmFixedDisconnectAcl(undefined4 param_1,ushort *param_2)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_2;
  bVar5 = 0x12 < uVar2;
  bVar3 = uVar2 == 0x13;
  if (!bVar3) {
    bVar5 = uVar2 != 0x15;
  }
  bVar4 = uVar2 == 0x16;
  if (!bVar5 || (bVar3 || bVar4)) {
    uVar2 = 0;
  }
  if (bVar5 && (!bVar3 && !bVar4)) {
    uVar2 = 0x80c;
  }
  L2CA_UnmapFixedCidInd(param_1,uVar2);
  CID_StandardDestroy(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
