// 功能：实现 __xmlLastError：输出日志或调试信息；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlLastError
// 地址：0x7eea4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined1 * __xmlLastError(void)

{
  int iVar1;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    return (undefined1 *)(iVar1 + 0x1c4);
  }
  return xmlLastError;
}
