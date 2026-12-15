// 功能：实现 xmlTextWriterSetIndentString：设置、写入或发送数据；调用 xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextWriterSetIndentString
// 地址：0x9f87a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterSetIndentString(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = -1;
  }
  else {
    if (*(int *)(param_1 + 0x18) != 0) {
      (*xmlFree)();
    }
    iVar1 = xmlStrdup(param_2);
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
