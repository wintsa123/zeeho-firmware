// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41874a98、FUN_418755e0、QWidget::isVisible、QRegion::QRegion、QRegion::~QRegion，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41875b66
// 地址：0x41875b66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41875b66(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_14;

  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfd;
  iVar4 = *(int *)(*param_1 + 4);
  iVar2 = *(int *)(iVar4 + 0x40);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  local_14 = param_2;
  iVar2 = FUN_41874a98(*param_1,uVar3,param_3,iVar4,param_1);
  if (iVar2 == 0) {
    FUN_418755e0(param_1);
  }
  else {
    iVar2 = QWidget::isVisible((QWidget *)*param_1);
    if (iVar2 == 0) {
      QRegion::QRegion((QRegion *)&local_14);
      iVar2 = param_1[2];
      param_1[2] = local_14;
      local_14 = iVar2;
      QRegion::~QRegion((QRegion *)&local_14);
      iVar2 = 0;
      while( true ) {
        iVar4 = param_1[4];
        if (*(int *)(iVar4 + 4) <= iVar2) break;
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        FUN_41874a14(*(undefined4 *)(iVar4 + iVar1 + *(int *)(iVar4 + 0xc)));
      }
      FUN_41876ed0(param_1 + 4);
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe;
    }
  }
  return;
}
