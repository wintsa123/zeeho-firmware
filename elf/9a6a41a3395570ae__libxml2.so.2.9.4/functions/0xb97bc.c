// 功能：实现 xmlNewTextWriterFilename：初始化、分配或创建对象并建立所需关联；调用 xmlOutputBufferCreateFilename、FUN_000b951c、xmlNewTextWriter、xmlOutputBufferClose，使用字符串 "xmlNewTextWriterFilename : cannot open uri "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewTextWriterFilename
// 地址：0xb97bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextWriterFilename
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlOutputBufferCreateFilename(param_1,0,param_2,param_4,param_4);
  if (iVar1 == 0) {
    FUN_000b951c(0x5ec,"xmlNewTextWriterFilename : cannot open uri\n");
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextWriter();
    if (iVar2 == 0) {
      FUN_000b951c(2,"xmlNewTextWriterFilename : out of memory!\n");
      xmlOutputBufferClose(iVar1);
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  return iVar2;
}
