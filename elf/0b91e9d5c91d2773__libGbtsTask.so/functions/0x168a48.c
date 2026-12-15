// 功能：实现 CsrBtAvReconfigureResHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、FUN_001668ac，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvReconfigureResHandler
// 地址：0x168a48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvReconfigureResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  if (3 < *(byte *)(iVar5 + 2)) {
    return;
  }
  if (*(char *)(iVar5 + 5) == '\0') {
    pbVar3 = (byte *)CsrPmemAlloc(2);
    cVar1 = *(char *)(iVar5 + 3);
    pbVar3[1] = 5;
    uVar4 = 2;
    *pbVar3 = cVar1 << 4 | 2;
  }
  else {
    pbVar3 = (byte *)CsrPmemAlloc(4);
    cVar1 = *(char *)(iVar5 + 3);
    pbVar3[1] = 5;
    uVar4 = 4;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(iVar5 + 4);
    pbVar3[3] = *(byte *)(iVar5 + 5);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar5 + 2) * 0x1bc + 0x1b3),uVar4,
               pbVar3);
  return;
}
