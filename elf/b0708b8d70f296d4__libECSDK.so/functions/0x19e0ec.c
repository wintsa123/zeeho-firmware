// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af08c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019e0ec
// 地址：0x19e0ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019e0ec(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = FUN_001af08c(*param_1);
  if ((iVar2 != 0) && (iVar2 = *param_1, *(char *)(iVar2 + param_3) == ':')) {
    pcVar3 = (char *)(iVar2 + param_3 + 1);
    cVar1 = *(char *)(iVar2 + param_3 + 1);
    while (cVar1 == ' ') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
  }
  return;
}
