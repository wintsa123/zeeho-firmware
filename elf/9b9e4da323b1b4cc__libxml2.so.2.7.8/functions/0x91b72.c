// 功能：实现 xmlReaderForDoc：处理相关业务逻辑；调用 xmlStrlen、xmlReaderForMemory，根据条件分支处理，返回处理结果。
// 名称：xmlReaderForDoc
// 地址：0x91b72
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReaderForDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = param_2;
    uVar3 = param_3;
    uVar1 = xmlStrlen();
    uVar2 = xmlReaderForMemory(param_1,uVar1,param_2,param_3,param_4,uVar2,uVar3);
  }
  return uVar2;
}
