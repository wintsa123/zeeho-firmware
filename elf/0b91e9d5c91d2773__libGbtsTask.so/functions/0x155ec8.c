// 功能：实现 CsrBtMapcAddNotiReqHandler：设置、写入或发送数据；调用 CsrCmnListSearchOffsetAddr、CsrCmnListElementAddFirst、memset、CsrCmnListSearchOffsetUint8、CsrBtMapcGetNewNotiInstanceId，操作全局量 DAT_003d0900、DAT_001536c5，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcAddNotiReqHandler
// 地址：0x155ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcAddNotiReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  void *__s;
  int iVar10;

  iVar4 = __stack_chk_guard;
  puVar9 = (undefined4 *)(param_2 + 4);
  iVar5 = CsrCmnListSearchOffsetAddr(param_1 + 0x5c,8,puVar9);
  if (iVar5 == 0) {
    iVar5 = CsrCmnListElementAddFirst(param_1 + 0x5c,0x44);
    __s = (void *)(iVar5 + 0x10);
    memset(__s,0,0x18);
    *(undefined1 *)(iVar5 + 0x28) = 0xff;
    *(undefined1 *)(iVar5 + 0x3d) = 0xff;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x38) = 0;
    uVar8 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(iVar5 + 8) = *puVar9;
    *(undefined4 *)(iVar5 + 0xc) = uVar8;
    *(undefined1 *)(iVar5 + 0x3c) = 0;
    uVar3 = *(ushort *)(param_2 + 0x12);
    uVar1 = *(undefined2 *)(param_2 + 0x14);
    *(int *)(iVar5 + 0x40) = param_1;
    *(ushort *)(iVar5 + 0x30) = uVar3 & 0xfffe;
    *(undefined2 *)(iVar5 + 0x32) = uVar1;
  }
  else {
    __s = (void *)(iVar5 + 0x10);
  }
  iVar6 = CsrCmnListSearchOffsetUint8(__s,8,*(undefined1 *)(param_2 + 0xc));
  if (iVar6 == 0) {
    iVar6 = CsrCmnListElementAddFirst(__s,0x10);
    *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(param_2 + 0xc);
    uVar1 = *(undefined2 *)(param_2 + 0xe);
    uVar2 = *(undefined2 *)(param_2 + 0x10);
    *(undefined1 *)(iVar6 + 0xe) = 0;
    iVar10 = *(int *)(iVar5 + 0x18);
    *(undefined2 *)(iVar6 + 10) = uVar1;
    *(undefined2 *)(iVar6 + 0xc) = uVar2;
    if (iVar10 == 1) {
      uVar8 = CsrBtMapcGetNewNotiInstanceId(param_1);
      *(char *)(iVar5 + 0x28) = (char)uVar8;
      uVar8 = ObexUtilInitEx(CSR_BT_MAPC_IFACEQUEUE,iVar5,uVar8,0,0);
      *(undefined4 *)(iVar5 + 0x2c) = uVar8;
      ObexUtilServAddAddress(uVar8,*puVar9,*(undefined4 *)(param_2 + 8));
      ObexUtilServActivateStartEx
                (*(undefined4 *)(iVar5 + 0x2c),*(undefined2 *)(iVar5 + 0x30),0x1133,&DAT_003d0900,
                 *(undefined1 *)(param_1 + 0x74),*(undefined2 *)(param_1 + 0x76),0,0xfffe,0xfffe,
                 0xffff,0,0x100000,&DAT_001536c5,&DAT_00153e95,0,0,&DAT_00153e01,0x1533c9,0,
                 &DAT_001535d1,0,*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x16),1);
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(4);
    uVar1 = *(undefined2 *)(param_2 + 0xe);
    *puVar7 = 0x8200;
    puVar7[1] = 0x20;
    CsrSchedMessagePut(uVar1,300,puVar7);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
