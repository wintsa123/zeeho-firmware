// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022198、FUN_0001eee0，根据条件分支处理，返回处理结果。
// 名称：FUN_00022330
// 地址：0x22330
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00022330(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (1 < iVar2 - 200U) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  iVar2 = FUN_00022198(param_1);
  if ((iVar2 != 1) && (iVar2 == 2)) {
    if (param_2 != 0) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x33;
      (*(code *)*puVar1)(param_1);
    }
    FUN_0001eee0(param_1);
  }
  return iVar2;
}
