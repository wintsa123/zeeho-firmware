// 功能：实现 xmlReaderForFile：处理相关业务逻辑；调用 xmlNewTextReaderFilename、xmlTextReaderSetup，根据条件分支处理，返回处理结果。
// 名称：xmlReaderForFile
// 地址：0x91b10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlReaderForFile(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  iVar1 = xmlNewTextReaderFilename();
  if (iVar1 != 0) {
    xmlTextReaderSetup(iVar1,0,0,param_2,param_3,uVar2);
  }
  return iVar1;
}
