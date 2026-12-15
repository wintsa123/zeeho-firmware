// 功能：实现 xmlGetLastError：输出日志或调试信息；调用 __xmlLastError，根据条件分支处理，读写参数对象字段。
// 名称：xmlGetLastError
// 地址：0x337b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlGetLastError(void)

{
  int iVar1;

  iVar1 = __xmlLastError();
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  __xmlLastError();
  return;
}
