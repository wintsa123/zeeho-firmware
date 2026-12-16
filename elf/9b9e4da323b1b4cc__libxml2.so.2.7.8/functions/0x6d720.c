// 功能：实现 __xmlGenericError：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlGenericError
// 地址：0x6d720
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * __xmlGenericError(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined4 *)(iVar1 + 0x174);
  }
  else {
    puVar2 = &xmlGenericError;
  }
  return puVar2;
}
