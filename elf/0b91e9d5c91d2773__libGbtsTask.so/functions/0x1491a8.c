// 功能：实现 CsrBtHidhGetReportReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、FUN_00148e78，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhGetReportReqHandler
// 地址：0x1491a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhGetReportReqHandler(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x24);
  uVar2 = (uint)*(byte *)(iVar6 + 2);
  if ((6 < uVar2) || (*(int *)(uVar2 * 0x78 + param_1 + 0x28) != 0x15)) {
    return;
  }
  if (*(char *)(iVar6 + 4) == '\0') {
    iVar7 = 1;
  }
  else {
    iVar7 = 2;
  }
  if (*(short *)(iVar6 + 6) != 0) {
    iVar7 = iVar7 + 2;
  }
  pbVar3 = (byte *)CsrPmemAlloc(iVar7);
  bVar4 = *(byte *)(iVar6 + 3) & 0xf;
  *pbVar3 = bVar4;
  if (*(short *)(iVar6 + 6) != 0) {
    bVar4 = bVar4 | 8;
  }
  *pbVar3 = bVar4 | 0x40;
  if (*(byte *)(iVar6 + 4) == 0) {
    iVar5 = 1;
  }
  else {
    pbVar3[1] = *(byte *)(iVar6 + 4);
    iVar5 = 2;
  }
  if (*(short *)(iVar6 + 6) != 0) {
    pbVar3[iVar5] = (byte)*(short *)(iVar6 + 6);
    pbVar3[iVar5 + 1] = (byte)((ushort)*(undefined2 *)(iVar6 + 6) >> 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00148e78(param_1 + uVar2 * 0x78 + 0x3c,iVar7);
  return;
}
