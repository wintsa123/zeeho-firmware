// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsProxyWidget::newProxyWidget、FUN_4186e0fe、FUN_4186e10c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41964d0c
// 地址：0x41964d0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41964d0c(QWidget *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_2 == 0) {
    if (param_3 == 0) {
      uVar2 = QGraphicsProxyWidget::newProxyWidget(param_1);
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        *(undefined4 *)*param_4 = uVar2;
      }
    }
    else if (param_3 == 1) {
      iVar3 = *(int *)(param_1 + 0xc);
      piVar4 = *(int **)(iVar3 + 0xb4);
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + -2;
      }
      if (((*(int *)(iVar3 + 0xfc) != 0) && (*(int *)(*(int *)(iVar3 + 0xfc) + 4) != 0)) &&
         (*(int *)(iVar3 + 0x100) != 0)) {
        iVar1 = FUN_4186e0fe(iVar3 + 0xfc);
        iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = 0;
        }
      }
      FUN_4186e10c(iVar3 + 0xfc,0);
      if (piVar4 == (int *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x41964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x10))(piVar4);
      return;
    }
  }
  return;
}
