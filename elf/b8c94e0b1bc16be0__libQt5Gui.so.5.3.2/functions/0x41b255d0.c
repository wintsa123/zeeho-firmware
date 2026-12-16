// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_41b25538、QVariant::~QVariant、FUN_41b255a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b255d0
// 地址：0x41b255d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b255d0(int param_1,int param_2,QVariant *param_3)

{
  int iVar1;
  int iVar2;
  int local_30 [2];
  QVariant aQStack_28 [20];

  iVar1 = *(int *)(param_1 + 4);
  *(undefined1 *)(param_1 + 8) = 1;
  if (param_2 - 0x1fe0U < 0x2a) {
    *(undefined1 *)(param_1 + 9) = 1;
  }
  iVar2 = 0;
  while( true ) {
    if (*(int *)(iVar1 + 4) <= iVar2) {
      local_30[0] = param_2;
      QVariant::QVariant(aQStack_28,param_3);
      FUN_41b25538(param_1 + 4,local_30);
      QVariant::~QVariant(aQStack_28);
      return;
    }
    if (*(int *)(iVar1 + iVar2 * 0x18 + *(int *)(iVar1 + 0xc)) == param_2) break;
    iVar2 = iVar2 + 1;
  }
  FUN_41b255a0(param_1 + 4);
  QVariant::operator=((QVariant *)
                      (*(int *)(param_1 + 4) + iVar2 * 0x18 + *(int *)(*(int *)(param_1 + 4) + 0xc)
                      + 8),param_3);
  return;
}
