// 功能：构造 IPv4 sockaddr_in：清零 16 字节结构，填 AF_INET、htons(port) 并用 inet_pton 填入 IPv4 地址。
// 名称：FUN_0033cbc2
// 地址：0x33cbc2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033cbc2(undefined4 *param_1,char *param_2,uint16_t param_3)

{
  uint16_t uVar1;

  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)param_1 = 2;
  uVar1 = htons(param_3);
  *(uint16_t *)((int)param_1 + 2) = uVar1;
  inet_pton(2,param_2,param_1 + 1);
  return param_1;
}
