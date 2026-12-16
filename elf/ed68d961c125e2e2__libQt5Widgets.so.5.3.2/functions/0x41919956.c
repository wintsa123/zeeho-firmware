// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDialogButtonBox::button、QDialogButtonBox::buttons、QDialogButtonBox::buttonRole、FUN_418c0236，操作全局量 LAB_4191999c、LAB_419199e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41919956
// 地址：0x41919956
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41919956(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;

  if (*(int *)(param_1 + 0x168) == 0) {
    local_14 = param_2;
    iVar1 = QDialogButtonBox::button
                      (*(QDialogButtonBox **)(param_1 + 0x160),0x400000,param_3,0,param_1);
    *(int *)(param_1 + 0x184) = iVar1;
    if (iVar1 == 0) {
      QDialogButtonBox::buttons();
      iVar1 = 0;
      if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) == 1) {
        uVar3 = *(undefined4 *)(local_14 + *(int *)(local_14 + 8) * 4 + 0x10);
LAB_4191999c:
        *(undefined4 *)(param_1 + 0x184) = uVar3;
      }
      else {
        while( true ) {
          if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar1) break;
          iVar2 = QDialogButtonBox::buttonRole
                            (*(QDialogButtonBox **)(param_1 + 0x160),
                             *(QAbstractButton **)
                              (local_14 + (*(int *)(local_14 + 8) + iVar1) * 4 + 0x10));
          if (iVar2 == 1) {
            if (*(int *)(param_1 + 0x184) != 0) {
              *(undefined4 *)(param_1 + 0x184) = 0;
              goto LAB_419199e2;
            }
            *(undefined4 *)(param_1 + 0x184) =
                 *(undefined4 *)(local_14 + (*(int *)(local_14 + 8) + iVar1) * 4 + 0x10);
          }
          iVar1 = iVar1 + 1;
        }
        if (*(int *)(param_1 + 0x184) == 0) {
LAB_419199e2:
          iVar1 = 0;
          while( true ) {
            if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar1) break;
            iVar2 = QDialogButtonBox::buttonRole
                              (*(QDialogButtonBox **)(param_1 + 0x160),
                               *(QAbstractButton **)
                                (local_14 + (*(int *)(local_14 + 8) + iVar1) * 4 + 0x10));
            if (iVar2 == 6) {
              if (*(int *)(param_1 + 0x184) != 0) {
                uVar3 = 0;
                goto LAB_4191999c;
              }
              *(undefined4 *)(param_1 + 0x184) =
                   *(undefined4 *)(local_14 + (*(int *)(local_14 + 8) + iVar1) * 4 + 0x10);
            }
            iVar1 = iVar1 + 1;
          }
        }
      }
      FUN_418c0236(&local_14);
    }
  }
  else {
    *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x168);
  }
  return;
}
