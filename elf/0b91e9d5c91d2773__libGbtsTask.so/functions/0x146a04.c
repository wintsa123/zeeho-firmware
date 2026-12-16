// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrPmemAlloc，使用字符串 "Supported formats in the server: "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00146a04
// 地址：0x146a04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00146a04(int param_1)

{
  char cVar1;
  void *__dest;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  char *__src;
  size_t __n;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 auStack_108 [44];
  undefined4 uStack_dc;
  char acStack_ac [124];
  char *pcStack_30;
  int iStack_2c;
  uint local_28;
  undefined4 uStack_24;
  int local_1c;

  iVar7 = *(int *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x102b) = 0;
  local_1c = __stack_chk_guard;
  if ((*(short *)(iVar7 + 2) != 0x20) || (*(short *)(iVar7 + 4) != 0xd)) {
    *(undefined1 *)(param_1 + 0x102a) = 0;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_28 = (uint)*(ushort *)(iVar7 + 4);
      __android_log_print(6,&DAT_002fd634,&DAT_00311090,*(undefined2 *)(iVar7 + 2));
    }
    if (local_1c == __stack_chk_guard) {
      return;
    }
LAB_00146b9e:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar3 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(iVar7 + 6);
  *(undefined4 *)(param_1 + 0x102c) = uVar3;
  uVar3 = *(undefined4 *)(iVar7 + 0x14);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar7 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined1 *)(param_1 + 0x102a) = 3;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"Supported formats in the server:\n");
  }
  uVar6 = (uint)*(ushort *)(iVar7 + 8);
  if ((int)(uVar6 << 0x1f) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634," -Vcard 2.1\n");
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 8);
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634," -Vcard 3.0\n");
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 8);
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634," -Vcal 1.0\n");
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 8);
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634," -Ical 2.0\n");
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 8);
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634," -Vnote\n");
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 8);
  }
  if ((int)(uVar6 << 0x1a) < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634," -Vmessage\n");
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 8);
  }
  if ((((int)(uVar6 << 0x10) < 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634," -Any other type of object\n");
  }
  iVar2 = gOppPinst;
  if ((*(byte *)(param_1 + 0x10) & 0xfd) != 1) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"Getting default VCard... srmp = %d \n",
                          *(undefined1 *)(param_1 + 0x1031));
    }
    if (*(char *)(param_1 + 0x1031) == '\0') {
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)((int)puVar4 + 3) = 0;
      *(undefined1 *)(puVar4 + 1) = 1;
      iVar7 = __stack_chk_guard;
      *puVar4 = 5;
      if (local_1c == iVar7) goto LAB_000dfd6c;
    }
    else {
      *(char *)(param_1 + 0x1031) = *(char *)(param_1 + 0x1031) + -1;
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar4 + 1) = 1;
      *(undefined1 *)((int)puVar4 + 3) = 1;
      iVar7 = __stack_chk_guard;
      *puVar4 = 5;
      if (local_1c == iVar7) {
LAB_000dfd6c:
        CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
        return;
      }
    }
    goto LAB_00146b9e;
  }
  if (local_1c != __stack_chk_guard) goto LAB_00146b9e;
  local_28 = *(undefined4 *)(iVar7 + 0x10);
  uStack_24 = *(undefined4 *)(iVar7 + 0x14);
  local_1c = __stack_chk_guard;
  if (gOppPinst == 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      if (local_1c == __stack_chk_guard) {
        pcVar8 = "putMsg oppc not init";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar8);
        return;
      }
      goto LAB_00146724;
    }
  }
  else {
    pcVar8 = (char *)(gOppPinst + 0x27);
    strncpy(pcVar8,(char *)(param_1 + 0x27),0xfff);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcStack_30 = pcVar8;
      __android_log_print(4,&DAT_002fd634,"type:%d,name:%s",*(undefined1 *)(iVar2 + 0x11));
    }
    iVar7 = gOppPinst;
    cVar1 = *(char *)(iVar2 + 0x11);
    if (cVar1 == '\x01') {
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (local_1c == __stack_chk_guard) {
            __n = 0xd;
            __src = "text/x-vcard";
            pcVar8 = "own_card.vcf";
            goto LAB_0014656e;
          }
        }
        else if (*(char *)(gOppPinst + 0x13) == '\0') {
          if (*(char *)(gOppPinst + 0x14) == '\0') {
            if (local_1c == __stack_chk_guard) {
              __n = 0xd;
              __src = "text/x-vcard";
              pcVar8 = "own_card1.vcf";
              goto LAB_0014656e;
            }
          }
          else if (local_1c == __stack_chk_guard) {
            __n = 0xd;
            __src = "text/x-vcard";
            pcVar8 = "two_vobjects.vcf";
            goto LAB_0014656e;
          }
        }
        else if (local_1c == __stack_chk_guard) {
          __n = 0xd;
          __src = "text/x-vcard";
          pcVar8 = "own_card2.vcf";
          goto LAB_0014656e;
        }
        goto LAB_00146724;
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        if (local_1c == __stack_chk_guard) {
          pcVar8 = "putvcard oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
    else if (cVar1 == '\x02') {
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (local_1c == __stack_chk_guard) {
            __n = 0x11;
            __src = "text/x-vcalendar";
            pcVar8 = "own_cal.vcs";
            goto LAB_0014656e;
          }
        }
        else if (local_1c == __stack_chk_guard) {
          __n = 0x11;
          __src = "text/x-vcalendar";
          pcVar8 = "own_cal1.vcs";
LAB_0014656e:
          iStack_2c = __stack_chk_guard;
          if (gOppPinst == 0) {
            iVar7 = ap_is_log_enable();
            if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
              __android_log_print(6,&DAT_002fd634,"putObject oppc not init");
            }
          }
          else {
            memset(auStack_108,0,0x58);
            memset(acStack_ac,0,0x80);
            strcpy(acStack_ac,pcVar8);
            iVar2 = CsrBtStat(acStack_ac,auStack_108);
            if (iVar2 == 0) {
              iVar2 = CsrBtFopen(acStack_ac,"rb");
              *(int *)(iVar7 + 0x18) = iVar2;
              if (iVar2 == 0) {
                iVar7 = ap_is_log_enable();
                if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                  __android_log_print(6,&DAT_002fd634,"Failed to open file (%s)!\n",acStack_ac);
                }
              }
              else {
                *(undefined4 *)(iVar7 + 0x20) = 0;
                *(undefined4 *)(iVar7 + 0x1c) = uStack_dc;
                uVar3 = CsrTimeGet(0);
                *(undefined4 *)(iVar7 + 0x1034) = uVar3;
                uVar3 = CsrUtf82Ucs2ByteString(pcVar8);
                if (__src == (char *)0x0) {
                  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
                  uVar5 = *(undefined4 *)(iVar7 + 0x1c);
                  *(undefined4 *)(puVar4 + 8) = uVar3;
                  puVar4[4] = (short)__n;
                  *(undefined4 *)(puVar4 + 6) = uVar5;
                  *(undefined4 *)(puVar4 + 2) = 0;
                  *puVar4 = 3;
                }
                else {
                  __dest = (void *)CsrPmemAlloc(__n);
                  memcpy(__dest,__src,__n);
                  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
                  uVar5 = *(undefined4 *)(iVar7 + 0x1c);
                  *(undefined4 *)(puVar4 + 8) = uVar3;
                  puVar4[4] = (short)__n;
                  *(undefined4 *)(puVar4 + 6) = uVar5;
                  *(void **)(puVar4 + 2) = __dest;
                  *puVar4 = 3;
                  if (__n != 0) {
                    *(undefined1 *)((int)__dest + (__n - 1)) = 0;
                  }
                }
                CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar4);
                iVar7 = ap_is_log_enable();
                if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                  __android_log_print(6,&DAT_002fd634,"Putting %s...\n",acStack_ac);
                }
              }
            }
            else {
              iVar7 = ap_is_log_enable();
              if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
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
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        if (local_1c == __stack_chk_guard) {
          pcVar8 = "putVcal oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
    else if (cVar1 == '\x03') {
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (local_1c == __stack_chk_guard) {
            __n = 0x10;
            __src = "text/x-vmessage";
            pcVar8 = "own_msg.vmg";
            goto LAB_0014656e;
          }
        }
        else if (local_1c == __stack_chk_guard) {
          __n = 0x10;
          __src = "text/x-vmessage";
          pcVar8 = "own_msg1.vmg";
          goto LAB_0014656e;
        }
        goto LAB_00146724;
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        if (local_1c == __stack_chk_guard) {
          pcVar8 = "putVmsg oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
    else {
      if (cVar1 != '\x04') {
        if (local_1c == __stack_chk_guard) {
          putAnyType(pcVar8,local_28,uStack_24);
          return;
        }
        goto LAB_00146724;
      }
      if (gOppPinst != 0) {
        if (*(char *)(gOppPinst + 0x12) == '\x01') {
          if (local_1c == __stack_chk_guard) {
            __n = 0xd;
            __src = "text/x-vnote";
            pcVar8 = "own_note.vnt";
            goto LAB_0014656e;
          }
        }
        else if (local_1c == __stack_chk_guard) {
          __n = 0xd;
          __src = "text/x-vnote";
          pcVar8 = "own_note1.vnt";
          goto LAB_0014656e;
        }
        goto LAB_00146724;
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        if (local_1c == __stack_chk_guard) {
          pcVar8 = "putVnote oppc not init";
          goto LAB_000dff8c;
        }
        goto LAB_00146724;
      }
    }
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_00146724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
