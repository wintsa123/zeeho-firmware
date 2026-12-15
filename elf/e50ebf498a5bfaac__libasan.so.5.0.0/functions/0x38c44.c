// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dbe98、FUN_000db4e0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038c44
// 地址：0x38c44
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00038c44(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;

  piVar1 = (int *)FUN_000dbe98();
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *param_3 = param_1;
    param_3[1] = *(undefined4 *)(iVar2 + 4);
    iVar2 = FUN_000db4e0(piVar1,param_1,&local_1c);
    if (iVar2 == 0) {
      param_3[5] = 0;
      return 1;
    }
    param_3[4] = param_2;
    param_3[5] = uStack_14;
    param_3[2] = local_1c;
    param_3[3] = local_18 + 0x10;
  }
  return iVar2;
}
