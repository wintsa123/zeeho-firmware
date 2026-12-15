// 功能：按主机字节序转换并合并两个32位数：小端平台先对两值 htonl 再合并为64位返回，大端平台直接合并。
// 名称：FUN_0055b4d4
// 地址：0x55b4d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0055b4d4(uint32_t param_1,uint32_t param_2)

{
  int iVar1;
  uint32_t uVar2;

  iVar1 = FUN_0055b4b8();
  if (iVar1 == 0) {
    uVar2 = htonl(param_1);
    param_1 = htonl(param_2);
  }
  else {
    uVar2 = param_2;
  }
  return CONCAT44(uVar2,param_1);
}
