// 功能：实现 CsrBtCmSmAuthoriseResHandler：处理相关业务逻辑；调用 dm_sm_authorise_rsp、CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2、CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmAuthoriseResHandler
// 地址：0x1a18c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmAuthoriseResHandler(int *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 uStack_28;
  int local_24;

  iVar4 = *param_1;
  piVar5 = (int *)(iVar4 + 4);
  local_2c = *piVar5;
  uStack_28 = *(undefined4 *)(iVar4 + 8);
  local_30[0] = *(undefined1 *)(iVar4 + 0x14);
  local_24 = __stack_chk_guard;
  dm_sm_authorise_rsp(local_30,*(undefined2 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 0xe),
                      *(undefined1 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12),0);
  uVar2 = *(ushort *)(iVar4 + 0x12);
  uVar3 = uVar2 & 0xfffd;
  if ((uVar2 == 5 || uVar3 == 1) && (*(short *)(iVar4 + 0xc) == 2)) {
    iVar1 = *(int *)(iVar4 + 8);
    uVar3 = *(ushort *)(iVar4 + 0xe);
    param_1[0x189] = *piVar5;
    param_1[0x18a] = iVar1;
    uVar2 = *(ushort *)(iVar4 + 0x12);
    param_1[0x188] = (uint)uVar3;
    uVar3 = uVar2 & 0xfffd;
  }
  if (((uVar3 == 0 || uVar2 == 4) && (*(short *)(iVar4 + 0xc) == 3)) &&
     (iVar4 = CsrBtCmRfcFindRfcConnElementFromDeviceAddrState1OrState2(param_1,piVar5,5,6),
     iVar4 != 0)) {
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(*(int *)(iVar4 + 0xc) + 8),0);
    CsrBtCmPutMessageDownstream();
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
