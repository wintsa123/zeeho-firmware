// 功能：实现 mxmlEntityRemoveCallback：清理、释放相关资源或注销对象；调用 _mxml_global、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mxmlEntityRemoveCallback
// 地址：0x12730
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlEntityRemoveCallback(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar1 = _mxml_global();
  iVar5 = 0;
  piVar2 = (int *)(iVar1 + 8);
  piVar3 = piVar2;
  while( true ) {
    if (*(int *)(iVar1 + 4) <= iVar5) {
      return;
    }
    if (*piVar3 == param_1) break;
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 1;
  }
  iVar4 = *(int *)(iVar1 + 4) + -1;
  *(int *)(iVar1 + 4) = iVar4;
  if (iVar5 < iVar4) {
    memmove(piVar2 + iVar5,piVar2 + iVar5 + 1,(iVar4 - iVar5) * 4);
    return;
  }
  return;
}
