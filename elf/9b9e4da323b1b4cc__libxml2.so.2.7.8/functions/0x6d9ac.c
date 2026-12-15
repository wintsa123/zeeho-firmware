// 功能：实现 __xmlParserVersion：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlParserVersion
// 地址：0x6d9ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * __xmlParserVersion(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)xmlGetGlobalState();
  }
  else {
    puVar2 = &xmlParserVersion;
  }
  return puVar2;
}
