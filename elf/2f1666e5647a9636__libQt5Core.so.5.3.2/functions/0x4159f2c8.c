// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4159f25c、memcpy，根据条件分支处理。
// 名称：FUN_4159f2c8
// 地址：0x4159f2c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f2c8(int *param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < (int)param_3) {
    iVar1 = param_1[1];
    iVar3 = iVar1 + param_3;
    if (*param_1 <= iVar3) {
      iVar2 = iVar1 * 2;
      if (iVar1 * 2 < iVar3) {
        iVar2 = iVar3;
      }
      FUN_4159f25c(param_1,iVar1,iVar2,*param_1,param_4);
    }
    memcpy((void *)(param_1[2] + param_1[1]),param_2,param_3);
    param_1[1] = iVar3;
  }
  return;
}
