// 功能：调用 FnClickDialog::moduleStateChanged 处理状态变化。
// 名称：FUN_00180180
// 地址：0x180180
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00180180(FnClickDialog *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *local_14 [2];

  if (param_2 == 0) {
    if (param_3 == 1) {
      puVar2 = *(undefined4 **)(param_4 + 4);
      FnClickDialog::setting_item2(param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
    }
    else if (param_3 == 2) {
      FnClickDialog::fn_close_timer(param_1);
    }
    else if (param_3 == 0) {
      local_14[0] = (int *)**(undefined4 **)(param_4 + 4);
      if (1 < *local_14[0] + 1U) {
        do {
          ExclusiveAccess(local_14[0]);
          bVar1 = (bool)hasExclusiveAccess(local_14[0]);
        } while (!bVar1);
        *local_14[0] = *local_14[0] + 1;
      }
      FnClickDialog::moduleStateChanged(param_1,(QString *)local_14,**(undefined4 **)(param_4 + 8));
      QString::~QString((QString *)local_14);
    }
  }
  return;
}
