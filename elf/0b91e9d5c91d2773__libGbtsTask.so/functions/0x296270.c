// 功能：实现 CsrHciReassembleVendorSpecificEvents：处理相关业务逻辑；调用 CsrHciCheckHandlers、CsrMblkDestroy、CsrHciGetHandler、CsrMblkJoinChain、CsrHciSendVendorSpecificEventInd，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciReassembleVendorSpecificEvents
// 地址：0x296270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciReassembleVendorSpecificEvents(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = param_2 & 0xffff;
  iVar1 = CsrHciCheckHandlers(uVar3,uVar4,param_3,param_4,param_4);
  if (iVar1 == 0xffff) {
    CsrMblkDestroy(param_4);
    return;
  }
  if (param_3 == 0x80) {
    iVar2 = CsrHciGetHandler(uVar3,uVar4);
    if (iVar2 == 0) {
      CsrMblkDestroy(param_4);
      return;
    }
    CsrMblkJoinChain(*(undefined4 *)(iVar2 + 4),param_4);
    CsrHciSendVendorSpecificEventInd(iVar1,param_2,*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 4) = 0;
    return;
  }
  if (param_3 == 0xc0) {
    CsrHciSendVendorSpecificEventInd(iVar1,param_2,param_4);
    return;
  }
  if (param_3 == 0x40) {
    iVar1 = CsrHciGetHandler(uVar3,uVar4);
    if (iVar1 == 0) {
      CsrMblkDestroy(param_4);
      return;
    }
    *(undefined4 *)(iVar1 + 4) = param_4;
    return;
  }
  iVar1 = CsrHciGetHandler(uVar3,uVar4);
  if (iVar1 == 0) {
    CsrMblkDestroy(param_4);
    return;
  }
  CsrMblkJoinChain(*(undefined4 *)(iVar1 + 4),param_4);
  return;
}
