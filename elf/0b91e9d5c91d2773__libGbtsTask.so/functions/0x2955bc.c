// 功能：调用 CsrPmemAlloc 分配内存。
// 名称：CsrHciRegisterEventHandlerReq_struct
// 地址：0x2955bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRegisterEventHandlerReq_struct(undefined2 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CsrPmemAlloc(4);
  *puVar1 = 0;
  puVar1[1] = param_1;
  return;
}
