// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b572a2
// 地址：0x41b572a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b572a2(ushort *param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;

  uVar2 = param_2 >> 0x18;
  if (uVar2 != 0) {
    uVar1 = FUN_41af4e54(param_2);
    if (uVar2 != 0xff) {
      uVar1 = ((ushort)((*param_1 & 0xfffff81f) * (0x100 - uVar2 >> 2) >> 6) & 0xf81f |
              (ushort)((0x100 - uVar2) * (*param_1 & 0x7e0) >> 8) & 0x7e0) + uVar1;
    }
    *param_1 = uVar1;
  }
  return;
}
