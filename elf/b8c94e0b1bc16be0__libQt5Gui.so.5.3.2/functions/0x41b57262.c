// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xff00ff、0x800080、0xff00ff00。
// 名称：FUN_41b57262
// 地址：0x41b57262
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57262(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (~param_2 >> 0x18) * (*param_1 & 0xff00ff);
  uVar1 = (*param_1 >> 8 & 0xff00ff) * (~param_2 >> 0x18);
  *param_1 = param_2 + ((uVar2 >> 8 & 0xff00ff) + uVar2 + 0x800080 >> 8 & 0xff00ff |
                       uVar1 + 0x800080 + (uVar1 >> 8 & 0xff00ff) & 0xff00ff00);
  return;
}
