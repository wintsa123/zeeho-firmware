// 功能：实现 xmlXPathCastNodeToString：处理相关业务逻辑；调用 xmlNodeGetContent、xmlStrdup，操作全局量 DAT_000befd6，根据条件分支处理。
// 名称：xmlXPathCastNodeToString
// 地址：0x5d4c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathCastNodeToString(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  uVar1 = xmlNodeGetContent();
  if ((int)uVar1 == 0) {
    xmlStrdup(&DAT_000befd6,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
    return;
  }
  return;
}
