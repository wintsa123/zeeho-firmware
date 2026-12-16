// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、xmlNamespaceParseQName，使用字符串 "xmlNamespaceParseQName() deprecated function …"，并访问全局量 DAT_000f7c8c，根据条件分支处理。
// 名称：FUN_000bc848
// 地址：0xbc848
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc848(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f7c8c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError(param_1,param_2,param_1,0,param_1);
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlNamespaceParseQName() deprecated function reached\n");
    DAT_000f7c8c = 1;
    return 0;
  }
  return 0;
}
