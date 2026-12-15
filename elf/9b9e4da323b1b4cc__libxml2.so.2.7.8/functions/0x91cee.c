// 功能：实现 xmlReaderNewDoc：初始化、分配或创建对象并建立所需关联；调用 xmlStrlen、xmlReaderNewMemory，根据条件分支处理。
// 名称：xmlReaderNewDoc
// 地址：0x91cee
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlReaderNewDoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_2 == 0) || (param_1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = param_3;
    uVar1 = xmlStrlen(param_2);
    uVar2 = xmlReaderNewMemory(param_1,param_2,uVar1,param_3,param_4,param_5,uVar2);
  }
  return uVar2;
}
