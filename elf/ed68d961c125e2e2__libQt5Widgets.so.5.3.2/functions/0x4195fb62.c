// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198ed1c、QGraphicsEffect::isEnabled，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4195fb62
// 地址：0x4195fb62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195fb62(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (((param_2 != 0) && (iVar2 = *(int *)(param_1 + 0x4c), iVar2 != 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0xa7) << 0x1c))) {
    *(byte *)(param_1 + 0xab) = *(byte *)(param_1 + 0xab) | 0x80;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + 0x40);
    FUN_4198ed1c(*(undefined4 *)(iVar3 + 4),2,iVar2,iVar3,param_4);
  }
  while (*(int *)(param_1 + 0x40) != 0) {
    param_1 = *(int *)(*(int *)(param_1 + 0x40) + 4);
    bVar1 = *(byte *)(param_1 + 0xa7);
    *(byte *)(param_1 + 0xa7) = bVar1 | 2;
    if (param_2 != 0) {
      *(byte *)(param_1 + 0xa7) = bVar1 | 0x82;
      *(byte *)(param_1 + 0xab) = *(byte *)(param_1 + 0xab) | 0x40;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (param_2 != 0) {
        FUN_4198ed1c(*(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x4c) + 4) + 0x40) + 4),2)
        ;
        *(byte *)(param_1 + 0xab) = *(byte *)(param_1 + 0xab) | 0x80;
      }
      if ((*(int *)(param_1 + 0x3c) != 0) &&
         (iVar2 = QGraphicsEffect::isEnabled(*(QGraphicsEffect **)(param_1 + 0x4c)), iVar2 != 0)) {
        *(byte *)(param_1 + 0xa7) = *(byte *)(param_1 + 0xa7) & 0xbe | 0x41;
      }
    }
  }
  return;
}
