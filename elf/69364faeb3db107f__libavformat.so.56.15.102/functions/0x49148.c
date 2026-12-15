// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_0009e558，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00049148
// 地址：0x49148
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00049148(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2[9] < (int)(uint)(piVar2[8] == 0)) {
    iVar1 = -1;
  }
  else {
    uVar3 = 0;
    iVar1 = avio_seek(*(undefined4 *)(param_1 + 0x10));
    if (-1 < iVar1) {
      FUN_0009e558(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + *piVar2 * 4),0,0,uVar3);
      iVar1 = 0;
      piVar2[5] = 0;
      piVar2[6] = 1;
    }
  }
  return iVar1;
}
