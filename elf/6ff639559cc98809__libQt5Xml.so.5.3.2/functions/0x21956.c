// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QXmlSimpleReader::QXmlSimpleReader、FUN_00021876、FUN_0001f4c2、QXmlSimpleReader::~QXmlSimpleReader。
// 名称：FUN_00021956
// 地址：0x21956
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_00021956(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  QXmlSimpleReader aQStack_20 [8];

  QXmlSimpleReader::QXmlSimpleReader(aQStack_20);
  FUN_00021876(aQStack_20,param_3);
  uVar1 = FUN_0001f4c2(param_1,param_2,aQStack_20,aQStack_20,param_4,param_5,param_6);
  QXmlSimpleReader::~QXmlSimpleReader(aQStack_20);
  return uVar1;
}
