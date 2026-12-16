// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CMAC_CTX_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009a9cc
// 地址：0x9a9cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0009a9cc(int param_1)

{
  CMAC_CTX *pCVar1;

  pCVar1 = CMAC_CTX_new();
  *(CMAC_CTX **)(param_1 + 0x14) = pCVar1;
  if (pCVar1 != (CMAC_CTX *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return pCVar1 != (CMAC_CTX *)0x0;
}
