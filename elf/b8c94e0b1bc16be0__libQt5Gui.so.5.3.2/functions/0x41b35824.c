// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b357e0、FUN_41ae36d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b35824
// 地址：0x41b35824
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b35824(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41b357e0(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    iVar2 = *piVar1;
    if (*param_2 != iVar2) {
      *param_1 = *(undefined4 *)(iVar2 + 0xc);
      FUN_41ae36d4(param_1 + 1,iVar2 + 0x10);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}
