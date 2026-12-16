// 功能：实现 xmlTextWriterWriteVFormatDTDInternalEntity：转换、编码或序列化数据；调用 FUN_000b95a4、xmlTextWriterWriteDTDInternalEntity，根据条件分支处理。
// 名称：xmlTextWriterWriteVFormatDTDInternalEntity
// 地址：0xbbac8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlTextWriterWriteVFormatDTDInternalEntity
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_000b95a4(param_4,param_5), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = xmlTextWriterWriteDTDInternalEntity(param_1,param_2,param_3,iVar1);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
