// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075880、DAT_00075874，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e824
// 地址：0x1e824
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * FUN_0001e824(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;

  piVar1 = (int *)(*DAT_00075880)(1,*(undefined4 *)(param_2 + 0x14),param_3,DAT_00075880,param_4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
    pcVar3 = *(code **)(param_2 + 8);
    piVar1[1] = param_3;
    piVar1[2] = param_4;
    iVar2 = (*pcVar3)(param_1,piVar1);
    if (iVar2 != 0) {
      (*DAT_00075874)(piVar1);
      return (int *)0x0;
    }
  }
  return piVar1;
}
