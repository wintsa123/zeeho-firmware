// 功能：实现 __xmlLastError：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlLastError
// 地址：0x6d5b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined1 * __xmlLastError(void)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    puVar2 = (undefined1 *)(iVar1 + 0x1c4);
  }
  else {
    puVar2 = xmlLastError;
  }
  return puVar2;
}
