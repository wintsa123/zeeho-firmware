// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BUF_MEM_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b6834
// 地址：0x1b6834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b6834(int param_1)

{
  BUF_MEM *pBVar1;

  pBVar1 = BUF_MEM_new();
  if (pBVar1 != (BUF_MEM *)0x0) {
    *(BUF_MEM **)(param_1 + 0x20) = pBVar1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return pBVar1 != (BUF_MEM *)0x0;
}
