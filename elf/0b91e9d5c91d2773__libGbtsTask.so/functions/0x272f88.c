// 功能：实现 CID_FsmConfigReq：处理相关业务逻辑；调用 CID_ConfigTimerStart、FLOW_FixConfig、FUN_0027249c、L2CA_FreeConfigPtrs、FUN_00272340，操作全局量 LAB_00272fea、LAB_00273082，根据条件分支处理，包含循环遍历。
// 名称：CID_FsmConfigReq
// 地址：0x272f88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConfigReq(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;

  *(byte *)(param_1 + 0x2f) = (byte)((ushort)*(undefined2 *)(param_2 + 4) >> 0xd);
  iVar3 = __stack_chk_guard;
  puVar1 = (ushort *)(param_2 + 4);
  *puVar1 = *(ushort *)(param_2 + 4) & 0x1fff;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  CID_ConfigTimerStart();
  FLOW_FixConfig(param_1,puVar1,0);
  uVar2 = *(ushort *)(param_2 + 4);
  piVar10 = *(int **)(param_1 + 0x14);
  uVar8 = 0xfff0;
  if (*(ushort *)(param_2 + 0x10) < 0xfff1) {
    uVar8 = *(ushort *)(param_2 + 0x10);
  }
  *(ushort *)(param_2 + 0x10) = uVar8;
  if ((int)((uint)uVar2 << 0x1f) < 0) {
    *(ushort *)(param_1 + 0xc) = uVar8;
  }
  if ((int)((uint)uVar2 << 0x1e) < 0) {
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x12);
  }
  if (piVar10 == (int *)0x0) {
    iVar4 = FUN_0027249c(param_1 + 0x14);
    if (iVar4 != 0) {
      piVar10 = *(int **)(param_1 + 0x14);
      goto LAB_00272fea;
    }
LAB_00273082:
    L2CA_FreeConfigPtrs(puVar1);
    FUN_00272340(param_1);
  }
  else {
LAB_00272fea:
    iVar4 = FUN_002721fc(piVar10,puVar1);
    if (iVar4 == 0) goto LAB_00273082;
    L2CA_FreeConfigPtrs(puVar1);
    FUN_00272340(param_1);
    if (piVar10 != (int *)0x0) {
      uVar9 = (uint)*(ushort *)((int)piVar10 + 6);
      uVar11 = (uint)*(ushort *)(piVar10 + 1);
      iVar4 = *piVar10 + uVar9;
      if ((uVar9 < uVar11) && (uVar5 = (uint)(byte)(*(char *)(iVar4 + 1) + 2), uVar5 < 0x29)) {
        uVar7 = 0;
        do {
          uVar9 = uVar9 + uVar5 & 0xffff;
          uVar7 = uVar5 + uVar7 & 0xffff;
          if (uVar11 <= uVar9) break;
          uVar5 = (uint)(byte)(*(char *)(*piVar10 + uVar9 + 1) + 2);
        } while (uVar7 + uVar5 < 0x29);
      }
      else {
        uVar7 = 0;
      }
      *(short *)((int)piVar10 + 6) = (short)uVar9;
      uVar6 = SIG_SignalCreateConfigSignal(param_1,uVar7,iVar4,uVar9 < uVar11,0,0);
      SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar6);
      goto LAB_00273066;
    }
  }
  CID_DisconnectReqInternal(param_1,0x805);
LAB_00273066:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
