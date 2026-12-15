// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_41982370_1_41a281b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41982370
// 地址：0x41982370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41982370(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_FUN_41982370_1_41a281b8;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(piVar1[1] + 0x44) = 0;
    (**(code **)(*piVar1 + 0x10))();
  }
  return param_1;
}
