// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、FUN_0015ac2c、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "--| obex MBLK"，并访问全局量 PTR_LAB_00159e4c_1_00465464，根据条件分支处理。
// 名称：FUN_0015ed1c
// 地址：0x15ed1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ed1c(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  char local_25;
  int local_24;

  local_25 = '\x01';
  if (param_2 == 0) {
    uVar5 = *(ushort *)(param_1 + 0x1e) & 1;
  }
  else {
    uVar5 = 0;
  }
  local_24 = __stack_chk_guard;
  uVar1 = *(ushort *)(param_1 + 0x3a);
  if (((uVar5 == 0) || (uVar1 <= *(ushort *)(param_1 + 0x5e))) ||
     (1 < *(byte *)((uint)*(byte *)(param_1 + 0xb0) + param_1 + 0xb0) - 0x12)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    uVar5 = *(ushort *)(param_1 + 0x3c);
    if (uVar1 < *(ushort *)(param_1 + 0x3c)) {
      uVar5 = uVar1;
    }
    uVar2 = CsrPmemAlloc(uVar5);
    uVar3 = uVar2;
    if (param_2 != 0) {
      uVar3 = (*(code *)(&PTR_LAB_00159e4c_1_00465464)[*(byte *)(param_1 + 0xb1)])
                        (param_1,uVar2,&local_25);
      if ((*(char *)(param_1 + 0xcf) == '\x03') && (*(int *)(param_1 + 0xd8) != 0)) {
        uVar3 = FUN_0015ac2c(param_1,uVar3,&local_25);
      }
    }
  }
  else {
    sVar6 = uVar1 - *(ushort *)(param_1 + 0x5e);
    uVar2 = CsrPmemAlloc(sVar6);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"--| obex MBLK");
    }
    uVar3 = CsrMblkDataCreate(uVar2,sVar6,1);
    *(undefined4 *)(param_1 + 0x4c) = uVar3;
    uVar3 = uVar2;
  }
  while (((local_25 != '\0' && ((uint)*(byte *)(param_1 + 0xbd) < (uint)*(byte *)(param_1 + 0xbe)))
         && (uVar3 = (*(code *)(&PTR_LAB_00159e4c_1_00465464)
                               [*(byte *)((uint)*(byte *)(param_1 + 0xbd) + param_1 + 0xb1)])
                               (param_1,uVar3,&local_25), local_25 != '\0'))) {
    *(undefined2 *)(param_1 + 0x34) = 0;
    *(char *)(param_1 + 0xbd) = *(char *)(param_1 + 0xbd) + '\x01';
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 << 0xf < 0) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    if (*(int *)(param_1 + 0x4c) == 0) {
      CsrBtCml2caDataReq_struct
                (iVar4,*(undefined2 *)(param_1 + 0x3e),uVar2,*(undefined1 *)(param_1 + 2));
      CsrBtCmPutMessageDownstream();
    }
    else {
      CsrBtCml2caDataReq_struct(iVar4,0,*(int *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 2));
      CsrBtCmPutMessageDownstream();
    }
    FUN_0015eca0(param_1);
  }
  else {
    CsrBtCmDataReq_struct(iVar4,*(undefined2 *)(param_1 + 0x3e),uVar2);
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (((*(undefined1 **)(param_1 + 0xc4) != (undefined1 *)0x0) &&
      (*(byte *)(param_1 + 0xbe) <= *(byte *)(param_1 + 0xbd))) &&
     (FUN_0015d08c(param_1,**(undefined1 **)(param_1 + 0xc4)), *(char *)(param_1 + 0xe) == '\a')) {
    CsrBtCmDataBufferEmptyReq_struct(*(undefined4 *)(param_1 + 0x1c));
    CsrBtCmPutMessageDownstream();
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
