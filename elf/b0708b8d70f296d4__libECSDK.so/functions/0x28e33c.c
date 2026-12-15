// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e2a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0028e33c
// 地址：0x28e33c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028e33c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  cVar1 = **(char **)(param_1 + 0xc);
  if (cVar1 != 'O' && cVar1 != 'R') {
    return param_2;
  }
  uVar2 = param_2;
  if (cVar1 == 'R') {
    uVar2 = 0x1f;
  }
  *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  if (cVar1 == 'R') {
    iVar3 = *(int *)(param_1 + 0x30) + 2;
  }
  else {
    uVar2 = 0x20;
    iVar3 = *(int *)(param_1 + 0x30) + 3;
  }
  *(int *)(param_1 + 0x30) = iVar3;
  uVar2 = FUN_0028e2a4(param_1,uVar2,param_2,0);
  return uVar2;
}
