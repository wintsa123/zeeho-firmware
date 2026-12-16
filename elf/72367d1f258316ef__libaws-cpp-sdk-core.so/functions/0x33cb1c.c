// 功能：以 IPv4/IPv6 地址族调用 inet_pton 解析文本地址到 128 字节缓冲，返回是否恰好解析成功（结果==1）。
// 名称：FUN_0033cb1c
// 地址：0x33cb1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0033cb1c(char *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = inet_pton(param_2,param_1,auStack_88);
  return iVar1 == 1;
}
