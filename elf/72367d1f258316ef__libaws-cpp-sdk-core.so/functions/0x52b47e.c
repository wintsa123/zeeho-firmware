// 功能：读取客户端证书相关长度/编号：从连接字段取值并返回，供证书接收路径使用；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0052b47e
// 地址：0x52b47e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0052b47e(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 4) <= param_2) {
    param_2 = *(uint *)(param_1 + 4);
  }
  return param_2;
}
