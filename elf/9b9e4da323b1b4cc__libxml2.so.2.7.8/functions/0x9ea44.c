// 功能：实现 xmlTextWriterWriteCDATA：设置、写入或发送数据；调用 xmlTextWriterStartCDATA、xmlTextWriterWriteString、xmlTextWriterEndCDATA，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteCDATA
// 地址：0x9ea44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextWriterWriteCDATA(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlTextWriterStartCDATA();
  if (iVar1 != -1) {
    if (param_2 != 0) {
      iVar2 = xmlTextWriterWriteString(param_1,param_2);
      if (iVar2 == -1) {
        return -1;
      }
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = xmlTextWriterEndCDATA(param_1);
    if (iVar2 != -1) {
      return iVar2 + iVar1;
    }
  }
  return -1;
}
