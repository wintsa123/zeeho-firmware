// 功能：实现 gap_anser_paired：处理相关业务逻辑；调用 FUN_001335c4、CsrStrToInt、CsrPmemAlloc、ap_is_log_enable、get_log_level，使用字符串 "gocgap"，并访问全局量 LAB_00133956，根据条件分支处理。
// 名称：gap_anser_paired
// 地址：0x1338ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void gap_anser_paired(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if (param_3 == 2) {
    iVar2 = FUN_001335c4(param_1,param_2);
    if (iVar2 == 0) {
      uVar4 = CsrStrToInt(param_5);
      puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
      *(char *)(puVar3 + 1) = (char)param_4;
      iVar2 = __stack_chk_guard;
      *puVar3 = 0xf;
      *(undefined4 *)(puVar3 + 2) = param_1;
      *(undefined4 *)(puVar3 + 4) = param_2;
      *(undefined4 *)(puVar3 + 8) = uVar4;
      *(undefined1 *)(puVar3 + 10) = 0;
      *(undefined1 *)((int)puVar3 + 0xd) = 1;
      *(undefined1 *)(puVar3 + 6) = 1;
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar4 = read_pair_list_count();
        __android_log_print(4,"gocgap",
                            "paired devices more than %d,and current have no idle device in pairlist"
                            ,uVar4);
      }
LAB_00133956:
      puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
      *(undefined1 *)(puVar3 + 1) = 0;
      iVar2 = __stack_chk_guard;
      *puVar3 = 0xf;
      *(undefined4 *)(puVar3 + 2) = param_1;
      *(undefined4 *)(puVar3 + 4) = param_2;
      *(undefined4 *)(puVar3 + 8) = 0;
      *(undefined1 *)(puVar3 + 10) = 0;
      *(undefined1 *)((int)puVar3 + 0xd) = 1;
      *(undefined1 *)(puVar3 + 6) = 1;
    }
joined_r0x00133928:
    if (iVar1 == iVar2) {
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102);
      return;
    }
  }
  else {
    if (param_3 == 3) {
      iVar2 = FUN_001335c4(param_1,param_2);
      if (iVar2 != 0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar4 = read_pair_list_count();
          __android_log_print(4,"gocgap",
                              "paired devices more than %d,and current have no idle device in pairlist"
                              ,uVar4);
        }
        goto LAB_00133956;
      }
      CsrBtScPasskeyResSendEx(param_4,param_1,param_2,defGlobalPinLen,defGlobalPin,1,1,0);
    }
    else if (param_3 == 4) {
      iVar2 = FUN_001335c4(param_1,param_2);
      if (iVar2 == 0) {
        puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
        *(char *)(puVar3 + 1) = (char)param_4;
        iVar2 = __stack_chk_guard;
        *puVar3 = 0x11;
        *(undefined4 *)(puVar3 + 2) = param_1;
        *(undefined4 *)(puVar3 + 4) = param_2;
        *(undefined1 *)(puVar3 + 7) = 0;
        *(undefined1 *)((int)puVar3 + 0xd) = 1;
        *(undefined1 *)(puVar3 + 6) = 1;
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar4 = read_pair_list_count();
          __android_log_print(4,"gocgap",
                              "paired devices more than %d,and current have no idle device in pairlist"
                              ,uVar4);
        }
        puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
        *(undefined1 *)(puVar3 + 1) = 0;
        iVar2 = __stack_chk_guard;
        *puVar3 = 0x11;
        *(undefined4 *)(puVar3 + 2) = param_1;
        *(undefined4 *)(puVar3 + 4) = param_2;
        *(undefined1 *)(puVar3 + 7) = 0;
        *(undefined1 *)((int)puVar3 + 0xd) = 1;
        *(undefined1 *)(puVar3 + 6) = 1;
      }
      goto joined_r0x00133928;
    }
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
