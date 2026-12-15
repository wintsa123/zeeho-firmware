// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400，返回处理结果。
// 名称：FUN_000204d8
// 地址：0x204d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000204d8(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  if ((*(uint *)(param_1 + 4) & 0x400) != 0) {
    *param_2 = *(int *)(param_1 + 8);
    return 1;
  }
  if (*param_1 == -0x65) {
    iVar2 = FUN_000204d8(*(undefined4 *)(param_1 + 0xc),&local_c);
    if (iVar2 != 0) {
      *param_2 = -local_c;
      return 1;
    }
  }
  else if (*param_1 == -100) {
    uVar1 = FUN_000204d8(*(undefined4 *)(param_1 + 0xc));
    return uVar1;
  }
  return 0;
}
