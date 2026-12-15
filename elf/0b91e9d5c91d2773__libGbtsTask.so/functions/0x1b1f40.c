// 功能：实现 CsrBtCmCancelConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrMutexLock、CsrMutexUnlock，操作全局量 DAT_002fd634、LAB_001b1fee，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmCancelConnectReqHandler
// 地址：0x1b1f40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCancelConnectReqHandler(int *param_1)

{
  short sVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar11;
  undefined2 *puVar10;
  undefined1 uStack_43;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  iVar8 = *param_1;
  puVar9 = (undefined4 *)(iVar8 + 8);
  cVar2 = *(char *)(iVar8 + 4);
  local_40 = *puVar9;
  uStack_3c = *(undefined4 *)(iVar8 + 0xc);
  local_2c = __stack_chk_guard;
  sVar3 = *(short *)(iVar8 + 2);
  sVar1 = *(short *)(iVar8 + 0x10);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,0x3183f4);
  }
  piVar7 = param_1 + 0x5d;
  CsrMutexLock(piVar7);
  if ((*(char *)((int)param_1 + 0x172) == '\0') || ((short)param_1[0x67] != sVar1)) {
    CsrMutexUnlock(piVar7);
  }
  else {
    CsrMutexUnlock(piVar7);
    for (piVar7 = (int *)param_1[0x176]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      psVar6 = (short *)piVar7[3];
      if (((psVar6 != (short *)0x0) && ((char)psVar6[6] == cVar2)) && (*psVar6 == sVar3)) {
        iVar4 = CsrBtBdAddrEq(&local_40,psVar6 + 8);
        if ((iVar4 != 0) && (*(int *)(piVar7[3] + 0x24) - 1U < 3)) {
          iVar4 = ap_is_log_enable();
          if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_001b1fee;
          goto LAB_001b1fde;
        }
      }
    }
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    piVar7 = (int *)0x0;
LAB_001b1fde:
    __android_log_print(4,&DAT_002fd634,0x318410);
    if (piVar7 != (int *)0x0) {
LAB_001b1fee:
      iVar4 = *(int *)((int)piVar7 + 0xc);
      *(undefined1 *)((int)param_1 + 0x5c9) = 1;
      CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*puVar9,*(undefined4 *)(iVar8 + 0xc),1);
      if (param_1[0x173] == 0) {
        iVar8 = CsrBtCmDmCancelPageOrDetach(param_1,*puVar9,*(undefined4 *)(iVar8 + 0xc));
        if (iVar8 == 0) {
          uVar5 = *(uint *)(iVar4 + 0xf8);
          if (uVar5 != 0) {
            param_1[0x173] = 2;
            RfcDisconnectReqSend(uVar5 & 0xffff);
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0xf8);
          }
        }
        else {
          param_1[0x173] = 2;
        }
      }
      else if (param_1[0x173] == 3) {
        *(undefined2 *)(param_1 + 0x68) = 3;
        *(undefined2 *)((int)param_1 + 0x1a2) = 0xc;
        CsrBtCmSmCancelSppRepairInd(param_1);
        param_1[0x173] = 2;
        CsrBtCmRfcCommonErrorHandler(param_1,iVar4);
      }
      goto LAB_001b2060;
    }
  }
  puVar10 = &local_42;
  iVar4 = cancelServiceManagerMsg
                    (param_1,*(undefined2 *)(iVar8 + 0x10),*(undefined2 *)(iVar8 + 2),
                     *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),
                     *(undefined1 *)(iVar8 + 4),0xffff,&uStack_43,puVar10);
  uVar11 = (undefined2)((uint)puVar10 >> 0x10);
  if (iVar4 != 0) {
    CsrBtPortParDefault(&local_38);
    FUN_001b12ec(*(undefined2 *)(iVar8 + 2),*puVar9,*(undefined4 *)(iVar8 + 0xc),
                 *(undefined1 *)(iVar8 + 4),0,0,local_38,uStack_34,
                 CONCAT22(uVar11,(undefined2)uStack_30),3,0xc,local_42);
  }
LAB_001b2060:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
