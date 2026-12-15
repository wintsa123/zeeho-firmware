// 功能：实现 CsrBtHfCommonAtCmdPrimReqHandler：处理相关业务逻辑；调用 block、sendCindStatus、CsrPmemAlloc、__stack_chk_fail、ap_is_log_enable，使用字符串 "GocBtHfXStateHfCopsReqHandler state:%d,linkty…"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtHfCommonAtCmdPrimReqHandler
// 地址：0x17b6f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017b8d8) */
/* WARNING: Removing unreachable block (ram,0x0017ab8a) */
/* WARNING: Removing unreachable block (ram,0x0017a946) */
/* WARNING: Removing unreachable block (ram,0x0017a9ba) */
/* WARNING: Removing unreachable block (ram,0x0017b52e) */
/* WARNING: Removing unreachable block (ram,0x0017b55e) */
/* WARNING: Removing unreachable block (ram,0x0017b49e) */
/* WARNING: Removing unreachable block (ram,0x0017b46e) */
/* WARNING: Removing unreachable block (ram,0x0017b4fe) */
/* WARNING: Removing unreachable block (ram,0x0017b4ce) */
/* WARNING: Removing unreachable block (ram,0x0017aa2e) */
/* WARNING: Removing unreachable block (ram,0x0017ab16) */
/* WARNING: Removing unreachable block (ram,0x0017b6e8) */

void CsrBtHfCommonAtCmdPrimReqHandler(undefined2 *param_1,undefined2 *param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined2 uVar5;
  char *__s;
  undefined2 *puVar6;
  undefined4 *__s_00;
  size_t sVar7;
  void *__s_01;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  uint unaff_r5;
  int iVar14;
  int iVar15;
  uint uVar16;
  ushort uStack_2e;
  void *pvStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  uint uStack_1c;

  uVar13 = __stack_chk_guard;
  switch(*param_2) {
  case 10:
    iVar8 = *(int *)(param_1 + 8);
    uStack_1c = __stack_chk_guard;
    if ((*(char *)(param_1 + 6) == '\x01') &&
       (*(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0xf) == '\x01')) {
      sendCindStatus();
      return;
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar13 = __stack_chk_guard;
    uVar12 = *(undefined4 *)(iVar8 + 4);
    *puVar6 = 0x800f;
    puVar6[8] = 3;
    *(undefined4 *)(puVar6 + 2) = uVar12;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    if (uStack_1c != uVar13) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = *param_1;
    break;
  case 0xb:
    iVar15 = *(int *)(param_1 + 8);
    uStack_1c = __stack_chk_guard;
    iVar8 = ap_is_log_enable();
    if ((iVar8 == 0) || (iVar8 = get_log_level(), iVar8 < 2)) {
      cVar1 = *(char *)(param_1 + 6);
    }
    else {
      uStack_24 = (uint)*(byte *)(iVar15 + 10);
      puStack_28 = (undefined1 *)
                   (uint)*(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0xf)
      ;
      __android_log_print(4,&DAT_002fd634,
                          "GocBtHfXStateHfCopsReqHandler state:%d,linktype:%d,forceResendingFormat:%d"
                          ,*(undefined1 *)(param_1 + 6));
      cVar1 = *(char *)(param_1 + 6);
    }
    uVar13 = __stack_chk_guard;
    if ((cVar1 == '\x01') &&
       (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
       *(char *)(iVar8 + 0xf) == '\x01')) {
      if (*(char *)(iVar15 + 10) == '\0') {
        *(undefined4 *)(iVar8 + 0x1c) = 0xb;
        if (uStack_1c == uVar13) goto LAB_000e42a4;
      }
      else {
        CsrBtHfAtCopsSetCommandSend(param_1,*(undefined1 *)(iVar15 + 8),*(undefined1 *)(iVar15 + 9))
        ;
        if (uStack_1c == __stack_chk_guard) {
LAB_000e42a4:
          CsrBtHfAtCopsQuerySend(param_1);
          return;
        }
      }
LAB_0017a82e:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar13 = __stack_chk_guard;
    uVar12 = *(undefined4 *)(iVar15 + 4);
    *puVar6 = 0x8010;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 2) = uVar12;
    puVar6[6] = 3;
    if (uStack_1c != uVar13) goto LAB_0017a82e;
    uVar5 = *param_1;
    break;
  case 0xc:
    iVar8 = *(int *)(param_1 + 8);
    uStack_1c = __stack_chk_guard;
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar15 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar15 + 0xf) == '\x01')) && (*(byte *)(iVar15 + 4) - 2 < 2)) {
      __s_00 = (undefined4 *)CsrStrDup("AT+CNUM\r");
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 0xd;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 8;
LAB_000e67a8:
      CsrBtHfHsSendCmDataReq(param_1,iVar8,__s_00);
      return;
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar13 = __stack_chk_guard;
    uVar12 = *(undefined4 *)(iVar8 + 4);
    *puVar6 = 0x8012;
    puVar6[4] = 3;
    *(undefined4 *)(puVar6 + 2) = uVar12;
    if (uStack_1c != uVar13) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = *param_1;
    break;
  case 0xd:
    iVar8 = *(int *)(param_1 + 8);
    uStack_1c = __stack_chk_guard;
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar15 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar15 + 0xf) == '\x01')) && (*(byte *)(iVar15 + 4) - 2 < 2)) {
      __s_00 = (undefined4 *)CsrStrDup("AT+CLCC\r");
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 0xc;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 8;
      goto LAB_000e67a8;
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar13 = __stack_chk_guard;
    uVar12 = *(undefined4 *)(iVar8 + 4);
    *puVar6 = 0x8014;
    puVar6[4] = 3;
    *(undefined4 *)(puVar6 + 2) = uVar12;
    if (uStack_1c != uVar13) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = *param_1;
    break;
  case 0xe:
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      cVar1 = *(char *)(*(int *)(param_1 + 8) + 8);
      __s_00 = (undefined4 *)CsrStrDup("AT+CMEE=?\r");
      if (cVar1 == '\0') {
        *(undefined1 *)(__s_00 + 2) = 0x30;
      }
      else {
        *(undefined1 *)(__s_00 + 2) = 0x31;
      }
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 0x10;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 10;
      goto LAB_000e67a8;
    }
    puVar10 = (undefined1 *)0x8015;
    goto LAB_000e1744;
  case 0xf:
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      cVar1 = *(char *)(*(int *)(param_1 + 8) + 8);
      __s_00 = (undefined4 *)CsrStrDup("AT+CLIP=?\r");
      if (cVar1 == '\0') {
        *(undefined1 *)(__s_00 + 2) = 0x30;
      }
      else {
        *(undefined1 *)(__s_00 + 2) = 0x31;
      }
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 10;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 10;
      goto LAB_000e67a8;
    }
    puVar10 = (undefined1 *)0x8016;
    goto LAB_000e1744;
  case 0x10:
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      CsrBtHfAtCcwaSend(param_1,*(undefined1 *)(*(int *)(param_1 + 8) + 8));
      return;
    }
    puVar10 = (undefined1 *)0x8017;
    goto LAB_000e1744;
  case 0x11:
    piVar11 = *(int **)(_FUN_0017ac04 + 0x17aba6 + FUN_0017ac04);
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      if (*piVar11 == *piVar11) {
        sendSetCmer(param_1,*(undefined1 *)(*(int *)(param_1 + 8) + 8));
        return;
      }
    }
    else if (*piVar11 == *piVar11) {
      puVar10 = (undefined1 *)0x8018;
      goto LAB_000e1744;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x12:
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      cVar1 = *(char *)(*(int *)(param_1 + 8) + 8);
      __s_00 = (undefined4 *)CsrStrDup("AT+NREC=?\r");
      if (cVar1 == '\0') {
        *(undefined1 *)(__s_00 + 2) = 0x30;
      }
      else {
        *(undefined1 *)(__s_00 + 2) = 0x31;
      }
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 0x19;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 10;
      goto LAB_000e67a8;
    }
    puVar10 = (undefined1 *)0x8019;
    goto LAB_000e1744;
  case 0x13:
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      cVar1 = *(char *)(*(int *)(param_1 + 8) + 8);
      __s_00 = (undefined4 *)CsrStrDup("AT+BVRA=?\r");
      if (cVar1 == '\0') {
        *(undefined1 *)(__s_00 + 2) = 0x30;
      }
      else {
        *(undefined1 *)(__s_00 + 2) = 0x31;
      }
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 0x11;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 10;
      goto LAB_000e67a8;
    }
    puVar10 = &DAT_0000801a;
LAB_000e1744:
    CsrBtHfSendHfGeneralCfmMsg(param_1,3,puVar10);
    return;
  case 0x14:
    iVar8 = *(int *)(param_1 + 8);
    uStack_1c = __stack_chk_guard;
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar15 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar15 + 0xf) == '\x01')) && (*(byte *)(iVar15 + 4) - 2 < 2)) {
      uVar12 = *(undefined4 *)(iVar8 + 8);
      __s_00 = (undefined4 *)CsrStrDup("AT+BINP=?\r");
      *(char *)(__s_00 + 2) = (char)uVar12 + '0';
      iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
      if (*(int *)(iVar8 + 0x88) == 0) {
        *(undefined4 *)(iVar8 + 0x88) = 0x12;
      }
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = 10;
      goto LAB_000e67a8;
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar13 = __stack_chk_guard;
    uVar12 = *(undefined4 *)(iVar8 + 4);
    *puVar6 = 0x801c;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 2) = uVar12;
    puVar6[6] = 3;
    if (uStack_1c != uVar13) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = *param_1;
    break;
  case 0x15:
    piVar11 = *(int **)(_FUN_0017aaa8 + 0x17aa4a + FUN_0017aaa8);
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) == '\x01')) && (*(byte *)(iVar8 + 4) - 2 < 2)) {
      if (*piVar11 == *piVar11) {
        CsrBtHfAtVtsSend(param_1,*(undefined1 *)(*(int *)(param_1 + 8) + 8));
        return;
      }
    }
    else if (*piVar11 == *piVar11) {
      puVar10 = (undefined1 *)0x801e;
      goto LAB_000e1744;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x16:
    goto CsrBtHfpHandler;
  case 0x17:
    goto CsrBtHfpHandler;
  case 0x18:
    iVar8 = *(int *)(param_1 + 8);
    if (((*(char *)(param_1 + 6) == '\x01') &&
        (iVar15 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar15 + 0xf) == '\x01')) && (*(byte *)(iVar15 + 4) - 2 < 2)) {
      __s = *(char **)(iVar8 + 0xc);
      bVar2 = *(byte *)(iVar8 + 8);
      uStack_1c = __stack_chk_guard;
      if (bVar2 < 2) {
        sVar7 = strlen(__s);
        if (bVar2 == 1) {
          uVar13 = (sVar7 & 0xffff) + 4 & 0xffff;
          iVar8 = CsrPmemAlloc(uVar13);
          CsrStrNCpyZero(iVar8,&DAT_00313b34,uVar13);
          if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x88) == 0) {
            sVar7 = strlen(__s);
            memcpy((void *)(iVar8 + 4),__s,sVar7);
            *(undefined4 *)(*(int *)(param_1 + 0x14) * 0xe8 + *(int *)(param_1 + 0x10) + 0x88) =
                 0x17;
          }
        }
        else {
          uVar13 = (sVar7 & 0xffff) + 3 & 0xffff;
          iVar8 = CsrPmemAlloc(uVar13);
          CsrStrNCpyZero(iVar8,&DAT_00313b3c,uVar13);
          if (*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x88) == 0) {
            sVar7 = strlen(__s);
            memcpy((void *)(iVar8 + 3),__s,sVar7);
            *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x88) =
                 0x16;
          }
        }
      }
      else {
        uVar13 = 8;
        iVar8 = CsrStrDup("AT+BLDN\r");
        iVar15 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
        if (*(int *)(iVar15 + 0x88) == 0) {
          uVar13 = 8;
          *(undefined4 *)(iVar15 + 0x88) = 0x18;
        }
      }
      CsrBtHfHsSendCmDataReq(param_1,uVar13,iVar8);
      if (uStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
    else {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar12 = *(undefined4 *)(iVar8 + 4);
      uVar5 = *param_1;
      puVar6[4] = 3;
      *(undefined4 *)(puVar6 + 2) = uVar12;
      *puVar6 = 0x8023;
      CsrSchedMessagePut(uVar5,0x10e,puVar6);
      if (uVar13 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      __s = *(char **)(iVar8 + 0xc);
    }
    CsrPmemFree(__s);
    return;
  case 0x19:
    goto CsrBtHfpHandler;
  case 0x1a:
    goto CsrBtHfpHandler;
  case 0x1b:
    goto CsrBtHfpHandler;
  case 0x1c:
CsrBtHfpHandler:
    CsrBtHfpHandler();
    return;
  default:
    return;
  case 0x20:
    iVar15 = *(int *)(param_1 + 8);
    iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
    uStack_1c = __stack_chk_guard;
    if (*(char *)(iVar8 + 0xf) == '\x01') {
      if ((*(byte *)(iVar8 + 4) - 2 < 2) && (*(int *)(iVar8 + 0x24) != 0)) {
        iVar15 = *(int *)(param_1 + 8);
        uStack_24 = __stack_chk_guard;
        iVar14 = (uint)*(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0x2c)
                 * 2;
        iVar8 = iVar14 + 7;
        uStack_1c = unaff_r5;
        __s_00 = (undefined4 *)CsrPmemAlloc(iVar14 + 8U);
        memset(__s_00,0,iVar14 + 8U);
        *__s_00 = 0x422b5441;
        *(undefined2 *)(__s_00 + 1) = 0x4149;
        *(undefined1 *)((int)__s_00 + 6) = 0x3d;
        if (iVar8 == 7) {
          iVar15 = 7;
        }
        else {
          uVar16 = iVar14 - 1U >> 1;
          puVar9 = __s_00;
          uVar13 = 8;
          do {
            bVar2 = *(byte *)(iVar15 + 8);
            if (uVar13 < iVar14 + 6U) {
              *(undefined1 *)(puVar9 + 2) = 0x2c;
            }
            else {
              *(undefined1 *)(puVar9 + 2) = 0xd;
            }
            uVar4 = uVar13 + 2;
            *(byte *)((int)puVar9 + 7) = (bVar2 & 1) + 0x30;
            if (uVar13 < iVar14 + 6U) {
              *(ushort *)(iVar15 + 8) = *(ushort *)(iVar15 + 8) >> 1;
            }
            puVar9 = (undefined4 *)((int)puVar9 + 2);
            uVar13 = uVar4;
          } while (uVar4 != (uVar16 + 5) * 2);
          iVar15 = uVar16 * 2 + 9;
        }
        *(undefined1 *)((int)__s_00 + iVar15) = 0;
        iVar15 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
        if (*(int *)(iVar15 + 0x88) == 0) {
          *(undefined4 *)(iVar15 + 0x88) = 0x1b;
        }
        if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        goto LAB_000e67a8;
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar12 = *(undefined4 *)(iVar15 + 4);
      *puVar6 = 0x8030;
      puVar6[4] = 1;
      *(undefined4 *)(puVar6 + 2) = uVar12;
    }
    else {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar12 = *(undefined4 *)(iVar15 + 4);
      *puVar6 = 0x8030;
      puVar6[4] = 3;
      *(undefined4 *)(puVar6 + 2) = uVar12;
    }
    if (uStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = *param_1;
    break;
  case 0x22:
    if (((*(char *)(param_1 + 6) != '\x01') ||
        (iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
        *(char *)(iVar8 + 0xf) != '\x01')) || (1 < *(byte *)(iVar8 + 4) - 2)) {
      puVar10 = (undefined1 *)0x8033;
      goto LAB_000e1744;
    }
    sVar3 = *(short *)(*(int *)(param_1 + 8) + 10);
    uVar5 = *(undefined2 *)(*(int *)(param_1 + 8) + 8);
    uStack_24 = __stack_chk_guard;
    iVar8 = CsrCmnListSearchOffsetUint16
                      (*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0xd0,8,uVar5);
    if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) == '\0')) {
      uVar12 = 3;
    }
    else {
      if ((*(char *)(iVar8 + 0xd) == '\0') || (*(short *)(iVar8 + 10) != sVar3)) {
        *(undefined1 *)(iVar8 + 0xd) = 1;
        *(short *)(iVar8 + 10) = sVar3;
        uStack_2e = 8;
        __s_01 = (void *)CsrPmemAlloc(8);
        pvStack_2c = memset(__s_01,0,(uint)uStack_2e);
        memcpy(pvStack_2c,"AT+BIEV=",(uint)uStack_2e);
        puStack_28 = (undefined1 *)CsrPmemAlloc(0xc);
        *puStack_28 = 0;
        puStack_28[1] = 0;
        puStack_28[2] = 0;
        puStack_28[3] = 0;
        puStack_28[4] = 0;
        puStack_28[5] = 0;
        puStack_28[6] = 0;
        puStack_28[7] = 0;
        puStack_28[8] = 0;
        puStack_28[9] = 0;
        puStack_28[10] = 0;
        puStack_28[0xb] = 0;
        CsrIntToBase10(uVar5,puStack_28);
        appendString(&pvStack_2c,&uStack_2e,&puStack_28);
        *(undefined1 *)((int)pvStack_2c + (uStack_2e - 1)) = 0x2c;
        puStack_28 = (undefined1 *)CsrPmemAlloc(0xc);
        *puStack_28 = 0;
        puStack_28[1] = 0;
        puStack_28[2] = 0;
        puStack_28[3] = 0;
        puStack_28[4] = 0;
        puStack_28[5] = 0;
        puStack_28[6] = 0;
        puStack_28[7] = 0;
        puStack_28[8] = 0;
        puStack_28[9] = 0;
        puStack_28[10] = 0;
        puStack_28[0xb] = 0;
        CsrIntToBase10(sVar3,puStack_28);
        appendString(&pvStack_2c,&uStack_2e,&puStack_28);
        *(undefined1 *)((int)pvStack_2c + (uStack_2e - 1)) = 0xd;
        iVar8 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
        if (*(int *)(iVar8 + 0x88) == 0) {
          *(undefined4 *)(iVar8 + 0x88) = 0x22;
        }
        CsrBtHfHsSendCmDataReq(param_1,uStack_2e,pvStack_2c);
        goto LAB_0017e71c;
      }
      uVar12 = 0xffff;
    }
    CsrBtHfSendHfGeneralCfmMsg(param_1,uVar12,0x8033);
LAB_0017e71c:
    if (uStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  CsrSchedMessagePut(uVar5,0x10e);
  return;
}
