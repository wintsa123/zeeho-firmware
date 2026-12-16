// 功能：分配 Cognito 请求上下文：calloc 0x44 字节，初始化 0x1000 字节缓冲，增加 provider 引用并保存回调与用户上下文。
// 名称：FUN_00413c10
// 地址：0x413c10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00413c10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  puVar1 = (undefined4 *)aws_mem_calloc(uVar2,1,0x44);
  *puVar1 = uVar2;
  aws_byte_buf_init(puVar1 + 0xd,*puVar1,0x1000);
  uVar2 = aws_credentials_provider_acquire(param_1);
  puVar1[1] = uVar2;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  return puVar1;
}
