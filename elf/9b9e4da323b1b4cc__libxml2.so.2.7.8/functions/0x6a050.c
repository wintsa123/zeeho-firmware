// 功能：实现 docbEncodeEntities：转换、编码或序列化数据；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "docbEncodeEntities() deprecated function reac…"，并访问全局量 DAT_000d721c，根据条件分支处理。
// 名称：docbEncodeEntities
// 地址：0x6a050
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 docbEncodeEntities(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d721c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbEncodeEntities() deprecated function reached\n");
    DAT_000d721c = 1;
  }
  return 0xffffffff;
}
