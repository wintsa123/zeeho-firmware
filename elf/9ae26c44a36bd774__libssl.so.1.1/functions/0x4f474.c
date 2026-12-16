// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b418、FUN_000364f0、FUN_0004eca0、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004f474
// 地址：0x4f474
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f474(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t local_5c;
  undefined1 auStack_58 [64];

  iVar1 = FUN_0002b418(param_1,0);
  if (iVar1 != 0) {
    iVar1 = FUN_000364f0(param_1,auStack_58,0x40,&local_5c);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0004eca0(param_1,param_2,param_3,auStack_58,local_5c,0,0,0,0,
                             *(int *)(param_1 + 0x474) + 0x48,
                             *(undefined4 *)(*(int *)(param_1 + 0x474) + 4),param_4,0xc,1),
       iVar1 != 0)) {
      OPENSSL_cleanse(auStack_58,local_5c);
      return 0xc;
    }
  }
  return 0;
}
