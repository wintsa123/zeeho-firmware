// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41571290、FUN_41573570、FUN_41560ab4、FUN_4154ead6、FUN_415711e8，操作全局量 DAT_41787208，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41560adc
// 地址：0x41560adc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41560adc(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 auStack_28 [20];

  FUN_41571290();
  iVar1 = param_1[1];
  *(undefined1 *)(param_1 + 2) = param_3;
  *(undefined1 *)((int)param_1 + 9) = param_3;
  *param_1 = &DAT_41787208;
  FUN_41573570(auStack_28,param_2);
  FUN_41560ab4(iVar1 + 0x10,auStack_28);
  FUN_4154ead6(auStack_28);
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_415711e8(param_1,param_2);
  }
  return param_1;
}
