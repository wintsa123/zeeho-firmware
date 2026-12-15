// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x120、0x108，返回处理结果。
// 名称：FUN_0001cf34
// 地址：0x1cf34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cf34(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_14 [2];

  if (*(int *)(param_1 + 0xc) == 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0xc) + param_2 * 4;
  piVar3 = *(int **)(iVar2 + 0x120);
  if ((piVar3 == (int *)0x0) || ((*(byte *)(piVar3 + 5) & 1) != 0)) {
    uVar1 = *(undefined4 *)(iVar2 + 0x108);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x38))(piVar3,param_1,3,*(byte *)(piVar3 + 5) & 1,local_14);
    if (iVar2 == 0) {
      return local_14[0];
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
