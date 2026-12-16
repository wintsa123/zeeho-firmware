// 功能：实现 xmlTextReaderXmlLang：处理相关业务逻辑；调用 xmlNodeGetLang，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderXmlLang
// 地址：0xa9f98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderXmlLang(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  uVar1 = xmlNodeGetLang();
  return uVar1;
}
