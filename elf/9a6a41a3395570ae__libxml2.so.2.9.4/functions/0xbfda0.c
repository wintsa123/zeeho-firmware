// 功能：实现 xmlSaveToBuffer：设置、写入或发送数据；调用 FUN_000bf9f4、xmlOutputBufferCreateBuffer、xmlFindCharEncodingHandler、xmlCharEncCloseFunc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveToBuffer
// 地址：0xbfda0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSaveToBuffer(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_000bf9f4(param_2,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar3 = xmlOutputBufferCreateBuffer(param_1,0);
    if (iVar3 == 0) {
      (*xmlFree)(iVar1);
      return 0;
    }
  }
  else {
    iVar2 = xmlFindCharEncodingHandler(param_2);
    if (iVar2 == 0) {
      (*xmlFree)(iVar1);
      return 0;
    }
    iVar3 = xmlOutputBufferCreateBuffer(param_1,iVar2);
    if (iVar3 == 0) {
      (*xmlFree)(iVar1);
      xmlCharEncCloseFunc(iVar2);
      return 0;
    }
  }
  *(int *)(iVar1 + 0x18) = iVar3;
  return iVar1;
}
