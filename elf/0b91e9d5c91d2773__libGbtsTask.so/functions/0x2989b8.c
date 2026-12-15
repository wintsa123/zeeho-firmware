// 功能：实现 CsrAmFindAndRemoveSinkFromSinkList：清理、释放相关资源或注销对象；调用 CsrCmnListElementGetFirst、CsrAmFindEndPointBySinkType、CsrCmnListElementRemove，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmFindAndRemoveSinkFromSinkList
// 地址：0x2989b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindAndRemoveSinkFromSinkList(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = CsrCmnListElementGetFirst(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  iVar2 = CsrAmFindEndPointBySinkType(uVar1,param_2,param_3);
  if (iVar2 != 0) {
    CsrCmnListElementRemove(param_1 + 0x38,iVar2);
  }
  return;
}
