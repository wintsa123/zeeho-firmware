// 功能：实现 CsrBtAvSdcResultHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、memcmp、CsrBtAvConnectCfmSend，操作全局量 DAT_002fd634、LAB_0016a794，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvSdcResultHandler
// 地址：0x16a71c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void CsrBtAvSdcResultHandler
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
               ushort param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  void *__s1;
  bool bVar11;
  undefined4 local_8c;
  int local_7c;
  undefined4 local_5c;
  undefined4 uStack_58;
  int local_54 [2];
  short local_4a;
  undefined1 auStack_48 [2];
  undefined1 auStack_46 [2];
  short local_44;
  undefined1 auStack_42 [2];
  undefined1 auStack_40 [2];
  ushort local_3e;
  int local_3c;
  undefined1 auStack_38 [4];
  short local_34 [2];
  int local_30;
  int local_2c;

  uVar9 = (uint)param_6;
  local_2c = __stack_chk_guard;
  local_5c = param_3;
  uStack_58 = param_4;
  local_54[0] = param_2;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x312cdc,param_5);
  }
  __s1 = (void *)(param_1 + 0x6f0);
  iVar2 = memcmp(__s1,&local_5c,8);
  if (iVar2 == 0) {
    local_7c = 0;
  }
  else {
    __s1 = (void *)(param_1 + 0x728);
    iVar2 = memcmp(__s1,&local_5c,8);
    if (iVar2 != 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,0x312cf0);
      }
      CsrBtAvConnectCfmSend(*(undefined2 *)(param_1 + 0x78e),0,local_5c,uStack_58,0x8009,0x14,0);
      goto LAB_0016a794;
    }
    local_7c = 1;
  }
  iVar2 = *(int *)(local_7c * 0x38 + param_1 + 0x6f8);
  if (iVar2 == 2) {
    local_8c = 0x8004;
LAB_0016a9e6:
    if ((param_5 == 0 && uVar9 == 0xc) && (local_54[0] != 0)) {
      uVar9 = CsrBtUtilBllGetNofEntriesEx();
      local_3c = 0;
      if (uVar9 != 0) {
        bVar1 = true;
        goto LAB_0016a824;
      }
    }
  }
  else {
    if (iVar2 == 1) {
      if (param_5 != 0 && uVar9 - 8 < 2) {
        local_8c = 0x8009;
        goto LAB_0016a9e6;
      }
      CsrBtCml2caConnectReq_struct
                (CSR_BT_AV_IFACEQUEUE,local_5c,uStack_58,0x19,0x19,0x3fd,
                 *(undefined2 *)(param_1 + 0x78c),0,0xffff);
      CsrBtCmPutMessageDownstream();
    }
    if ((param_5 != 0 || uVar9 != 0xc) || (local_54[0] == 0)) goto LAB_0016a794;
    uVar9 = CsrBtUtilBllGetNofEntriesEx();
    local_3c = 0;
    if (uVar9 == 0) goto LAB_0016a794;
    bVar1 = false;
    local_8c = 0x8008;
LAB_0016a824:
    local_3c = 0;
    uVar7 = 0;
    do {
      iVar3 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (local_54[0],uVar7,&local_3c,&local_4a,auStack_48,auStack_46);
      iVar2 = local_54[0];
      if ((iVar3 != 0) && (local_4a == 0)) {
        uVar6 = local_3c - 0x110a;
        bVar11 = uVar6 == 1;
        if (1 < uVar6) {
          bVar11 = local_3c == 0x1304;
          uVar6 = local_3c - 0x1303;
        }
        if (uVar6 == 0 || bVar11) {
          iVar3 = CsrBtUtilSdrGetServiceUuid32AndResult
                            (local_54[0],uVar7 & 0xffff,auStack_38,&local_44,auStack_42,auStack_40);
          if (((iVar3 != 0) && (local_44 == 0)) &&
             (psVar4 = (short *)CsrBtUtilSdrGetAttributePointer(iVar2,uVar7 & 0xffff,0,auStack_42),
             psVar4 != (short *)0x0)) {
            local_44 = *psVar4;
            uVar8 = local_44 - 10;
            iVar2 = CsrBtUtilSdpExtractUint(psVar4 + 6,(uint)uVar8,local_34,&local_3e,1);
            if (iVar2 != 0) {
              uVar10 = (uint)local_3e;
              uVar6 = uVar8 - uVar10 & 0xffff;
              if (uVar6 != 0) {
                do {
                  iVar2 = CsrBtUtilSdpExtractUint
                                    (uVar10 + 0xc + (int)psVar4,uVar6,&local_30,&local_3e,1);
                  if (iVar2 == 0) break;
                  uVar10 = uVar10 + local_3e & 0xffff;
                  uVar6 = uVar6 - local_3e & 0xffff;
                  iVar2 = CsrBtUtilSdpExtractUint
                                    (uVar10 + 0xc + (int)psVar4,uVar6,local_34,&local_3e,1);
                  if (iVar2 != 0) {
                    uVar6 = uVar6 - local_3e & 0xffff;
                    uVar10 = uVar10 + local_3e & 0xffff;
                    if (local_30 == 0x19) {
                      sVar5 = local_34[0];
                      if (local_34[0] == 0x1000) {
                        sVar5 = 0x100;
                      }
                      *(short *)((int)__s1 + 0x2a) = sVar5;
                      break;
                    }
                  }
                } while (uVar6 != 0);
              }
            }
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != uVar9);
    if (!bVar1) goto LAB_0016a794;
  }
  CsrBtAvClearConnection(param_1,local_7c);
  CsrBtAvConnectCfmSend(*(undefined2 *)(param_1 + 0x78e),0,local_5c,uStack_58,local_8c,0x14,0);
LAB_0016a794:
  CsrBtUtilBllFreeLinkedList(local_54,CsrBtUtilBllPfreeWrapper);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
