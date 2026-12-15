// 功能：实现 event：处理相关业务逻辑；调用 QAbstractSpinBox::event、FUN_4187399e、FUN_418c1334、QWidget::event，操作全局量 LAB_418c33fc，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x418c33e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::event(QEvent*) */

void QAbstractSpinBox::event(QEvent *param_1)

{
  int iVar1;
  QEvent *in_r1;
  uint uVar2;
  int *piVar3;
  QEvent *apQStack_20 [3];

  uVar2 = (uint)*(ushort *)(in_r1 + 8);
  piVar3 = *(int **)(param_1 + 4);
  apQStack_20[0] = param_1;
  if (uVar2 != 0x5a) {
    if (0x5a < uVar2) {
      if (uVar2 != 100) {
        if (100 < uVar2) {
          if (uVar2 - 0x7f < 3) {
            FUN_4187399e(apQStack_20,in_r1 + 0x14);
            FUN_418c1334(piVar3,apQStack_20);
          }
          goto LAB_418c33fc;
        }
        if (uVar2 != 0x61) goto LAB_418c33fc;
      }
      piVar3[99] = -1;
      piVar3[100] = -1;
      piVar3[0x61] = -1;
      piVar3[0x62] = -1;
      goto LAB_418c33fc;
    }
    if (uVar2 == 0x33) {
      iVar1 = (**(code **)(*(int *)piVar3[0x40] + 0x14))();
      if (iVar1 != 0) {
        return;
      }
      goto LAB_418c33fc;
    }
    if (uVar2 == 0x53) {
      (**(code **)(*(int *)piVar3[0x40] + 0x14))();
      return;
    }
    if (uVar2 != 0x25) goto LAB_418c33fc;
  }
  (**(code **)(*piVar3 + 0x3c))(piVar3);
LAB_418c33fc:
  QWidget::event((QWidget *)param_1,in_r1);
  return;
}
