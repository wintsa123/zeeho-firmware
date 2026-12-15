// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fb64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021d68
// 地址：0x21d68
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00021d68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    if (*(int *)(param_1 + 0x460) <= iVar4) {
      return 0;
    }
    iVar1 = FUN_0007fb64(param_1,*(int *)(param_1 + 0x45c) + iVar4 * 0x19c);
    if (iVar1 == 0) {
      iVar3 = *(int *)(param_1 + 0x45c) + iVar4 * 0x19c;
      for (iVar1 = 0; iVar1 < *(int *)(iVar3 + 4); iVar1 = iVar1 + 1) {
        iVar2 = iVar1 * 0x68 + *(int *)(iVar3 + 8);
        if (param_2 == *(int *)(iVar2 + 4)) {
          return iVar2;
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
