// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、get_btsnoop_dump_persist、btsnoop_close、btsnoop_capture，操作全局量 LAB_00295a96、LAB_00295a6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00295964
// 地址：0x295964
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00295964(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_98 [128];

  iVar1 = CsrPmemAlloc(0x18);
  *(char *)(iVar1 + 0x14) = (char)param_1;
  *(undefined1 *)(iVar1 + 0x15) = param_2;
  *(undefined4 *)(iVar1 + 4) = param_3;
  *(undefined4 *)(iVar1 + 8) = param_4;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  memset(auStack_98,0,0x80);
  iVar2 = get_btsnoop_dump_persist(auStack_98);
  if (iVar2 == 0) {
    btsnoop_close();
  }
  else {
    btsnoop_capture(auStack_98,param_1,param_3,0);
  }
  iVar2 = ap_get_module();
  if (iVar2 == 0x8103) {
    iVar2 = 8;
    goto LAB_00295a96;
  }
  if (iVar2 < 0x8104) {
    if (0x800a < iVar2) {
      if (iVar2 == 0x80f1) {
        iVar2 = 6;
        goto LAB_00295a96;
      }
      if (iVar2 < 0x80f2) {
        if (iVar2 - 0x800cU < 3) goto LAB_00295a6a;
      }
      else {
        if (iVar2 == 0x8101) {
          iVar2 = 6;
          goto LAB_00295a96;
        }
        if (iVar2 == 0x8102) {
          iVar2 = 7;
          goto LAB_00295a96;
        }
      }
      goto LAB_00295a8e;
    }
    if (0x8008 < iVar2) {
      iVar2 = 4;
      goto LAB_00295a96;
    }
    if (iVar2 < 0x8003) {
      if (0x8000 < iVar2) {
LAB_00295a6a:
        iVar2 = 1;
        goto LAB_00295a96;
      }
      if (iVar2 == 0x8000) goto LAB_00295a94;
    }
    else if (0x8006 < iVar2) goto LAB_00295a6a;
  }
  else if (iVar2 < 0x8208) {
    if (0x8205 < iVar2) goto LAB_00295a6e;
    if (iVar2 == 0x8203) {
LAB_00295a94:
      iVar2 = 3;
      goto LAB_00295a96;
    }
    if (iVar2 < 0x8204) {
      if (iVar2 == 0x8202) {
LAB_00295a6e:
        iVar2 = 2;
        goto LAB_00295a96;
      }
    }
    else {
      if (iVar2 == 0x8204) goto LAB_00295a6e;
      if (iVar2 == 0x8205) {
        iVar2 = 2;
        goto LAB_00295a96;
      }
    }
  }
  else if (iVar2 < 0x8413) {
    if ((0x840f < iVar2) || (iVar2 - 0x8301U < 2)) {
LAB_00295a7e:
      iVar2 = 5;
      goto LAB_00295a96;
    }
  }
  else if (iVar2 - 0x8414U < 3) goto LAB_00295a7e;
LAB_00295a8e:
  iVar2 = -1;
LAB_00295a96:
  if (iVar2 == 2) {
    if (param_1 == 6) {
      *(undefined1 *)(iVar1 + 0x14) = 2;
    }
    else if (param_1 == 5) {
      *(undefined1 *)(iVar1 + 0x14) = 1;
    }
    else if (param_1 == 7) {
      *(undefined1 *)(iVar1 + 0x14) = 3;
    }
    *(undefined1 *)(iVar1 + 0x15) = 1;
  }
  CsrTmBlueCoreTransportMsgTx(DAT_00485c14,iVar1);
  return;
}
