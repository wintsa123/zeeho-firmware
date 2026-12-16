// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x814，返回处理结果。
// 名称：FUN_00053f14
// 地址：0x53f14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_00053f14(int *param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined1 *)(*param_1 + 0x814);
  }
  return uVar1;
}
