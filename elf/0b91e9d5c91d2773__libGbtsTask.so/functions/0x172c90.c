// 功能：实现 CsrBtAvrcpImagingClientRequestHandler：处理相关业务逻辑；调用 CsrCmnListSearchOffsetUint8、ObexUtilAbortRequestEx、AvrcpImagingAbortCfmSend、ObexUtilCliDisconnect、CsrMemDup，使用字符串 "x-bt/img-thm"，并访问全局量 LAB_00172d28，根据条件分支处理。
// 名称：CsrBtAvrcpImagingClientRequestHandler
// 地址：0x172c90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpImagingClientRequestHandler(int *param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint __n;
  void *__src;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  undefined2 local_68;
  undefined2 local_5e;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined1 local_44;
  char local_40 [12];
  uint local_34;
  char local_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_2 == 4) {
    iVar11 = *param_1;
    iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar11 + 4));
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x20) == '\x02')) {
      uVar2 = *(undefined2 *)(iVar11 + 2);
      *(undefined1 *)(iVar4 + 0x28) = 0;
      *(undefined2 *)(iVar4 + 0x18) = uVar2;
      iVar4 = ObexUtilAbortRequestEx
                        (*(undefined4 *)(iVar4 + 0x1c),0,CsrBtAvrcpImagingClientAbortResultHandler);
      if (iVar4 == 0) goto LAB_00172d28;
    }
    AvrcpImagingAbortCfmSend(*(undefined2 *)(iVar11 + 2),*(undefined1 *)(iVar11 + 4));
    goto LAB_00172d28;
  }
  if (4 < param_2) {
    if (param_2 == 0x201) {
      iVar11 = *param_1;
      iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar11 + 2));
      if ((iVar4 != 0) && (*(byte *)(iVar4 + 0x20) - 2 < 2)) {
        uVar3 = 0;
        if (*(char *)(iVar11 + 3) != '\0') {
          uVar3 = 2;
        }
        ObexUtilCliDisconnect(*(undefined4 *)(iVar4 + 0x1c),uVar3);
      }
    }
    else if (param_2 < 0x202) {
      if (param_2 == 0x200) {
        iVar11 = *param_1;
        iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar11 + 4));
        local_40[0] = 'q';
        local_40[1] = 'c';
        local_40[2] = -0x23;
        local_40[3] = 'T';
        local_40[4] = 'J';
        local_40[5] = '~';
        local_40[6] = '\x11';
        local_40[7] = -0x1e;
        local_40[8] = -0x4c;
        local_40[9] = '|';
        local_40[10] = '\0';
        local_40[0xb] = 'P';
        local_34 = 0x480049c2;
        if (iVar4 == 0) {
          local_5c = (undefined1 *)CsrMemDup(local_40,0x10);
          iVar4 = CsrCmnListElementAddFirst(param_1 + 2,0x2c);
          *(undefined1 *)(iVar4 + 8) = 0xff;
          uVar3 = CsrBtAvrcpImagingClientGetNewInstanceId(param_1);
          *(undefined1 *)(iVar4 + 8) = uVar3;
          uVar6 = *(undefined4 *)(iVar11 + 0xc);
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar11 + 8);
          *(undefined4 *)(iVar4 + 0x10) = uVar6;
          uVar3 = *(undefined1 *)(iVar11 + 4);
          *(undefined1 *)(iVar4 + 0x28) = 0;
          *(undefined1 *)(iVar4 + 0x20) = 0;
          *(undefined1 *)(iVar4 + 0x14) = uVar3;
          uVar2 = *(undefined2 *)(iVar11 + 2);
          *(int **)(iVar4 + 0x24) = param_1;
          *(undefined2 *)(param_1 + 1) = uVar2;
          uVar6 = ObexUtilInitEx(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,iVar4,*(undefined1 *)(iVar4 + 8),
                                 AvrcpImgCliObexUtilCallback,1);
          uVar2 = *(undefined2 *)(iVar11 + 0x10);
          *(undefined4 *)(iVar4 + 0x1c) = uVar6;
          ObexUtilCliSetL2capPsm(uVar6,uVar2);
          ObexUtilSetConnectionParam(*(undefined4 *)(iVar4 + 0x1c),0xff00,0,&DAT_003d0900,0);
          ObexUtilCliConnect(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0xc),
                             *(undefined4 *)(iVar4 + 0x10),0,*(undefined2 *)(iVar11 + 0x12),
                             &local_5c,0x10,0,0);
        }
        else {
          cVar1 = *(char *)(iVar4 + 0x20);
          if (cVar1 == '\x03') {
            local_5c = (undefined1 *)CsrMemDup(local_40,0x10);
            ObexUtilCliConnect(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0xc),
                               *(undefined4 *)(iVar4 + 0x10),0,*(undefined2 *)(iVar11 + 0x12),
                               &local_5c,0x10,0,0);
          }
          else if (cVar1 == '\x02') {
            AvrcpImagingClientSendConnectCfm(iVar4,*(undefined1 *)(iVar4 + 0x14),0x33,4);
          }
          else if (cVar1 == '\0') {
            AvrcpImagingClientSendConnectCfm(iVar4,*(undefined1 *)(iVar4 + 0x14),0x33,1);
          }
        }
      }
    }
    else if (param_2 == 0x202) {
      iVar4 = CsrCmnListSearchOffsetAddr(param_1 + 2,0xc,*param_1 + 4);
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x20) = 1;
        ObexUtilCliDisconnect(*(undefined4 *)(iVar4 + 0x1c));
      }
    }
    else if (param_2 == 0x203) {
      iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(*param_1 + 2));
      if (iVar4 != 0) {
        CsrCmnListElementRemove(param_1 + 2,iVar4);
      }
    }
    goto LAB_00172d28;
  }
  if (param_2 == 1) {
    iVar11 = *param_1;
    iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar11 + 4));
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x20) == '\x02')) {
      if (*(char *)(iVar11 + 5) == '\0') {
        uVar6 = 0xff;
      }
      else {
        uVar6 = 1;
      }
      iVar4 = ObexUtilGetContinueRequest(*(undefined4 *)(iVar4 + 0x1c),uVar6);
      if (iVar4 == 0) goto LAB_00172d28;
    }
    uVar2 = *(undefined2 *)(iVar11 + 2);
    uVar3 = *(undefined1 *)(iVar11 + 4);
  }
  else {
    if (param_2 != 0) {
      if (param_2 == 2) {
        iVar4 = *param_1;
        iVar11 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar4 + 4));
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0x20) == '\x02')) {
          pcVar9 = (char *)&local_50;
          local_58 = 0x180d;
          local_50 = 0x74622d78;
          local_4c = 0x676d692f;
          uStack_48 = 0x676d692d;
          local_44 = 0;
          local_54 = 0;
          builtin_strncpy(local_40,"x-bt/img-thm",0xc);
          local_34 = local_34 & 0xffffff00;
          *(undefined2 *)(iVar11 + 0x18) = *(undefined2 *)(iVar4 + 2);
          if (*(char *)(iVar4 + 0x14) == '\0') {
            __n = (uint)*(ushort *)(iVar4 + 0xe);
            __src = *(void **)(iVar4 + 0x10);
            uVar10 = __n + 3 & 0xffff;
            local_5c = (undefined1 *)CsrPmemAlloc(__n + 0x16 & 0xffff);
            puVar5 = (undefined1 *)(iVar4 + 5);
            *local_5c = 0x30;
            local_5c[1] = 0;
            local_5c[2] = 0x13;
            puVar7 = local_5c;
            do {
              puVar7[3] = 0;
              puVar8 = puVar7 + 2;
              puVar5 = puVar5 + 1;
              puVar7[4] = *puVar5;
              puVar7 = puVar8;
            } while (puVar8 != local_5c + 0x10);
            local_5c[0x13] = 0x71;
            local_5c[0x15] = (char)uVar10;
            local_5c[0x14] = (char)(uVar10 >> 8);
            if (__n != 0 && __src != (void *)0x0) {
              memcpy(local_5c + 0x16,__src,__n);
            }
            local_68 = (undefined2)(__n + 0x16);
            local_5e = local_68;
          }
          else {
            local_5c = (undefined1 *)FUN_00172c30(iVar4 + 6,&local_5e);
            pcVar9 = local_40;
          }
          CsrPmemFree(*(undefined4 *)(iVar4 + 0x10));
          *(undefined4 *)(iVar4 + 0x10) = 0;
          if (*(char *)(iVar4 + 0x14) == '\0') {
            uVar3 = 3;
          }
          else {
            uVar3 = 2;
          }
          *(undefined1 *)(iVar11 + 0x28) = uVar3;
          if (*(char *)(iVar4 + 5) == '\0') {
            uVar6 = 0xff;
          }
          else {
            uVar6 = 1;
          }
          iVar11 = ObexUtilGetRequestEx
                             (*(undefined4 *)(iVar11 + 0x1c),&local_58,pcVar9,0,0,0,0,local_5e,
                              &local_5c,uVar6,AvrcpImagingGetImageResultHandler,0);
joined_r0x00172e2e:
          if (iVar11 == 0) goto LAB_00172d28;
        }
      }
      else {
        if (param_2 != 3) goto LAB_00172d28;
        iVar4 = *param_1;
        iVar11 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar4 + 4));
        if ((iVar11 != 0) && (*(char *)(iVar11 + 0x20) == '\x02')) {
          if (*(char *)(iVar4 + 5) == '\0') {
            uVar6 = 0xff;
          }
          else {
            uVar6 = 1;
          }
          iVar11 = ObexUtilGetContinueRequest(*(undefined4 *)(iVar11 + 0x1c),uVar6);
          goto joined_r0x00172e2e;
        }
      }
      AvrcpImagingGetImageCfmSend
                (*(undefined1 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 2),0xf,0x24,0,0,0,0);
      goto LAB_00172d28;
    }
    iVar11 = *param_1;
    iVar4 = CsrCmnListSearchOffsetUint8(param_1 + 2,0x14,*(undefined1 *)(iVar11 + 4));
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x20) == '\x02')) {
      local_50 = 0x180d;
      builtin_strncpy(local_40,"x-bt/img-pro",0xc);
      local_34._0_1_ = 'p';
      local_34._1_1_ = 'e';
      local_34._2_1_ = 'r';
      local_34._3_1_ = 't';
      local_4c = local_4c & 0xffffff00;
      builtin_strncpy(local_30,"ies",4);
      local_5c = (undefined1 *)FUN_00172c30(iVar11 + 6,&local_5e);
      *(undefined2 *)(iVar4 + 0x18) = *(undefined2 *)(iVar11 + 2);
      *(undefined1 *)(iVar4 + 0x28) = 1;
      if (*(char *)(iVar11 + 5) == '\0') {
        uVar6 = 0xff;
      }
      else {
        uVar6 = 1;
      }
      iVar4 = ObexUtilGetRequestEx
                        (*(undefined4 *)(iVar4 + 0x1c),&local_50,local_40,0,0,0,0,local_5e,&local_5c
                         ,uVar6,AvrcpImagingGetImagePropertiesResultHandler,0);
      if (iVar4 == 0) goto LAB_00172d28;
    }
    uVar2 = *(undefined2 *)(iVar11 + 2);
    uVar3 = *(undefined1 *)(iVar11 + 4);
  }
  AvrcpImagingGetImagePropertiesCfmSend(uVar3,uVar2,0xf,0x24,0,0,0,0);
LAB_00172d28:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
