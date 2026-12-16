// 功能：实现 CsrBtAvMakeConnectable：处理相关业务逻辑；调用 CsrBtCml2caConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvMakeConnectable
// 地址：0x169be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvMakeConnectable(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x760) == 0) {
    if (*(int *)(param_1 + 0x768) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x80000;
    }
  }
  else {
    uVar4 = 0x80000;
  }
  if ((*(int *)(param_1 + 0x764) != 0) || (*(int *)(param_1 + 0x76c) != 0)) {
    uVar4 = uVar4 | 0x40000;
  }
  uVar3 = 0x1305;
  if (*(int *)(param_1 + 0x764) != 0 || *(int *)(param_1 + 0x760) != 0) {
    uVar3 = 0x110d;
  }
  CsrBtCml2caConnectAcceptReq_struct
            (CSR_BT_AV_IFACEQUEUE,0x19,uVar4,*(undefined2 *)(param_1 + 0x78a),0x3fd,uVar3,0,1,0xffff
            );
  CsrBtCmPutMessageDownstream();
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x79b) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
