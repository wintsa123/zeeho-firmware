// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d6be0、QDockWidgetLayout::nativeWindowDeco、FUN_4187399e、QRect::contains、FUN_418d6c74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d5968
// 地址：0x418d5968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d5968(int param_1,int param_2)

{
  QDockWidgetLayout *this;
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(param_1 + 4);
  this = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
  iVar1 = QDockWidgetLayout::nativeWindowDeco(this);
  if (iVar1 == 0) {
    local_30 = *(undefined4 *)(this + 0x18);
    uStack_2c = *(undefined4 *)(this + 0x1c);
    uStack_28 = *(undefined4 *)(this + 0x20);
    uStack_24 = *(undefined4 *)(this + 0x24);
    if (*(int *)(param_2 + 0x2c) == 1) {
      FUN_4187399e(auStack_38,param_2 + 0x14);
      iVar1 = QRect::contains((QPoint *)&local_30,SUB41(auStack_38,0));
      if (((iVar1 != 0) &&
          (((*(int *)(param_1 + 0x104) << 0x1e < 0 ||
            (*(int *)(*(int *)(iVar3 + 0x14) + 8) << 0x1f < 0)) &&
           (iVar3 = FUN_418d6c74(*(undefined4 *)(param_1 + 8)), iVar3 != 0)))) &&
         ((iVar3 = FUN_418d5944(param_1), iVar3 == 0 && (*(int *)(param_1 + 0x100) == 0)))) {
        FUN_4187399e(auStack_38,param_2 + 0x14);
        FUN_418d5898(param_1,auStack_38,0);
        if (*(int *)(param_1 + 0x100) == 0) {
          return iVar1;
        }
        bVar2 = 0;
        if (*(int *)(param_1 + 0x104) << 0x1d < 0) {
          bVar2 = ((byte)((uint)*(undefined4 *)(param_2 + 0xc) >> 0x18) & 7) >> 2;
        }
        *(byte *)(*(int *)(param_1 + 0x100) + 0x12) = bVar2;
        return iVar1;
      }
    }
  }
  return 0;
}
