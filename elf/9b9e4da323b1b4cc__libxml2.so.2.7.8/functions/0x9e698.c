// 功能：实现 xmlTextWriterWriteVFormatElementNS：转换、编码或序列化数据；调用 FUN_0009d1c0、xmlTextWriterWriteElementNS，根据条件分支处理。
// 名称：xmlTextWriterWriteVFormatElementNS
// 地址：0x9e698
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlTextWriterWriteVFormatElementNS
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) ||
     (iVar1 = FUN_0009d1c0(param_5,param_6,param_3,param_4,param_1,param_2,param_3), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlTextWriterWriteElementNS(param_1,param_2,param_3,param_4,iVar1);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
