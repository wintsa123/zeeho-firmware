// 功能：实现 xmlNewGlobalNs：初始化、分配或创建对象并建立所需关联；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlNewGlobalNs() deprecated function reached "，并访问全局量 DAT_000d7c0c，根据条件分支处理。
// 名称：xmlNewGlobalNs
// 地址：0xa0224
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNewGlobalNs(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c0c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlNewGlobalNs() deprecated function reached\n");
    DAT_000d7c0c = 1;
  }
  return 0;
}
