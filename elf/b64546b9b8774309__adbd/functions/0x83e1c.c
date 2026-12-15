// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_0009a1e8、FUN_00040136、FUN_0009a2f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083e1c
// 地址：0x83e1c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083e1c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;

  bVar1 = false;
  local_c = 0;
  do {
    iVar2 = FUN_00040112(*(undefined4 *)(param_1 + -0xc));
    if (iVar2 <= local_c) {
      if (((bVar1) || (*(int *)(param_1 + -8) == 0)) ||
         (iVar2 = FUN_0009a1e8(param_1,param_2,*(undefined4 *)(param_1 + -8),0), iVar2 != 0)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
    uVar3 = FUN_00040136(*(undefined4 *)(param_1 + -0xc),local_c);
    iVar2 = FUN_0009a2f8(param_1 + -0x10,uVar3,*(undefined4 *)(param_2 + 4));
    if (iVar2 != 0) {
      iVar2 = FUN_0009a1e8(param_1,param_2,uVar3,0);
      if (iVar2 == 0) {
        return 0;
      }
      bVar1 = true;
    }
    local_c = local_c + 1;
  } while( true );
}
