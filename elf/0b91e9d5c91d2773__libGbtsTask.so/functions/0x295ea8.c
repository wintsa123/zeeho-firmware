// 功能：实现 CsrHciRegisterScoHandle：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc，操作全局量 DAT_00485c18，根据条件分支处理，包含循环遍历。
// 名称：CsrHciRegisterScoHandle
// 地址：0x295ea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrHciRegisterScoHandle(undefined2 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;

  puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined4 *)(puVar1 + 4) = 0;
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 2) = param_2;
  puVar2 = DAT_00485c18;
  if (DAT_00485c18 == (undefined2 *)0x0) {
    DAT_00485c18 = puVar1;
  }
  else {
    while (*(undefined2 **)(puVar2 + 4) != (undefined2 *)0x0) {
      puVar2 = *(undefined2 **)(puVar2 + 4);
    }
    *(undefined2 **)(puVar2 + 4) = puVar1;
  }
  return 1;
}
