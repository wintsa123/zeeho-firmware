// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xff00ff、0x800080、0xff00ff00。
// 名称：FUN_41b706aa
// 地址：0x41b706aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b706aa(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *param_1 * (param_3 & 0xff00ff) + param_1[1] * (*param_2 & 0xff00ff);
  uVar2 = *param_1 * (param_3 >> 8 & 0xff00ff) + param_1[1] * (*param_2 >> 8 & 0xff00ff);
  *param_2 = uVar2 + 0x800080 + (uVar2 >> 8 & 0xff00ff) & 0xff00ff00 |
             uVar1 + 0x800080 + (uVar1 >> 8 & 0xff00ff) >> 8 & 0xff00ff;
  return;
}
