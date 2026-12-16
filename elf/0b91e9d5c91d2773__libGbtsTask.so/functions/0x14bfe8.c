// 功能：实现 CsrBtHiddActivateIdleHandler：处理相关业务逻辑；调用 CsrBtBdAddrZero、CsrBtBdAddrEq、CsrPmemFree、FUN_0014bbb8、CsrGeneralExceptionWithInfo，使用字符串 "Wrong bdAddr handle"，并访问全局量 DAT_0030255c，根据条件分支处理。
// 名称：CsrBtHiddActivateIdleHandler
// 地址：0x14bfe8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddActivateIdleHandler(undefined4 *param_1)

{
  undefined2 uVar1;
  void *__dest;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined1 auStack_2c [8];
  int local_24;

  puVar5 = (undefined2 *)*param_1;
  local_24 = __stack_chk_guard;
  CsrBtBdAddrZero(auStack_2c);
  if ((param_1[0xb] == 0) || (*(int *)(puVar5 + 0x16) == 0)) {
    if ((param_1[8] == 0) || (*(int *)(puVar5 + 0x12) == 0)) {
      if ((*(char *)((int)param_1 + 0x7f) == '\0') || (*(char *)(param_1 + 0x1e) != '\0')) {
        *(undefined1 *)((int)param_1 + 0x7f) = 1;
        iVar4 = CsrBtBdAddrEq(param_1 + 4,puVar5 + 0xc);
        if (iVar4 == 0) {
          uVar2 = *(undefined4 *)(puVar5 + 0xe);
          param_1[4] = *(undefined4 *)(puVar5 + 0xc);
          param_1[5] = uVar2;
        }
        uVar1 = puVar5[0x10];
        *(undefined2 *)(param_1 + 3) = puVar5[1];
        *(undefined2 *)(param_1 + 7) = uVar1;
        if (param_1[8] != 0) {
          CsrPmemFree();
        }
        uVar1 = puVar5[0x14];
        param_1[8] = *(undefined4 *)(puVar5 + 0x12);
        *(undefined2 *)(param_1 + 10) = uVar1;
        if (param_1[0xb] != 0) {
          CsrPmemFree();
        }
        iVar4 = *(int *)(puVar5 + 4);
        param_1[0xb] = *(undefined4 *)(puVar5 + 0x16);
        if ((iVar4 != 0) && (*(char *)(puVar5 + 2) == '\x01')) {
          param_1[0xc] = iVar4;
        }
        if ((*(int *)(puVar5 + 8) != 0) && (*(char *)(puVar5 + 6) == '\x01')) {
          param_1[0x13] = *(int *)(puVar5 + 8);
        }
        uVar1 = puVar5[10];
        *(undefined1 *)(param_1 + 0x1e) = 0;
        *(undefined2 *)(param_1 + 0x1b) = uVar1;
        FUN_0014bbb8(param_1);
      }
      else {
        *(undefined1 *)((int)param_1 + 0x7a) = 1;
        if (*(short *)(param_1 + 3) == puVar5[1]) {
          iVar4 = CsrBtBdAddrEq(param_1 + 4,puVar5 + 0xc);
          if (iVar4 == 0) {
            CsrGeneralExceptionWithInfo
                      (&DAT_0030255c,*(undefined2 *)(param_1 + 0x21),*puVar5,"Wrong bdAddr handle",
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
                       ,0x140);
          }
          CsrPmemFree(*(undefined4 *)(puVar5 + 0x12));
          CsrPmemFree(*(undefined4 *)(puVar5 + 0x16));
          CsrPmemFree(*(undefined4 *)(puVar5 + 4));
          CsrPmemFree(*(undefined4 *)(puVar5 + 8));
        }
        else {
          CsrGeneralExceptionWithInfo
                    (&DAT_0030255c,*(undefined2 *)(param_1 + 0x21),*puVar5,"Wrong app handle",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/device/code/csr_bt_hidd_sef.c"
                     ,0x14e);
        }
      }
      bVar3 = 0;
      *(undefined1 *)((int)param_1 + 0x7b) = 0;
      iVar4 = CsrBtBdAddrEq(auStack_2c,puVar5 + 0xc);
      if ((iVar4 == 0) &&
         (bVar3 = *(byte *)((int)param_1 + 0x76) & 2, (*(byte *)((int)param_1 + 0x76) & 2) != 0)) {
        *(undefined1 *)((int)param_1 + 0x7a) = 1;
        param_1[0x21] = 4;
        CsrBtHiddActivateCfmSend(param_1,0,0x19);
        FUN_0014bb60(param_1,0x11);
      }
      else {
        param_1[0x21] = 2;
        param_1[9] = 1;
        if (param_1[0xb] == 0) {
          CsrBtHiddActivateCfmSend(param_1,2,0x19);
        }
        else {
          __dest = (void *)CsrPmemAlloc(*(undefined2 *)(param_1 + 10));
          memcpy(__dest,(void *)param_1[0xb],(uint)*(ushort *)(param_1 + 10));
          CsrBtCmSdsRegisterReqExtSend
                    (*(undefined2 *)((int)param_1 + 0xe),__dest,*(undefined2 *)(param_1 + 10),bVar3)
          ;
        }
      }
      goto LAB_0014c0b0;
    }
    *(undefined1 *)(param_1 + 0x20) = 1;
    iVar4 = *(int *)(puVar5 + 0x16);
    if (iVar4 != 0) {
      if (param_1[0xb] != 0) goto LAB_0014c01c;
      goto LAB_0014c022;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 1;
    if (*(int *)(puVar5 + 0x16) != 0) {
LAB_0014c01c:
      CsrPmemFree();
      iVar4 = *(int *)(puVar5 + 0x16);
LAB_0014c022:
      uVar1 = puVar5[0x14];
      param_1[0xb] = iVar4;
      *(undefined2 *)(param_1 + 10) = uVar1;
    }
  }
  iVar4 = *(int *)(puVar5 + 0x12);
  if (iVar4 != 0) {
    if (param_1[8] != 0) {
      CsrPmemFree();
      iVar4 = *(int *)(puVar5 + 0x12);
    }
    uVar1 = puVar5[0x10];
    param_1[8] = iVar4;
    *(undefined2 *)(param_1 + 7) = uVar1;
  }
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  param_1[0x21] = 2;
  if (param_1[9] != 0) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe));
  }
  if (param_1[6] != 0) {
    CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe),param_1[6],0);
  }
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  if (*(int *)(puVar5 + 0x16) != 0) {
    param_1[9] = 1;
  }
  if (*(int *)(puVar5 + 0x12) != 0) {
    param_1[6] = 2;
  }
  *(undefined1 *)((int)param_1 + 0x7f) = 1;
  iVar4 = CsrBtBdAddrEq(param_1 + 4,puVar5 + 0xc);
  if (iVar4 == 0) {
    uVar2 = *(undefined4 *)(puVar5 + 0xe);
    param_1[4] = *(undefined4 *)(puVar5 + 0xc);
    param_1[5] = uVar2;
  }
  iVar4 = *(int *)(puVar5 + 4);
  *(undefined2 *)(param_1 + 3) = puVar5[1];
  if ((iVar4 != 0) && (*(char *)(puVar5 + 2) == '\x01')) {
    param_1[0xc] = iVar4;
  }
  if ((*(int *)(puVar5 + 8) != 0) && (*(char *)(puVar5 + 6) == '\x01')) {
    param_1[0x13] = *(int *)(puVar5 + 8);
  }
  uVar1 = puVar5[10];
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0x1b) = uVar1;
  FUN_0014bbb8(param_1);
LAB_0014c0b0:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
