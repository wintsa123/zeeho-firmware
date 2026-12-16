// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b7da4、FUN_418b4b60、QColor::light、QBrush::QBrush、QBrush::~QBrush，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418aac20
// 地址：0x418aac20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aac20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  QBrush aQStack_34 [4];
  undefined1 auStack_30 [16];

  iVar1 = param_1 + 0x20;
  FUN_418b7da4(iVar1);
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_418b7da4(iVar1);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 4) != 0) {
      if (param_4 != 0x11) {
        FUN_418b7da4(iVar1);
        FUN_418b4b60(param_2,param_4,*(int *)(param_1 + 0x20) + 4);
      }
      FUN_418b7da4(iVar1);
      FUN_418b4b60(param_2,10,*(int *)(param_1 + 0x20) + 4);
      FUN_418b7da4(iVar1);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 4) == 1) {
        FUN_418b7da4(iVar1);
        QColor::light((int)auStack_30);
        QBrush::QBrush(aQStack_34,auStack_30,1);
        FUN_418b4b60(param_2,2,aQStack_34);
        QBrush::~QBrush(aQStack_34);
        FUN_418b7da4(iVar1);
        QColor::light((int)auStack_30);
        QBrush::QBrush(aQStack_34,auStack_30,1);
        FUN_418b4b60(param_2,3,aQStack_34);
        QBrush::~QBrush(aQStack_34);
        FUN_418b7da4(iVar1);
        QColor::dark((int)auStack_30);
        QBrush::QBrush(aQStack_34,auStack_30,1);
        FUN_418b4b60(param_2,4,aQStack_34);
        QBrush::~QBrush(aQStack_34);
        FUN_418b7da4(iVar1);
        QColor::dark((int)auStack_30);
        QBrush::QBrush(aQStack_34,auStack_30,1);
        FUN_418b4b60(param_2,0xb,aQStack_34);
        QBrush::~QBrush(aQStack_34);
      }
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = param_1 + 0x18;
    FUN_418b6b78(iVar1);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 4) != 0) {
      if (param_3 != 0x11) {
        FUN_418b6b78(iVar1);
        FUN_418b4b60(param_2,param_3,*(int *)(param_1 + 0x18) + 4);
      }
      FUN_418b6b78(iVar1);
      FUN_418b4b60(param_2,0,*(int *)(param_1 + 0x18) + 4);
      FUN_418b6b78(iVar1);
      FUN_418b4b60(param_2,6,*(int *)(param_1 + 0x18) + 4);
    }
    FUN_418b6b78(iVar1);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0xc) + 4) != 0) {
      FUN_418b6b78(iVar1);
      FUN_418b4b60(param_2,0xc,*(int *)(param_1 + 0x18) + 0xc);
    }
    FUN_418b6b78(iVar1);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 4) != 0) {
      FUN_418b6b78(iVar1);
      FUN_418b4b60(param_2,0xd,*(int *)(param_1 + 0x18) + 8);
    }
    FUN_418b6b78(iVar1);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 4) != 0) {
      FUN_418b6b78(iVar1);
      FUN_418b4b60(param_2,0x10,*(int *)(param_1 + 0x18) + 0x10);
    }
  }
  return;
}
