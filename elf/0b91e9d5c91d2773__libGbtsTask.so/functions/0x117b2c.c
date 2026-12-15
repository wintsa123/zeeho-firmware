// 功能：处理 AvSuspendInd。
// 名称：handleAvSuspendInd
// 地址：0x117b2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvSuspendInd(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  char cVar9;
  bool bVar10;

  iVar1 = __stack_chk_guard;
  uVar2 = getIndexFromShandle(param_1,**(undefined1 **)(param_2 + 4));
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 + (uVar2 + 0x22) * 8 == 0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 100),"null",4);
      *(undefined1 *)(iVar3 + 0x68) = 0;
    }
    else {
      iVar5 = param_1 + (short)uVar2 * 8;
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 100),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar5 + 0x116),
               (uint)*(byte *)(iVar5 + 0x114),*(uint *)(iVar5 + 0x110));
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s:%s","handleAvSuspendInd",iVar3 + 100);
  }
  uVar4 = (uint)*(byte *)(param_2 + 3);
  if (uVar4 == 0) {
    handleA2dpSuspendInd(param_2);
LAB_00117c2c:
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      return;
    }
  }
  else {
    cVar9 = **(char **)(param_2 + 4);
    iVar3 = uVar2 * 0x30 + param_1;
    bVar10 = uVar2 == 2;
    if (uVar2 < 3) {
      bVar10 = *(char *)(iVar3 + 0x2b) == cVar9;
    }
    if (bVar10) {
      if (*(char *)(iVar3 + 0x25) == '\x03') {
        bVar10 = true;
        uVar2 = 0;
        do {
          if (uVar2 == uVar4 - 1) {
            iVar5 = filtersRun(param_1,5);
            if (((iVar5 == 0) && (iVar5 = ap_is_log_enable(), iVar5 != 0)) &&
               (iVar5 = get_log_level(), 1 < iVar5)) {
              __android_log_print(4,&DAT_002fd634,"Error suspending stream (filter stop error)\n");
            }
            bVar10 = false;
            puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
            *(undefined1 *)((int)puVar6 + 3) = 0;
            *puVar6 = 0x1c;
            *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_2 + 2);
            *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_2 + 3);
            uVar7 = *(undefined4 *)(param_2 + 4);
            *(undefined1 *)(puVar6 + 6) = 0;
            *(undefined4 *)(puVar6 + 4) = uVar7;
            CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
            *(undefined1 *)(iVar3 + 0x25) = 2;
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
              __android_log_print(4,&DAT_002fd634,"Stream suspended\n");
              uVar4 = (uint)*(byte *)(param_2 + 3);
              goto LAB_00117ba4;
            }
            uVar4 = (uint)*(byte *)(param_2 + 3);
            uVar2 = uVar2 + 1 & 0xff;
            bVar10 = false;
            if (uVar4 <= uVar2) goto LAB_00117c20;
          }
          else {
LAB_00117ba4:
            uVar2 = uVar2 + 1 & 0xff;
            if (uVar4 <= uVar2) {
LAB_00117c20:
              handleA2dpSuspendInd(param_2);
              if (bVar10) goto LAB_00117c2c;
              if (iVar1 == __stack_chk_guard) {
                return;
              }
              goto LAB_00117d7a;
            }
          }
          cVar9 = *(char *)(*(int *)(param_2 + 4) + uVar2);
          if (*(char *)(iVar3 + 0x2b) != cVar9) goto LAB_00117c44;
        } while (*(char *)(iVar3 + 0x25) == '\x03');
      }
      uVar8 = 0x31;
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *(char *)((int)puVar6 + 3) = cVar9;
      *puVar6 = 0x1c;
    }
    else {
LAB_00117c44:
      uVar8 = 0x12;
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *(char *)((int)puVar6 + 3) = cVar9;
      *puVar6 = 0x1c;
    }
    *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(param_2 + 3);
    uVar7 = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(puVar6 + 6) = uVar8;
    *(undefined4 *)(puVar6 + 4) = uVar7;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
    if (iVar1 == __stack_chk_guard) {
      handleA2dpSuspendInd(param_2);
      return;
    }
  }
LAB_00117d7a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
