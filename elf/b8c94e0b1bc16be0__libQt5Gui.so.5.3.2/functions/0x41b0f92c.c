// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfc00、0xd800、0xdc00。
// 名称：FUN_41b0f92c
// 地址：0x41b0f92c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0f92c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;

  puVar2 = *(ushort **)(param_1 + 4);
  uVar1 = *puVar2;
  *(ushort **)(param_1 + 4) = puVar2 + 1;
  if ((((uVar1 & 0xfc00) == 0xd800) && (puVar2 + 1 != *(ushort **)(param_1 + 8))) &&
     ((puVar2[1] & 0xfc00) == 0xdc00)) {
    *(ushort **)(param_1 + 4) = puVar2 + 2;
  }
  return;
}
