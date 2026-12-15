// 功能：实现 hfp_hang_up_current_accept_wait：执行同步、等待或加解锁操作；调用 ap_is_log_enable、get_log_level、__android_log_print、hfp_get_connection、__tls_get_addr，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_hang_up_current_accept_wait
// 地址：0x1281b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_hang_up_current_accept_wait(uint *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined1 auStack_b4 [8];
  char acStack_ac [128];
  int local_2c;

  iVar5 = hfAppInstData;
  local_2c = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      param_1 = (uint *)0x0;
      goto LAB_0012821a;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_00128370;
LAB_001281e8:
      uVar4 = hfp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          param_1 = (uint *)0x0;
          __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_hang_up_current_accept_wait");
          goto LAB_0012821a;
        }
        goto LAB_00128218;
      }
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
        *(undefined1 *)(iVar3 + 0xa4) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_hang_up_current_accept_wait",iVar3 + 0xa0);
      if (param_1 != (uint *)0x0) goto LAB_001281e8;
LAB_00128370:
      uVar4 = (uint)*(byte *)(iVar5 + 0xb16);
      if (*(char *)(iVar5 + uVar4 * 0x3b0 + 0x24) == '\0') {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_hang_up_current_accept_wait");
          goto LAB_0012821a;
        }
        goto LAB_00128218;
      }
    }
    iVar3 = get_time_ms();
    if (0x5db < (uint)(iVar3 - DAT_0047da5c)) {
      DAT_0047da5c = get_time_ms();
      iVar3 = iVar5 + uVar4 * 0x3b0;
      if (*(int *)(iVar3 + 0x114) - 2U < 2) {
        puVar7 = (undefined2 *)CsrPmemAlloc(8);
        uVar8 = *(undefined4 *)(iVar3 + 0x2c);
        *puVar7 = 0x1a;
      }
      else {
        if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
          if ((*(int *)(iVar3 + 0x11c) == 2) &&
             (*(char *)(iVar3 + 0x1a8) == '\x02' && *(int *)(iVar3 + 0x114) == 0)) {
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,&DAT_002fd634,"!!!current only one hold number!!!");
            }
            puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
            *(undefined1 *)(puVar7 + 4) = 0;
            *(undefined1 *)((int)puVar7 + 9) = 0;
            uVar8 = *(undefined4 *)(iVar5 + uVar4 * 0x3b0 + 0x2c);
            *puVar7 = 0x1b;
            goto LAB_001283f4;
          }
        }
        else {
          memset(acStack_ac,0,0x80);
          if (param_1 == (uint *)0x0) {
            hfp_get_connection_addr_by_index(0,auStack_b4);
          }
          param_1 = (uint *)read_device_info_by_addr(auStack_b4,acStack_ac,0x80);
          if (param_1 != (uint *)0x0) {
            pcVar6 = strstr(acStack_ac,"iPhone7");
            if (pcVar6 != (char *)0x0) {
              g_flag_iphone_three_call = 1;
            }
            pcVar6 = strstr(acStack_ac,"iPhone");
            if (pcVar6 != (char *)0x0) {
              iVar5 = iVar5 + uVar4 * 0x3b0;
              puVar7 = (undefined2 *)CsrPmemAlloc(8);
              uVar8 = *(undefined4 *)(iVar5 + 0x2c);
              *puVar7 = 0x1a;
              *(undefined4 *)(puVar7 + 2) = uVar8;
              CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar7);
              puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
              *(undefined1 *)(puVar7 + 4) = 3;
              *(undefined1 *)((int)puVar7 + 9) = 0;
              uVar2 = CSR_BT_HF_IFACEQUEUE;
              uVar8 = *(undefined4 *)(iVar5 + 0x2c);
              *puVar7 = 0x1b;
              *(undefined4 *)(puVar7 + 2) = uVar8;
              CsrSchedMessagePut(uVar2,0x10e,puVar7);
              goto LAB_0012821a;
            }
          }
        }
        puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)((int)puVar7 + 9) = 0;
        *(undefined1 *)(puVar7 + 4) = 1;
        uVar8 = *(undefined4 *)(iVar5 + uVar4 * 0x3b0 + 0x2c);
        *puVar7 = 0x1b;
      }
LAB_001283f4:
      param_1 = (uint *)0x1;
      *(undefined4 *)(puVar7 + 2) = uVar8;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar7);
      goto LAB_0012821a;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      param_1 = (uint *)0x0;
      __android_log_print(6,&DAT_002fd634,"repeat cmd,avoid shake");
      goto LAB_0012821a;
    }
  }
LAB_00128218:
  param_1 = (uint *)0x0;
LAB_0012821a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
