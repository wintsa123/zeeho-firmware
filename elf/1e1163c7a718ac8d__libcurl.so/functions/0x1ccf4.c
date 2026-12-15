// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c918、FUN_0001c988、FUN_00049440，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ccf4
// 地址：0x1ccf4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001ccf4(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar2 = *(int **)(*(int *)(param_1 + 0xc) + (param_2 + 0x48) * 4);
  if (piVar2 == (int *)0x0) {
    return 2;
  }
  bVar1 = *(byte *)(piVar2 + 5);
  *param_4 = bVar1 & 1;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
    if (iVar3 != 0) {
      FUN_0001c918(param_1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x120));
      return iVar3;
    }
    if (*param_4 != 0) {
      FUN_0001c988(*(undefined4 *)(param_1 + 0xc),param_1,1,0x100,0);
      FUN_0001c918(param_1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x120));
      iVar3 = *(int *)(param_1 + 0xc);
      FUN_00049440(&local_18);
      *(undefined4 *)(iVar3 + 0x1bc) = local_18;
      *(undefined4 *)(iVar3 + 0x1c0) = uStack_14;
    }
  }
  return 0;
}
