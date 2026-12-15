// 功能：实现 mxmlEntityAddCallback：设置、写入或发送数据；调用 _mxml_global、mxml_error，使用字符串 "Unable to add entity callback!"，根据条件分支处理，读写参数对象字段。
// 名称：mxmlEntityAddCallback
// 地址：0x12694
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlEntityAddCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = _mxml_global();
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 < 100) {
    *(undefined4 *)(iVar1 + (iVar3 + 2) * 4) = param_1;
    *(int *)(iVar1 + 4) = iVar3 + 1;
    uVar2 = 0;
  }
  else {
    mxml_error("Unable to add entity callback!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
