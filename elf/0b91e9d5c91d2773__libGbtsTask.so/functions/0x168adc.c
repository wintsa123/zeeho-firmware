// 功能：实现 CsrBtAvOpenResHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrBtCml2caConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail、FUN_001668ac，操作全局量 DAT_00000004，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvOpenResHandler
// 地址：0x168adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvOpenResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x774);
  if (3 < *(byte *)(iVar6 + 2)) {
    return;
  }
  if (*(char *)(iVar6 + 4) == '\0') {
    pbVar4 = (byte *)CsrPmemAlloc(2);
    cVar1 = *(char *)(iVar6 + 3);
    pbVar4[1] = 6;
    uVar5 = 0x110d;
    *pbVar4 = cVar1 << 4 | 2;
    if ((*(int *)(param_1 + 0x760) == 0) && (uVar5 = 0x1305, *(int *)(param_1 + 0x764) != 0)) {
      uVar5 = 0x110d;
    }
    CsrBtCml2caConnectAcceptReq_struct
              (CSR_BT_AV_IFACEQUEUE,0x19,0,*(undefined2 *)(param_1 + 0x78a),0x3fd,uVar5,0,0,1);
    CsrBtCmPutMessageDownstream();
    pbVar3 = &DAT_00000004;
    uVar5 = 2;
    *(undefined4 *)(param_1 + (uint)*(byte *)(iVar6 + 2) * 0x1bc + 400) = 4;
  }
  else {
    pbVar3 = (byte *)CsrPmemAlloc(3);
    cVar1 = *(char *)(iVar6 + 3);
    pbVar3[1] = 6;
    uVar5 = 3;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(iVar6 + 4);
    pbVar4 = pbVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pbVar3,iVar2,uVar5);
  }
  FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar6 + 2) * 0x1bc + 0x1b3),uVar5,
               pbVar4);
  return;
}
