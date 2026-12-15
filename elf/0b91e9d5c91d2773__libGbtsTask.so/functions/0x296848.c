// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：FUN_00296848
// 地址：0x296848
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00296848(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;

  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  *puVar2 = 0x8004;
  puVar2[1] = param_3;
  uVar1 = CsrBccmdGetBuildId(param_2);
  puVar2[2] = uVar1;
  CsrSchedMessagePut(param_1,0x601,puVar2);
  return;
}
