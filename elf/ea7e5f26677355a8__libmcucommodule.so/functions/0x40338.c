// 功能：修改特定弹窗的两级排序值。编号 0 写入 2、10，编号 0x18 写入 2、9，其余保持原样。
// 名称：changePriority
// 地址：0x40338
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule1::changePriority(DIALOG_INFO&) */

Rule1 * __thiscall Rule1::changePriority(Rule1 *this,DIALOG_INFO *param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 4) = 2;
    uVar1 = 10;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0x18) {
      return this;
    }
    *(undefined4 *)(param_1 + 4) = 2;
    uVar1 = 9;
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  return this;
}
