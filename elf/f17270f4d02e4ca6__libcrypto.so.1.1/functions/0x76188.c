// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076188
// 地址：0x76188
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076188(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (((iVar2 != 0) && (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) << 0x1e < 0)) {
    iVar1 = *(int *)(iVar1 + 0x14);
    CRYPTO_free(*(void **)(iVar2 + iVar1));
    *(undefined4 *)(iVar2 + iVar1) = 0;
    *(undefined8 *)(iVar2 + iVar1 + 4) = 0x100000000;
  }
  return;
}
