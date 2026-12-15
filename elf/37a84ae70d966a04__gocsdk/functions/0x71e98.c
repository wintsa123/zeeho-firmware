// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN_00071c58、FUN_00071e40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071e98
// 地址：0x71e98
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00071e98(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = *(int **)(param_1 + 8);
  (**(code **)(*piVar2 + 8))(piVar2);
  if (param_2 == (void *)0x0) {
    uVar3 = 0;
  }
  else if (*(char *)(param_1 + 0x13) == '\0') {
    uVar3 = 0;
    if (*(FILE **)(param_1 + 0xc) != (FILE *)0x0) {
      if ((*(uint *)(param_1 + 0x14) == 0) ||
         (param_3 + *(int *)(param_1 + 0x18) <= *(uint *)(param_1 + 0x14))) {
        sVar1 = fwrite(param_2,1,param_3,*(FILE **)(param_1 + 0xc));
        if (sVar1 == 0) {
          FUN_00071c58(param_1);
        }
        else {
          uVar3 = 1;
          *(size_t *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + sVar1;
        }
      }
      else {
        FUN_00071e40(param_1);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(*piVar2 + 0xc))(piVar2);
  return uVar3;
}
