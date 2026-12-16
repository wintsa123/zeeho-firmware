// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151b75c、FUN_414d5462，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4151b7bc
// 地址：0x4151b7bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4151b7bc(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_4151b75c(param_2,param_3,0);
    iVar3 = *piVar1;
    if (*param_2 != iVar3) {
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      *param_1 = *(undefined4 *)(iVar3 + 0xc);
      param_1[1] = uVar2;
      FUN_414d5462();
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = QArrayData::shared_null;
  return param_1;
}
