// 功能：实现 mnt_table_next_fs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。
// 名称：mnt_table_next_fs
// 地址：0x1de88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_next_fs(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0 || (param_2 == (int *)0x0 || param_3 == (int *)0x0)) {
    return 0xffffffea;
  }
  iVar4 = param_2[1];
  *param_3 = 0;
  if (iVar4 == 0) {
    piVar3 = *(int **)(param_1 + 0x28);
    iVar4 = param_1 + 0x28;
    piVar2 = *(int **)(param_1 + 0x2c);
    param_2[1] = iVar4;
    if (param_2[2] != 0) {
      piVar3 = piVar2;
    }
    *param_2 = (int)piVar3;
  }
  else {
    piVar3 = (int *)*param_2;
  }
  if ((int *)iVar4 == piVar3) {
    uVar1 = 1;
  }
  else {
    iVar4 = *piVar3;
    uVar1 = 0;
    iVar5 = piVar3[1];
    *param_3 = (int)piVar3;
    if (param_2[2] != 0) {
      iVar4 = iVar5;
    }
    *param_2 = iVar4;
  }
  return uVar1;
}
