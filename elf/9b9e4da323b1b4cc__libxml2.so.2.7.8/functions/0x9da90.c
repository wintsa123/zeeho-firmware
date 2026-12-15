// 功能：实现 xmlTextWriterWriteAttribute：设置、写入或发送数据；调用 xmlTextWriterStartAttribute、xmlTextWriterWriteString、xmlTextWriterEndAttribute，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteAttribute
// 地址：0x9da90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteAttribute(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = xmlTextWriterStartAttribute();
  if ((-1 < iVar1) && (iVar2 = xmlTextWriterWriteString(param_1,param_3), -1 < iVar2)) {
    iVar3 = xmlTextWriterEndAttribute(param_1);
    if (-1 < iVar3) {
      return iVar3 + iVar1 + iVar2;
    }
  }
  return -1;
}
