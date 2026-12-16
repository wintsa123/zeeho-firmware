// 功能：Qt 信号槽分发器（GridWidget）：把 itemSelect 信号参数（QString）经原子引用计数转发给 GridWidget::itemSelect。
// 名称：FUN_41eac684
// 地址：0x41eac684
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eac684(GridWidget *param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *local_c;

  if (param_2 == 0) {
    if (param_3 == 0) {
      local_c = *(uint **)param_4[1];
      uVar2 = *local_c + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_c);
          uVar2 = *local_c + 1;
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = uVar2;
      }
      GridWidget::itemSelect(param_1,(QString *)&local_c,uVar2,local_c,param_1);
      QString::~QString((QString *)&local_c);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == GridWidget::itemSelect)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
