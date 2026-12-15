// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::elementCount、QPainterPath::fillRule、QPainterPath::elementAt、FUN_41b75c5c、FUN_41b75424，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b758fc
// 地址：0x41b758fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b758fc(int param_1,QPainterPath *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;

  iVar1 = QPainterPath::elementCount(param_2);
  iVar4 = 0;
  iVar2 = QPainterPath::fillRule(param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar3 = (uint)(iVar2 != 1);
  if (iVar2 != 1) {
    uVar3 = 2;
  }
  *(uint *)(param_1 + 0x70) = uVar3;
  for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    QPainterPath::elementAt((int)&local_44);
    if (local_3c == 1) {
      local_2c = local_44;
      local_28 = local_40;
      FUN_41b75c5c(param_1,&local_2c);
    }
    else if (local_3c == 2) {
      local_5c = local_44;
      local_58 = local_40;
      QPainterPath::elementAt((int)&local_38);
      iVar4 = iVar4 + 2;
      local_54 = local_38;
      local_50 = local_34;
      QPainterPath::elementAt((int)&local_2c);
      local_4c = local_2c;
      local_48 = local_28;
      FUN_41b75424(param_1,&local_5c,&local_54,&local_4c);
    }
    else if ((local_3c == 0) && (iVar1 + -1 != iVar4)) {
      local_2c = local_44;
      local_28 = local_40;
      FUN_41b75d04(param_1,&local_2c);
    }
  }
  FUN_41b75670(param_1);
  iVar1 = 0;
  if (*(char *)(param_1 + 0xa4) != '\0') {
    iVar1 = param_1 + 0x5c;
  }
  return iVar1;
}
