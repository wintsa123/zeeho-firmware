// 功能：实现 CsrBtScSmIoCapabilityRequestIndLocalBondingS：处理相关业务逻辑；调用 CsrBtCmScDmIoCapabilityRequestNegRes、CsrBtBdAddrEq、CsrBtScUpdateAssocModel、ap_is_log_enable、get_log_level，使用字符串 "GocBtScSmIoCapabilityRequestIndDmPendingS"，并访问全局量 LAB_001843e0，根据条件分支处理。
// 名称：CsrBtScSmIoCapabilityRequestIndLocalBondingS
// 地址：0x1843a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityRequestIndLocalBondingS(undefined2 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uStack_f0;
  uint uStack_ec;
  undefined1 auStack_e8 [104];
  ushort uStack_80;
  ushort uStack_40;
  int iStack_2c;
  undefined4 local_28;
  int local_1c;

  iVar11 = *(int *)(param_1 + 0x10);
  local_1c = __stack_chk_guard;
  if ((int)((uint)*(ushort *)(iVar11 + 0x18) << 0x1c) < 0) {
    local_28 = 0xe;
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),*(undefined1 *)(iVar11 + 4)
               ,*(undefined4 *)(iVar11 + 0x10));
    goto LAB_001843e0;
  }
  puVar14 = (undefined4 *)(iVar11 + 8);
  iVar3 = CsrBtBdAddrEq(param_1 + 0x24,puVar14);
  if (iVar3 == 0) {
    cVar9 = *(char *)(iVar11 + 4);
LAB_001843d2:
    local_28 = 0x38;
    CsrBtCmScDmIoCapabilityRequestNegRes
              (*puVar14,*(undefined4 *)(iVar11 + 0xc),cVar9,*(undefined4 *)(iVar11 + 0x10));
  }
  else {
    cVar8 = *(char *)(param_1 + 0x28);
    cVar9 = *(char *)(iVar11 + 4);
    if (cVar8 != cVar9) goto LAB_001843d2;
    if (*(char *)((int)param_1 + 0x141) == '\x02') {
      if (*(int *)(param_1 + 0x22) == 0) {
        *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar11 + 0x14);
        cVar8 = *(char *)(iVar11 + 4);
      }
      local_28 = 0x38;
      CsrBtCmScDmIoCapabilityRequestNegRes
                (*puVar14,*(undefined4 *)(iVar11 + 0xc),cVar8,*(undefined4 *)(iVar11 + 0x10));
    }
    else {
      if (*(char *)((int)param_1 + 0x143) == '\x01') {
        if (local_1c != __stack_chk_guard) goto LAB_0018445c;
        iVar11 = *(int *)(param_1 + 0x10);
        *(undefined1 *)((int)param_1 + 0x143) = 3;
        iStack_2c = __stack_chk_guard;
        if (*(int *)(param_1 + 0x22) == 0) {
          *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar11 + 0x14);
        }
        CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(iVar11 + 0x10));
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"GocBtScSmIoCapabilityRequestIndDmPendingS");
        }
        cVar9 = *(char *)(iVar11 + 0x10);
        *(char *)(param_1 + 0xa6) = cVar9;
        if (cVar9 == '\0') {
          uVar10 = *(uint *)(param_1 + 4);
          *(byte *)(param_1 + 0x88) = *(byte *)(iVar11 + 0x18) & 1;
        }
        else {
          uVar2 = param_1[0xa7];
          iVar3 = CsrBtScDbRead(iVar11 + 8,auStack_e8);
          if (iVar3 == 0) {
LAB_00185a94:
            uVar7 = 0;
          }
          else if (((uVar2 & 0x1f) >> 2) - 2 < 2) {
            uVar7 = 0;
          }
          else {
            if ((uStack_80 & 8) == 0) goto LAB_00185a94;
            uVar7 = (uStack_40 & 0x7fff) >> 0xe;
          }
          piVar13 = *(int **)(param_1 + 0xd6);
          if (piVar13 == (int *)0x0) {
            cVar9 = '\0';
          }
          else {
            cVar9 = '\0';
            do {
              iVar3 = tbdaddr_eq(piVar13 + 1,iVar11 + 4);
              if (iVar3 != 0) {
                cVar9 = *(char *)((int)piVar13 + 0x12);
              }
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
          }
          uVar10 = *(uint *)(param_1 + 4);
          if (*(char *)(param_1 + 0xb7) == '\0') {
            if (cVar9 != '\0') {
              uVar7 = 0;
            }
            if ((uVar7 != 0) && ((int)(uVar10 << 0x1f) < 0)) {
              *(undefined1 *)(param_1 + 0x16) = 0;
              *param_1 = param_1[1];
              *(undefined1 *)(param_1 + 0xb7) = 1;
              param_1[0xcc] = 1;
              *(undefined1 *)((int)param_1 + 0x141) = 1;
              *(undefined1 *)((int)param_1 + 0x113) = 5;
              *(undefined1 *)((int)param_1 + 0x2d) = 7;
              *(undefined1 *)(param_1 + 2) = 8;
              CsrBtScStartUi(param_1);
              goto LAB_00185a64;
            }
          }
        }
        uVar10 = uVar10 & 2;
        if (uVar10 == 0) {
          uStack_f0 = uVar10;
          uStack_ec = uVar10;
          uVar4 = CsrBtScCombineOobData
                            (param_1,(undefined4 *)(iVar11 + 8),*(undefined1 *)(iVar11 + 4),
                             *(undefined4 *)(iVar11 + 0x10),&uStack_f0,&uStack_ec);
          uVar1 = *(undefined1 *)(iVar11 + 4);
          uVar5 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x82));
          uVar12 = *(undefined4 *)(iVar11 + 0x10);
          uVar6 = CsrBtScGetCompatibleAuthRequirement(param_1,uVar12);
          CsrBtCmScDmIoCapabilityRequestRes
                    (*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),uVar1,uVar12,uVar5,
                     uVar6,uVar4,uStack_f0,uStack_ec,param_1[0xa3]);
        }
        else {
          *(undefined1 *)((int)param_1 + 0x2d) = 8;
          CsrBtScStartUi(param_1);
        }
LAB_00185a64:
        if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (*(char *)((int)param_1 + 0x143) == '\x06') {
        if (local_1c == __stack_chk_guard) {
          CsrBtScDmSaveMessage(param_1);
          return;
        }
        goto LAB_0018445c;
      }
    }
  }
LAB_001843e0:
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_0018445c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
