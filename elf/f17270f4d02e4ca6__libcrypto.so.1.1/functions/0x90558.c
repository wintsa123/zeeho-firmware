// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009050c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090558
// 地址：0x90558
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00090558(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if (param_4 < 0) {
    piVar2 = (int *)(param_2 + ((param_3 + -1) - param_4) * 4);
    iVar3 = *piVar2;
    while( true ) {
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      piVar2 = piVar2 + -1;
      param_4 = param_4 + 1;
      if (param_4 == 0) break;
      iVar3 = *piVar2;
    }
  }
  else if (param_4 != 0) {
    piVar2 = (int *)(param_1 + (param_3 + -1 + param_4) * 4);
    do {
      if (*piVar2 != 0) {
        return 1;
      }
      param_4 = param_4 + -1;
      piVar2 = piVar2 + -1;
    } while (param_4 != 0);
  }
  uVar1 = FUN_0009050c();
  return uVar1;
}
