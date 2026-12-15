// 功能：实现 hiddControlIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "GOC_BT_HIDD_GET_PROTOCOL"，并访问全局量 LAB_001036c6，按多分支选择处理路径。
// 名称：hiddControlIndHandler
// 地址：0x103644
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hiddControlIndHandler(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 uVar13;
  size_t __n;
  size_t __n_00;
  char acStack_13ac [2500];
  char cStack_9e8;
  char local_9e7 [2499];
  int local_24;

  local_24 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0x32);
  memset(pvVar3,0,0x32);
  pvVar3 = (void *)CsrPmemAlloc(0x32);
  memset(pvVar3,0,0x32);
  bVar1 = *(byte *)(param_2 + 2);
  if (bVar1 == 0x60) {
    puVar4 = (undefined1 *)CsrPmemAlloc(2);
    *puVar4 = 0;
    puVar4[1] = 0;
    uVar13 = *(undefined1 *)(param_1 + 0xd);
    pcVar12 = "GOC_BT_HIDD_GET_PROTOCOL";
LAB_001036c6:
    pcVar10 = (char *)0x0;
    puVar4[1] = uVar13;
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar5 = 2;
    *(undefined1 *)(puVar5 + 1) = 0xa0;
    puVar5[2] = 2;
    *(undefined1 **)(puVar5 + 4) = puVar4;
    *(undefined1 *)((int)puVar5 + 3) = 0;
    CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
    goto LAB_001036f2;
  }
  if (bVar1 < 0x61) {
    if (bVar1 == 0x10) {
      switch(*(undefined1 *)(param_2 + 3)) {
      case 0:
        pcVar10 = "GOC_BT_HIDD_NOP";
        pcVar12 = "GOC_BT_HIDD_CONTROL";
        break;
      case 1:
        pcVar10 = "GOC_BT_HIDD_HARD_RESET";
        pcVar12 = "GOC_BT_HIDD_CONTROL";
        break;
      case 2:
        pcVar10 = "GOC_BT_HIDD_SOFT_RESET";
        pcVar12 = "GOC_BT_HIDD_CONTROL";
        break;
      case 3:
        pcVar10 = "GOC_BT_HIDD_SUSPEND";
        pcVar12 = "GOC_BT_HIDD_CONTROL";
        break;
      case 4:
        pcVar10 = "GOC_BT_HIDD_EXIT_SUSPEND";
        pcVar12 = "GOC_BT_HIDD_CONTROL";
        break;
      case 5:
        iVar6 = ap_is_log_enable();
        if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
          pcVar10 = "GOC_BT_HIDD_VC_UNPLUG";
          pcVar12 = "GOC_BT_HIDD_CONTROL";
        }
        else {
          __android_log_print(4,&DAT_002fd634,"Unplug not expected in CSR_BT_HIDD_CONTROL_IND");
          pcVar10 = "GOC_BT_HIDD_VC_UNPLUG";
          pcVar12 = "GOC_BT_HIDD_CONTROL";
        }
        break;
      default:
        iVar6 = ap_is_log_enable();
        if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 1)) {
          pcVar10 = (char *)0x0;
          pcVar12 = "GOC_BT_HIDD_CONTROL";
        }
        else {
          pcVar10 = (char *)0x0;
          __android_log_print(6,&DAT_002fd634,"Unexpected Parameter:%02Xh ",
                              *(undefined1 *)(param_2 + 3));
          pcVar12 = "GOC_BT_HIDD_CONTROL";
        }
      }
      goto LAB_001036f2;
    }
    if (bVar1 < 0x11) {
      if (bVar1 == 0) {
        pcVar12 = "GOC_BT_HIDD_HANDSHAKE";
        pcVar10 = (char *)0x0;
        goto LAB_001036f2;
      }
    }
    else {
      if (bVar1 == 0x40) {
        *(undefined2 *)(param_1 + 10) = 2;
        if (*(char *)(param_1 + 0xf) == 'd') {
          if ((*(short *)(param_2 + 4) == 0) || (*(char *)(*(int *)(param_2 + 8) + 1) != '\x02'))
          goto LAB_0010397c;
          if (*(char *)(param_1 + 0x15) == '\0') {
            __n = 6;
            __n_00 = 5;
            pcVar12 = (char *)0x46d358;
          }
          else {
            pcVar12 = acStack_13ac;
            pcVar10 = pcVar12;
            do {
              pcVar9 = pcVar10 + 1;
              *pcVar10 = (char)pcVar10 - (char)pcVar12;
              pcVar10 = pcVar9;
            } while (pcVar9 != &cStack_9e8);
            __n = 0x9c5;
            __n_00 = 0x9c4;
          }
LAB_00103a5c:
          pvVar3 = (void *)CsrPmemAlloc(__n);
          puVar4 = memset(pvVar3,0,__n);
          memcpy(puVar4 + 1,pcVar12,__n_00);
        }
        else {
          if (*(char *)(param_1 + 0xf) == -0x38) {
            if ((*(short *)(param_2 + 4) != 0) && (*(char *)(*(int *)(param_2 + 8) + 1) == '\x01'))
            {
              if (*(char *)(param_1 + 0x15) == '\0') {
                __n = 10;
                __n_00 = 9;
                pcVar12 = (char *)&DAT_0046d3cc;
              }
              else {
                pcVar12 = &cStack_9e8;
                pcVar10 = pcVar12;
                sVar8 = 1;
                do {
                  sVar7 = sVar8 + 1;
                  pcVar10 = pcVar10 + 1;
                  *pcVar10 = (char)sVar8;
                  sVar8 = sVar7;
                } while (sVar7 != 0x9c5);
                __n_00 = 0x9c4;
                __n = 0x9c5;
              }
              goto LAB_00103a5c;
            }
LAB_0010397c:
            puVar4 = (undefined1 *)CsrPmemAlloc(1);
            *puVar4 = 0;
            pcVar10 = (char *)0x0;
            puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
            *(undefined1 *)(puVar5 + 1) = 0;
            puVar5[2] = 0;
            *(undefined4 *)(puVar5 + 4) = 0;
            *puVar5 = 2;
            *(undefined1 *)((int)puVar5 + 3) = 2;
            pcVar12 = "GOC_BT_HIDD_GET_REPORT";
            CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
            goto LAB_001036f2;
          }
          __n = 1;
          puVar4 = (undefined1 *)CsrPmemAlloc();
          *puVar4 = 0;
        }
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"Sending %d bytes",__n);
        }
        pcVar10 = (char *)0x0;
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        puVar5[2] = (short)__n;
        *(undefined1 **)(puVar5 + 4) = puVar4;
        *puVar5 = 2;
        *(undefined1 *)(puVar5 + 1) = 0xa0;
        *(undefined1 *)((int)puVar5 + 3) = 1;
        pcVar12 = "GOC_BT_HIDD_GET_REPORT";
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
        goto LAB_001036f2;
      }
      if (bVar1 == 0x50) {
        cVar2 = *(char *)(param_2 + 3);
        if (cVar2 == '\x01') {
          uVar13 = 0;
          pcVar10 = "GOC_BT_HIDD_INPUT_REPORT";
        }
        else if (cVar2 == '\x02') {
          uVar13 = 0;
          pcVar10 = "GOC_BT_HIDD_OUTPUT_REPORT";
        }
        else if (cVar2 == '\x03') {
          uVar13 = 0;
          pcVar10 = "GOC_BT_HIDD_FEATURE_REPORT";
        }
        else {
          uVar13 = 2;
          pcVar10 = (char *)0x0;
          if (cVar2 == '\0') {
            uVar13 = 0;
            pcVar10 = "GOC_BT_HIDD_OTHER";
          }
        }
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar5 + 1) = 0;
        *puVar5 = 2;
        puVar5[2] = 0;
        *(undefined4 *)(puVar5 + 4) = 0;
        *(undefined1 *)((int)puVar5 + 3) = uVar13;
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
        if (*(int *)(param_2 + 8) == 0) {
          pcVar12 = "GOC_BT_HIDD_SET_REPORT";
        }
        else {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"DataLength: %i, data: ",
                                *(ushort *)(param_2 + 4) - 1);
          }
          if (*(ushort *)(param_2 + 4) < 2) {
            pcVar12 = "GOC_BT_HIDD_SET_REPORT";
          }
          else {
            uVar11 = 1;
            do {
              iVar6 = ap_is_log_enable();
              if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                __android_log_print(4,&DAT_002fd634,"%02x ",
                                    *(undefined1 *)(*(int *)(param_2 + 8) + uVar11));
              }
              uVar11 = uVar11 + 1 & 0xff;
            } while (uVar11 < *(ushort *)(param_2 + 4));
            pcVar12 = "GOC_BT_HIDD_SET_REPORT";
          }
        }
        goto LAB_001036f2;
      }
    }
  }
  else {
    if (bVar1 == 0x90) {
      pcVar10 = (char *)0x0;
      pcVar12 = "GOC_BT_HIDD_SET_IDLE";
      *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(*(int *)(param_2 + 8) + 1);
      puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar5 = 2;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 3) = 0;
      puVar5[2] = 0;
      *(undefined4 *)(puVar5 + 4) = 0;
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
      goto LAB_001036f2;
    }
    if (bVar1 < 0x91) {
      if (bVar1 == 0x70) {
        *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 3);
        if (*(char *)(param_2 + 3) == '\0') {
          pcVar10 = "GOC_BT_HIDD_BOOT_PROTOCOL";
        }
        else if (*(char *)(param_2 + 3) == '\x01') {
          pcVar10 = "GOC_BT_HIDD_REPORT_PROTOCOL";
        }
        else {
          pcVar10 = (char *)0x0;
        }
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar5 + 1) = 0;
        *puVar5 = 2;
        *(undefined1 *)((int)puVar5 + 3) = 0;
        puVar5[2] = 0;
        pcVar12 = "GOC_BT_HIDD_SET_PROTOCOL";
        *(undefined4 *)(puVar5 + 4) = 0;
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
        goto LAB_001036f2;
      }
      if (bVar1 == 0x80) {
        puVar4 = (undefined1 *)CsrPmemAlloc(2);
        *puVar4 = 0;
        puVar4[1] = 0;
        uVar13 = *(undefined1 *)(param_1 + 0xe);
        pcVar12 = "GOC_BT_HIDD_GET_IDLE";
        goto LAB_001036c6;
      }
    }
    else {
      if (bVar1 == 0xa0) {
        pcVar10 = (char *)0x0;
        pcVar12 = "GOC_BT_HIDD_DATA";
        goto LAB_001036f2;
      }
      if (bVar1 == 0xb0) {
        pcVar10 = (char *)0x0;
        pcVar12 = "GOC_BT_HIDD_DATC";
        goto LAB_001036f2;
      }
    }
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
    __android_log_print(6,&DAT_002fd634,"Unexpected TransactionType");
  }
  pcVar12 = (char *)0x0;
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar5 = 2;
  *(undefined1 *)((int)puVar5 + 3) = 3;
  *(undefined1 *)(puVar5 + 1) = 0;
  puVar5[2] = 0;
  pcVar10 = (char *)0x0;
  *(undefined4 *)(puVar5 + 4) = 0;
  CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
LAB_001036f2:
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"TransactionType: %s, Parameter: %s",pcVar12,pcVar10);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
