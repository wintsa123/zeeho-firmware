// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040090、FUN_00049440，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003d024
// 地址：0x3d024
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003d024(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;

  iVar1 = FUN_00040090(param_1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x108),
                       *(int *)(param_2 + 0x14) +
                       (*(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18)),
                       *(int *)(param_2 + 0x18),&local_14);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x18) == local_14) {
      *(undefined4 *)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      FUN_00049440(&local_20);
      *(undefined4 *)(param_2 + 0x20) = local_20;
      *(undefined4 *)(param_2 + 0x24) = uStack_1c;
      return 0;
    }
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) - local_14;
  }
  return iVar1;
}
