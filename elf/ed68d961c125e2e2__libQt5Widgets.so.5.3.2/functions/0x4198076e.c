// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198076e
// 地址：0x4198076e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198076e(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 4))();
  }
  *(int *)(param_1 + 0xbc) = param_2;
  if (param_2 != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xb4);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x4198079c);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x41980798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar2 + -8) + 0x54))(iVar2 + -8);
  return;
}
