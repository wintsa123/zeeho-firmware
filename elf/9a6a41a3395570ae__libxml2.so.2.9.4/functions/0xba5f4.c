// 功能：实现 xmlTextWriterWriteVFormatRaw：转换、编码或序列化数据；调用 FUN_000b95a4、xmlStrlen、xmlTextWriterWriteRawLen，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteVFormatRaw
// 地址：0xba5f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteVFormatRaw(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_000b95a4(param_2,param_3), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlStrlen();
    uVar2 = xmlTextWriterWriteRawLen(param_1,iVar1,uVar2);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
