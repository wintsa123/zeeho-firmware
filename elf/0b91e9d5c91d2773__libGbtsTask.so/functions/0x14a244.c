// 功能：实现 CsrBtHidhSdpServiceName：处理相关业务逻辑；调用 CsrPmemFree、CsrPmemAlloc、CsrBtSdcGetTextStringDirect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhSdpServiceName
// 地址：0x14a244
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSdpServiceName(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 100));
  uVar2 = CsrPmemAlloc(*(undefined2 *)(param_3 + 8));
  uVar3 = *(undefined4 *)(param_3 + 4);
  uVar1 = *(undefined2 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 100) = uVar2;
  CsrBtSdcGetTextStringDirect(uVar2,0x80,uVar1,uVar3,param_2,auStack_24,auStack_20);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
