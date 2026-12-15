// 功能：实现 CID_FsmDisconnectIndAcl：清理、释放相关资源或注销对象；调用 CID_DisconnectCleanup、L2CA_DisconnectInd、CID_StandardDestroy、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmDisconnectIndAcl
// 地址：0x273870
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectIndAcl(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_2;
  uVar8 = CID_DisconnectCleanup();
  uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
  bVar7 = 0x12 < uVar1;
  bVar5 = uVar1 == 0x13;
  if (!bVar5) {
    bVar7 = uVar1 != 0x15;
  }
  bVar6 = uVar1 == 0x16;
  uVar3 = (int)uVar8;
  if (!bVar7 || (bVar5 || bVar6)) {
    uVar4 = 0;
    uVar3 = param_1;
  }
  if (bVar7 && (!bVar5 && !bVar6)) {
    uVar3 = param_1;
  }
  if (bVar7 && (!bVar5 && !bVar6)) {
    uVar4 = 0;
  }
  L2CA_DisconnectInd(uVar3,uVar4);
  CID_StandardDestroy(param_1);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
