// 功能：实现 CsrBtHfXStateActivateReqHandler：处理相关业务逻辑；调用 CsrBtHfGetNumberOfRecordsInUse、CsrBtHfSendHfActivateCfm、CsrPmemFree、CsrPmemAlloc、memset，操作全局量 LAB_001794d2、LAB_001794dc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfXStateActivateReqHandler
// 地址：0x179470
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateActivateReqHandler(undefined2 *param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 *__s;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  short local_50;
  uint local_4c;
  undefined1 local_40;
  byte local_2e;
  byte local_2d;
  int local_2c;

  bVar2 = *(byte *)(param_1 + 0x20);
  bVar3 = *(byte *)(param_1 + 0x21);
  uVar19 = (uint)bVar3;
  local_2d = 0;
  local_2e = 0;
  local_2c = __stack_chk_guard;
  bVar4 = *(byte *)((int)param_1 + 0x41);
  bVar5 = *(byte *)((int)param_1 + 0x43);
  uVar15 = (uint)bVar5;
  uVar8 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_2e,&local_2d);
  iVar18 = *(int *)(param_1 + 8);
  *param_1 = *(undefined2 *)(iVar18 + 2);
  if (((((uint)*(byte *)(iVar18 + 4) + (uint)*(byte *)(iVar18 + 5) == 0) ||
       (*(byte *)(iVar18 + 6) < uVar8 || *(byte *)(iVar18 + 6) == 0)) ||
      ((uint)*(byte *)(iVar18 + 4) < (uint)local_2e)) ||
     ((uint)*(byte *)(iVar18 + 5) < (uint)local_2d)) {
LAB_001794d2:
    CsrBtHfSendHfActivateCfm(param_1,2,0x10);
    goto LAB_001794dc;
  }
  if (*(char *)((int)param_1 + 0x65) != '\0') {
    CsrBtHfSendHfActivateCfm(param_1,0xb,0x10);
    goto LAB_001794dc;
  }
  *(undefined1 *)((int)param_1 + 0x65) = 1;
  iVar16 = *(int *)(iVar18 + 8);
  *(int *)(param_1 + 0x24) = iVar16;
  if (iVar16 << 0x17 < 0) {
    if (*(int *)(iVar18 + 0x14) == 0) {
      *(undefined1 *)((int)param_1 + 0x65) = 0;
      goto LAB_001794d2;
    }
    if (*(int *)(param_1 + 0x36) != 0) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x36) = 0;
    }
    uVar1 = *(ushort *)(iVar18 + 0x18);
    param_1[0x38] = uVar1;
    pvVar9 = (void *)CsrPmemAlloc((uint)uVar1 << 1);
    pvVar9 = memset(pvVar9,0,(uint)*(ushort *)(iVar18 + 0x18) << 1);
    *(void **)(param_1 + 0x36) = pvVar9;
    memcpy(pvVar9,*(void **)(iVar18 + 0x14),(uint)(ushort)param_1[0x38] << 1);
    CsrPmemFree(*(undefined4 *)(iVar18 + 0x14));
  }
  if ((*(char *)(iVar18 + 4) == '\0') || (*(char *)(param_1 + 1) != -1)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
    CsrBtSdRegisterAvailableServiceReqSend(0x111f);
  }
  if ((*(char *)(iVar18 + 5) != '\0') && (*(char *)((int)param_1 + 3) == -1)) {
    bVar6 = true;
    CsrBtSdRegisterAvailableServiceReqSend(0x1112);
  }
  if (uVar8 != 0) {
    if (local_2e != 0) {
      reOrderRecords(param_1,1);
    }
    if (local_2d != 0) {
      reOrderRecords(param_1,2);
    }
  }
  uVar8 = *(uint *)(iVar18 + 0xc);
  uVar20 = bVar2 + uVar19 & 0xff;
  if ((int)(uVar8 << 0xf) < 0) {
    uVar8 = uVar8 | 0xe0;
  }
  *(uint *)(param_1 + 0x1e) = uVar8;
  iVar16 = *(int *)(param_1 + 0x10);
  uVar8 = bVar4 + uVar15 & 0xff;
  if (2 < *(byte *)(iVar18 + 0x10)) {
    *(byte *)(param_1 + 0x32) = *(byte *)(iVar18 + 0x10);
  }
  uVar17 = (uint)*(byte *)(iVar18 + 4);
  *(byte *)(param_1 + 0x21) = *(byte *)(iVar18 + 4);
  uVar13 = (uint)*(byte *)(iVar18 + 5);
  *(byte *)((int)param_1 + 0x43) = *(byte *)(iVar18 + 5);
  uVar10 = uVar13 + uVar17 & 0xff;
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(iVar18 + 6);
  if (uVar17 < uVar20) {
    local_4c = uVar20 - uVar17 & 0xff;
    if (uVar13 < uVar8) {
LAB_001795e2:
      local_4c = local_4c + (uVar8 - uVar13) & 0xff;
    }
    local_50 = (short)uVar10;
    uVar11 = CsrPmemAlloc(local_50 * 0xe8);
    *(undefined4 *)(param_1 + 0x10) = uVar11;
    if (local_4c != 0) {
      uVar11 = CsrPmemAlloc((short)local_4c * 0xe8);
      *(undefined4 *)(param_1 + 0x12) = uVar11;
    }
  }
  else {
    if (uVar13 < uVar8) {
      local_4c = 0;
      goto LAB_001795e2;
    }
    local_4c = 0;
    uVar11 = CsrPmemAlloc(uVar10 * 0xe8);
    *(undefined4 *)(param_1 + 0x10) = uVar11;
  }
  if (uVar10 + local_4c != 0) {
    iVar18 = 0;
    iVar23 = 0;
    do {
      if (iVar23 < (int)uVar10) {
        __s = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar18);
      }
      else {
        __s = (undefined4 *)(*(int *)(param_1 + 0x12) + uVar10 * -0xe8 + iVar18);
      }
      iVar23 = iVar23 + 1;
      iVar18 = iVar18 + 0xe8;
      memset(__s,0,0xe8);
      pvVar9 = (void *)CsrPmemAlloc(0x18);
      __s[0x21] = pvVar9;
      memset(pvVar9,0,0x18);
      __s[0x28] = 0;
      __s[0x27] = 0;
      __s[2] = 0;
      *(undefined1 *)((int)__s + 0xca) = 0;
      *(undefined1 *)((int)__s + 0xd) = 0xff;
      uVar25 = *(undefined4 *)(param_1 + 0x28);
      uVar26 = *(undefined4 *)(param_1 + 0x2a);
      uVar11 = *(undefined4 *)(param_1 + 0x2c);
      __s[0x2a] = *(undefined4 *)(param_1 + 0x26);
      __s[0x2b] = uVar25;
      __s[0x2c] = uVar26;
      __s[0x2d] = uVar11;
      uVar11 = *(undefined4 *)(param_1 + 0x2e);
      *__s = param_1;
      __s[0x2e] = uVar11;
      CsrBtHfInitInstanceData(__s);
    } while (iVar23 != uVar10 + local_4c);
  }
  if (iVar16 != 0) {
    iVar18 = *(int *)(param_1 + 0x12);
    bVar2 = *(byte *)(param_1 + 0x21);
    uVar20 = (uint)bVar2;
    iVar23 = *(int *)(param_1 + 0x10);
    uVar8 = (uint)*(byte *)((int)param_1 + 0x43);
    if (uVar20 < uVar19) {
      uVar13 = uVar19 - uVar20 & 0xff;
    }
    else {
      uVar13 = 0;
    }
    if (uVar8 < uVar15) {
      cVar14 = bVar5 - *(byte *)((int)param_1 + 0x43);
    }
    else {
      cVar14 = '\0';
    }
    if (uVar19 != 0) {
      uVar17 = 0;
      iVar22 = uVar20 * -0xe8 + iVar18;
      iVar21 = iVar16;
      iVar24 = iVar23;
      do {
        if ((int)uVar17 < (int)uVar20) {
          iVar12 = iVar24;
        }
        else {
          iVar12 = iVar22;
        }
        uVar17 = uVar17 + 1;
        FUN_00178e94(iVar12,iVar21);
        iVar24 = iVar24 + 0xe8;
        iVar21 = iVar21 + 0xe8;
        iVar22 = iVar22 + 0xe8;
      } while (uVar17 != uVar19);
    }
    if (uVar15 != 0) {
      uVar19 = 0;
      iVar23 = iVar23 + (short)(ushort)bVar2 * 0xe8;
      iVar21 = iVar16 + (short)(ushort)bVar3 * 0xe8;
      iVar18 = iVar18 + (uVar13 - uVar8) * 0xe8;
      do {
        if ((int)uVar19 < (int)uVar8) {
          iVar24 = iVar23;
        }
        else {
          iVar24 = iVar18;
        }
        uVar19 = uVar19 + 1;
        FUN_00178e94(iVar24,iVar21);
        iVar23 = iVar23 + 0xe8;
        iVar21 = iVar21 + 0xe8;
        iVar18 = iVar18 + 0xe8;
      } while (uVar19 != uVar15);
    }
    local_40 = (undefined1)uVar13;
    *(undefined1 *)(param_1 + 0x20) = local_40;
    *(char *)((int)param_1 + 0x41) = cVar14;
    CsrPmemFree(iVar16);
  }
  if (uVar10 != 0) {
    iVar18 = 0;
    uVar8 = 0;
    do {
      iVar16 = *(int *)(param_1 + 0x10) + iVar18;
      if (*(char *)(iVar16 + 0xd) == -1) {
        uVar7 = csrBtHfGetNewInstanceId(param_1,uVar10,local_4c);
        *(undefined1 *)(iVar16 + 0xd) = uVar7;
        uVar11 = CsrBtUtilSdcInit(CsrBtHfSdcResultHandler,CSR_BT_HF_IFACEQUEUE);
        *(undefined4 *)(iVar16 + 0xa0) = uVar11;
        uVar11 = CsrBtUtilSdpRfcInit(CsrBtHfSdcSelectServiceHandler,0,CsrBtHfRfcSdcConResultHandler,
                                     CSR_BT_HF_IFACEQUEUE,*(undefined1 *)(iVar16 + 0xd));
        *(undefined4 *)(iVar16 + 0x9c) = uVar11;
        if ((int)uVar8 < (int)(uint)*(byte *)(param_1 + 0x21)) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
        *(undefined1 *)(iVar16 + 0xf) = uVar7;
      }
      uVar8 = uVar8 + 1;
      iVar18 = iVar18 + 0xe8;
    } while (uVar8 != uVar10);
  }
  if (bVar6) {
    CsrBtCmRegisterReq_struct(CSR_BT_HF_IFACEQUEUE,0);
    CsrBtCmPutMessageDownstream();
  }
  else {
    FUN_00179008(param_1);
  }
LAB_001794dc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
