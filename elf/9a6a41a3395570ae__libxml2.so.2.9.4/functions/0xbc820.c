// 功能：实现 xmlNamespaceParseNCName：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNamespaceParseNCName
// 地址：0xbc820
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNamespaceParseNCName(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;

  iVar1 = _FUN_000bc848;
  if (*(int *)(_FUN_000bc848 + 0xbc830) == 0) {
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar2,FUN_000bc848 + 0xbc83e);
    *(undefined4 *)(iVar1 + 0xbc830) = 1;
    return 0;
  }
  return 0;
}
