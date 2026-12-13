// 功能：功能未能确认；可见对 accept 的调用。
// 名称：FUN_000121a8
// 地址：0x121a8
// 组件：inetcat
// 反编译器：Ghidra 12.2

void FUN_000121a8(int param_1)

{
  socklen_t local_8c;
  sockaddr asStack_88 [8];

  local_8c = 0x80;
  accept(param_1,asStack_88,&local_8c);
  return;
}
