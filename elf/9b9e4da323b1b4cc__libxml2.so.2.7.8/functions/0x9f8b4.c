// 功能：实现 htmlDecodeEntities：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "htmlDecodeEntities() deprecated function reac…"，并访问全局量 DAT_000d7be4，根据条件分支处理。
// 名称：htmlDecodeEntities
// 地址：0x9f8b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlDecodeEntities(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7be4 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"htmlDecodeEntities() deprecated function reached\n");
    DAT_000d7be4 = 1;
  }
  return 0;
}
