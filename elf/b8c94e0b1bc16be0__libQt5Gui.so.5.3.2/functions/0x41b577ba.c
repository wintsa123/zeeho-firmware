// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b577ba
// 地址：0x41b577ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b577ba(int *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *param_1 * (param_3 & 0xff00ff);
  uVar3 = *param_1 * (param_3 >> 8 & 0xff00ff);
  uVar3 = (uVar3 >> 8 & 0xff00ff) + uVar3 + 0x800080;
  uVar4 = uVar3 >> 0x18;
  if (uVar4 != 0) {
    uVar1 = FUN_41af4e54((uVar2 >> 8 & 0xff00ff) + uVar2 + 0x800080 >> 8 & 0xff00ff |
                         uVar3 & 0xff00ff00);
    if (uVar4 != 0xff) {
      uVar1 = uVar1 + ((ushort)((*param_2 & 0xfffff81f) * (0x100 - uVar4 >> 2) >> 6) & 0xf81f |
                      (ushort)((0x100 - uVar4) * (*param_2 & 0x7e0) >> 8) & 0x7e0);
    }
    *param_2 = uVar1;
  }
  return;
}
