// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bba6a2、FUN_41bbb39a、FUN_41bbe040、FUN_41bbb4f8、FUN_41bbdaba，操作全局量 DAT_41bf06b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbb50e
// 地址：0x41bbb50e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bbb50e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;

  *param_1 = &DAT_41bf06b0;
  puVar2 = (undefined4 *)(param_1[4] + *(int *)(param_1[4] + 0xc));
  while (puVar1 = (undefined4 *)FUN_41bba6a2(param_1[4]), puVar1 != puVar2) {
    puVar1 = puVar2 + 1;
    piVar3 = (int *)*puVar2;
    puVar2 = puVar1;
    if (piVar3 != (int *)0x0) {
      FUN_41bbb39a(piVar3[1],0);
      (**(code **)(*piVar3 + 4))(piVar3);
    }
  }
  FUN_41bbe040(param_1 + 4);
  if ((param_1[2] != 0) && (param_1[1] != 0)) {
    FUN_41bbb4f8(*(undefined4 *)(param_1[2] + 4),param_1[7]);
  }
  FUN_41bbdaba(param_1 + 4);
  FUN_41bbdaa4(param_1 + 3);
  return param_1;
}
