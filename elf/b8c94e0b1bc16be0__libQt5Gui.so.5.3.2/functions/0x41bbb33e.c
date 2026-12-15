// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bbdb86、FUN_41bbe074、FUN_41bbdaba、FUN_41bbdc24，操作全局量 DAT_41bf06c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bbb33e
// 地址：0x41bbb33e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bbb33e(undefined4 *param_1)

{
  *param_1 = &DAT_41bf06c0;
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  FUN_41bbdb86(param_1 + 0x16);
  FUN_41bbdb86(param_1 + 0x17);
  FUN_41bbe074(param_1[0x18]);
  FUN_41bbdaba(param_1 + 0x17);
  FUN_41bbdaba(param_1 + 0x16);
  FUN_41bbdc24(param_1);
  return param_1;
}
