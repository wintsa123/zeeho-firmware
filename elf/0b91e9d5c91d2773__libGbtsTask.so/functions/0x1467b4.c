// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtFclose、CsrTimeGet、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "Put succeeded in %dms "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001467b4
// 地址：0x1467b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001467b4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  char *__src;
  size_t __n;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined1 auStack_108 [44];
  undefined4 uStack_dc;
  char acStack_ac [124];
  char *local_30;
  int iStack_2c;
  undefined4 local_28;
  int local_24;

  iVar9 = *(int *)(param_1 + 4);
  local_24 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x18) != 0) {
    CsrBtFclose();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(char *)(iVar9 + 2) == ' ') {
    uVar6 = CsrTimeGet(0);
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,"Put succeeded in %dms\n",
                          (uVar6 - *(int *)(param_1 + 0x1034)) / 1000);
    }
    uVar8 = *(uint *)(param_1 + 0x1034);
    if ((uVar8 == 0 || uVar8 <= uVar6) && (uVar8 != 0 && uVar6 != uVar8)) {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        uVar3 = __aeabi_uidiv(((*(uint *)(param_1 + 0x1c) & 0x1fffffff) >> 7) * 1000000,
                              uVar6 - *(int *)(param_1 + 0x1034));
        __android_log_print(6,&DAT_002fd634,"Average Datarate %dkbps\n",uVar3);
      }
      ap_send_opp_push_succeed(param_1 + 8);
    }
    *(undefined4 *)(param_1 + 0x1034) = 0;
    cVar1 = *(char *)(param_1 + 0x10);
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Put failed - error code: %02X!\n",
                          *(undefined1 *)(iVar9 + 2));
    }
    ap_send_opp_push_failed(param_1 + 8);
    cVar1 = *(char *)(param_1 + 0x10);
  }
  if (cVar1 == '\x03') {
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,"Getting default VCard... srmp = %d \n",
                          *(undefined1 *)(param_1 + 0x1031));
    }
    if (*(char *)(param_1 + 0x1031) == '\0') {
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)((int)puVar5 + 3) = 0;
      *(undefined1 *)(puVar5 + 1) = 1;
      iVar9 = __stack_chk_guard;
      *puVar5 = 5;
      if (local_24 == iVar9) goto LAB_000dfd6c;
    }
    else {
      *(char *)(param_1 + 0x1031) = *(char *)(param_1 + 0x1031) + -1;
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar5 + 1) = 1;
      *(undefined1 *)((int)puVar5 + 3) = 1;
      iVar9 = __stack_chk_guard;
      *puVar5 = 5;
      if (local_24 == iVar9) {
LAB_000dfd6c:
        CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
        return;
      }
    }
LAB_001468a0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(char *)(param_1 + 0x12) != '\x01') {
    if (*(char *)(param_1 + 0x13) == '\x01') {
      *(undefined1 *)(param_1 + 0x13) = 0;
    }
    if (*(char *)(param_1 + 0x14) == '\x01') {
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      __android_log_print(6,&DAT_002fd634,"Disconnecting, please wait...\n\n\n");
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar5 + 1) = 1;
    iVar9 = __stack_chk_guard;
    *puVar5 = 2;
    if (local_24 == iVar9) goto LAB_000dfd6c;
    goto LAB_001468a0;
  }
  iVar9 = ap_is_log_enable();
  if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
    __android_log_print(4,&DAT_002fd634,"putTwoObj == TRUE");
  }
  iVar4 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x12) = 0;
  iVar2 = __stack_chk_guard;
  iVar9 = gOppPinst;
  if (local_24 != iVar4) goto LAB_001468a0;
  local_28 = *(undefined4 *)(param_1 + 8);
  local_24 = *(undefined4 *)(param_1 + 0xc);
  if (gOppPinst == 0) {
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
      if (iVar2 == __stack_chk_guard) {
        pcVar10 = "putMsg oppc not init";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar10);
        return;
      }
      goto LAB_00146724;
    }
  }
  else {
    pcVar10 = (char *)(gOppPinst + 0x27);
    strncpy(pcVar10,(char *)(param_1 + 0x27),0xfff);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_30 = pcVar10;
      __android_log_print(4,&DAT_002fd634,"type:%d,name:%s",*(undefined1 *)(iVar9 + 0x11));
    }
    iVar4 = gOppPinst;
    cVar1 = *(char *)(iVar9 + 0x11);
    if (cVar1 == '\x01') {
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (iVar2 == __stack_chk_guard) {
            __n = 0xd;
            __src = "text/x-vcard";
            pcVar10 = "own_card.vcf";
            goto LAB_0014656e;
          }
        }
        else if (*(char *)(gOppPinst + 0x13) == '\0') {
          if (*(char *)(gOppPinst + 0x14) == '\0') {
            if (iVar2 == __stack_chk_guard) {
              __n = 0xd;
              __src = "text/x-vcard";
              pcVar10 = "own_card1.vcf";
              goto LAB_0014656e;
            }
          }
          else if (iVar2 == __stack_chk_guard) {
            __n = 0xd;
            __src = "text/x-vcard";
            pcVar10 = "two_vobjects.vcf";
            goto LAB_0014656e;
          }
        }
        else if (iVar2 == __stack_chk_guard) {
          __n = 0xd;
          __src = "text/x-vcard";
          pcVar10 = "own_card2.vcf";
          goto LAB_0014656e;
        }
        goto LAB_00146724;
      }
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        if (iVar2 == __stack_chk_guard) {
          pcVar10 = "putvcard oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
    else if (cVar1 == '\x02') {
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (iVar2 == __stack_chk_guard) {
            __n = 0x11;
            __src = "text/x-vcalendar";
            pcVar10 = "own_cal.vcs";
            goto LAB_0014656e;
          }
        }
        else if (iVar2 == __stack_chk_guard) {
          __n = 0x11;
          __src = "text/x-vcalendar";
          pcVar10 = "own_cal1.vcs";
LAB_0014656e:
          iStack_2c = __stack_chk_guard;
          if (gOppPinst == 0) {
            iVar9 = ap_is_log_enable();
            if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
              __android_log_print(6,&DAT_002fd634,"putObject oppc not init");
            }
          }
          else {
            memset(auStack_108,0,0x58);
            memset(acStack_ac,0,0x80);
            strcpy(acStack_ac,pcVar10);
            iVar9 = CsrBtStat(acStack_ac,auStack_108);
            if (iVar9 == 0) {
              iVar9 = CsrBtFopen(acStack_ac,"rb");
              *(int *)(iVar4 + 0x18) = iVar9;
              if (iVar9 == 0) {
                iVar9 = ap_is_log_enable();
                if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
                  __android_log_print(6,&DAT_002fd634,"Failed to open file (%s)!\n",acStack_ac);
                }
              }
              else {
                *(undefined4 *)(iVar4 + 0x20) = 0;
                *(undefined4 *)(iVar4 + 0x1c) = uStack_dc;
                uVar3 = CsrTimeGet(0);
                *(undefined4 *)(iVar4 + 0x1034) = uVar3;
                uVar3 = CsrUtf82Ucs2ByteString(pcVar10);
                if (__src == (char *)0x0) {
                  puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
                  uVar7 = *(undefined4 *)(iVar4 + 0x1c);
                  *(undefined4 *)(puVar5 + 8) = uVar3;
                  puVar5[4] = (short)__n;
                  *(undefined4 *)(puVar5 + 6) = uVar7;
                  *(undefined4 *)(puVar5 + 2) = 0;
                  *puVar5 = 3;
                }
                else {
                  __dest = (void *)CsrPmemAlloc(__n);
                  memcpy(__dest,__src,__n);
                  puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
                  uVar7 = *(undefined4 *)(iVar4 + 0x1c);
                  *(undefined4 *)(puVar5 + 8) = uVar3;
                  puVar5[4] = (short)__n;
                  *(undefined4 *)(puVar5 + 6) = uVar7;
                  *(void **)(puVar5 + 2) = __dest;
                  *puVar5 = 3;
                  if (__n != 0) {
                    *(undefined1 *)((int)__dest + (__n - 1)) = 0;
                  }
                }
                CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar5);
                iVar9 = ap_is_log_enable();
                if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
                  __android_log_print(6,&DAT_002fd634,"Putting %s...\n",acStack_ac);
                }
              }
            }
            else {
              iVar9 = ap_is_log_enable();
              if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
                __android_log_print(6,&DAT_002fd634,
                                    "Failed to get information about the file (%s)!\n",acStack_ac);
              }
            }
          }
          if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        goto LAB_00146724;
      }
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        if (iVar2 == __stack_chk_guard) {
          pcVar10 = "putVcal oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
    else if (cVar1 == '\x03') {
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (iVar2 == __stack_chk_guard) {
            __n = 0x10;
            __src = "text/x-vmessage";
            pcVar10 = "own_msg.vmg";
            goto LAB_0014656e;
          }
        }
        else if (iVar2 == __stack_chk_guard) {
          __n = 0x10;
          __src = "text/x-vmessage";
          pcVar10 = "own_msg1.vmg";
          goto LAB_0014656e;
        }
        goto LAB_00146724;
      }
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        if (iVar2 == __stack_chk_guard) {
          pcVar10 = "putVmsg oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
    else {
      if (cVar1 != '\x04') {
        if (iVar2 == __stack_chk_guard) {
          putAnyType(pcVar10,local_28,local_24);
          return;
        }
        goto LAB_00146724;
      }
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (iVar2 == __stack_chk_guard) {
            __n = 0xd;
            __src = "text/x-vnote";
            pcVar10 = "own_note.vnt";
            goto LAB_0014656e;
          }
        }
        else if (iVar2 == __stack_chk_guard) {
          __n = 0xd;
          __src = "text/x-vnote";
          pcVar10 = "own_note1.vnt";
          goto LAB_0014656e;
        }
        goto LAB_00146724;
      }
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
        if (iVar2 == __stack_chk_guard) {
          pcVar10 = "putVnote oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00146724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
