// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af011c，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41aefc32
// 地址：0x41aefc32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aefc32(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  iVar1 = 0;
  do {
    uVar5 = 0;
    puVar3 = param_1 + iVar1;
    do {
      uVar2 = uVar4 | uVar5;
      uVar5 = uVar5 + 0x550000;
      puVar3[0x10] = uVar2 | 0xff000000;
      puVar3[0x11] = uVar2 | 0xff00007f;
      puVar3[0x12] = uVar2 | 0xff0000ff;
      puVar3 = puVar3 + 3;
    } while (uVar5 != 0x1540000);
    iVar1 = iVar1 + 0xc;
    uVar4 = uVar4 + 0x5500;
  } while (iVar1 != 0x30);
  for (puVar3 = param_1; puVar3 != param_1 + 0x10; puVar3 = puVar3 + 1) {
    *puVar3 = 0xffffffff;
  }
  FUN_41af011c(param_1);
  return param_1;
}
