// 功能：实现 xmlAttrSerializeTxtContent：转换、编码或序列化数据；调用 xmlBufFromBuffer、xmlBufAttrSerializeTxtContent、xmlBufBackToBuffer，根据条件分支处理。
// 名称：xmlAttrSerializeTxtContent
// 地址：0xc18b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlAttrSerializeTxtContent(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if (param_4 == 0 || param_1 == 0) {
    return;
  }
  iVar1 = xmlBufFromBuffer();
  if (iVar1 == 0) {
    return;
  }
  xmlBufAttrSerializeTxtContent(iVar1,param_2,param_3,param_4);
  xmlBufBackToBuffer(iVar1);
  return;
}
