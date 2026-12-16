// 功能：实现 xmlTextWriterWriteRaw：设置、写入或发送数据；调用 xmlStrlen、xmlTextWriterWriteRawLen。
// 名称：xmlTextWriterWriteRaw
// 地址：0x9e108
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextWriterWriteRaw
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = xmlStrlen(param_2);
  xmlTextWriterWriteRawLen(param_1,param_2,uVar1,param_4);
  return;
}
