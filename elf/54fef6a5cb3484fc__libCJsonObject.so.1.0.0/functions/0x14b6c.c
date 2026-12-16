// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013a10、FUN_00014b1c、FUN_00014264，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014b6c
// 地址：0x14b6c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014b6c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 8);
  iVar4 = 0;
  do {
    if (piVar3 == (int *)0x0) {
      return;
    }
    iVar1 = param_2;
    if (piVar3[0xb] == 0) {
joined_r0x00014b9e:
      if (iVar1 == 0) {
        uVar2 = FUN_00013a10(param_2);
        *(undefined4 *)(param_3 + 0x2c) = uVar2;
        FUN_00014b1c(param_1,iVar4,param_3);
        return;
      }
    }
    else if (param_2 != 0) {
      iVar1 = FUN_00014264(piVar3[0xb],param_2);
      goto joined_r0x00014b9e;
    }
    piVar3 = (int *)*piVar3;
    iVar4 = iVar4 + 1;
  } while( true );
}
