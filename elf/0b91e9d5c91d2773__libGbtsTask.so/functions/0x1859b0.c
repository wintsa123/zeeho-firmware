// 功能：实现 CsrBtScSmIoCapabilityRequestIndDmPendingS：处理相关业务逻辑；调用 CsrBtScUpdateAssocModel、ap_is_log_enable、get_log_level、__android_log_print、CsrBtScDbRead，使用字符串 "GocBtScSmIoCapabilityRequestIndDmPendingS"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScSmIoCapabilityRequestIndDmPendingS
// 地址：0x1859b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmIoCapabilityRequestIndDmPendingS(undefined2 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  char cVar12;
  uint local_f0;
  uint local_ec;
  undefined1 auStack_e8 [104];
  ushort local_80;
  ushort local_40;
  int local_2c;

  iVar11 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((int)param_1 + 0x143) = 3;
  local_2c = __stack_chk_guard;
  if (*(int *)(param_1 + 0x22) == 0) {
    *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar11 + 0x14);
  }
  CsrBtScUpdateAssocModel(param_1,*(undefined4 *)(iVar11 + 0x10));
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScSmIoCapabilityRequestIndDmPendingS");
  }
  cVar12 = *(char *)(iVar11 + 0x10);
  *(char *)(param_1 + 0xa6) = cVar12;
  if (cVar12 == '\0') {
    uVar8 = *(uint *)(param_1 + 4);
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
      if ((local_80 & 8) == 0) goto LAB_00185a94;
      uVar7 = (local_40 & 0x7fff) >> 0xe;
    }
    piVar10 = *(int **)(param_1 + 0xd6);
    if (piVar10 == (int *)0x0) {
      cVar12 = '\0';
    }
    else {
      cVar12 = '\0';
      do {
        iVar3 = tbdaddr_eq(piVar10 + 1,iVar11 + 4);
        if (iVar3 != 0) {
          cVar12 = *(char *)((int)piVar10 + 0x12);
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    uVar8 = *(uint *)(param_1 + 4);
    if (*(char *)(param_1 + 0xb7) == '\0') {
      if (cVar12 != '\0') {
        uVar7 = 0;
      }
      if ((uVar7 != 0) && ((int)(uVar8 << 0x1f) < 0)) {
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
  uVar8 = uVar8 & 2;
  if (uVar8 == 0) {
    local_f0 = uVar8;
    local_ec = uVar8;
    uVar4 = CsrBtScCombineOobData
                      (param_1,(undefined4 *)(iVar11 + 8),*(undefined1 *)(iVar11 + 4),
                       *(undefined4 *)(iVar11 + 0x10),&local_f0,&local_ec);
    uVar1 = *(undefined1 *)(iVar11 + 4);
    uVar5 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x82));
    uVar9 = *(undefined4 *)(iVar11 + 0x10);
    uVar6 = CsrBtScGetCompatibleAuthRequirement(param_1,uVar9);
    CsrBtCmScDmIoCapabilityRequestRes
              (*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),uVar1,uVar9,uVar5,uVar6,
               uVar4,local_f0,local_ec,param_1[0xa3]);
  }
  else {
    *(undefined1 *)((int)param_1 + 0x2d) = 8;
    CsrBtScStartUi(param_1);
  }
LAB_00185a64:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
