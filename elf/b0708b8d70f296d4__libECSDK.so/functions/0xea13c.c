// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000ea13c
// 地址：0xea13c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ea13c(int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  bVar1 = param_2 == 0;
  bVar2 = param_3 == 0;
  iVar3 = param_1 + 0x60;
  do {
    if (*(int *)(param_1 + 4) == *param_4) {
      if (*(int *)(param_1 + 8) == 4) {
        bVar1 = true;
      }
      else if (*(int *)(param_1 + 8) == 6) {
        bVar2 = true;
      }
      if ((bool)(bVar1 & bVar2)) {
        return 1;
      }
    }
    param_1 = param_1 + 0xc;
    if (iVar3 == param_1) {
      return 0;
    }
  } while( true );
}
