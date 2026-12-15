// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciCommandReq_struct
// 地址：0x295660
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciCommandReq_struct(undefined2 param_1,undefined4 param_2)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(8);
  *puVar1 = 7;
  puVar1[1] = param_1;
  *(undefined4 *)(puVar1 + 2) = param_2;
  return;
}
