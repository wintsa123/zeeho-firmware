// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xff00ff、0x800080、0xff00ff00。
// 名称：FUN_41b5789e
// 地址：0x41b5789e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5789e(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1 * (param_3 & 0xff00ff);
  uVar1 = (param_3 >> 8 & 0xff00ff) * *param_1;
  uVar2 = (uVar1 >> 8 & 0xff00ff) + uVar1 + 0x800080 & 0xff00ff00 |
          (uVar2 >> 8 & 0xff00ff) + uVar2 + 0x800080 >> 8 & 0xff00ff;
  uVar1 = ~uVar2 >> 0x18;
  uVar3 = uVar1 * (*param_2 & 0xff00ff);
  uVar1 = (*param_2 >> 8 & 0xff00ff) * uVar1;
  *param_2 = ((uVar3 >> 8 & 0xff00ff) + uVar3 + 0x800080 >> 8 & 0xff00ff |
             uVar1 + 0x800080 + (uVar1 >> 8 & 0xff00ff) & 0xff00ff00) + uVar2;
  return;
}
