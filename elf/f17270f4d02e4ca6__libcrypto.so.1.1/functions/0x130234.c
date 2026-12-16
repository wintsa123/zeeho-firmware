// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、OPENSSL_cleanse，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00130234
// 地址：0x130234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00130234(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;

  iVar1 = *(int *)((int)param_1 + 0xe0);
  pcVar2 = *(code **)((int)param_1 + 0xe8);
  if (iVar1 != 0) {
    pcVar3 = *(code **)((int)param_1 + 0xe4);
    *(undefined1 *)((int)param_1 + iVar1 + 0xd0) = 1;
    if (iVar1 + 1U < 0x10) {
      memset((void *)(iVar1 + 0xd1 + (int)param_1),0,0xf - iVar1);
    }
    (*pcVar3)(param_1,(int)param_1 + 0xd0,0x10,0,param_4);
  }
  (*pcVar2)(param_1,param_2,(int)param_1 + 0xc0);
  OPENSSL_cleanse(param_1,0xf0);
  return;
}
