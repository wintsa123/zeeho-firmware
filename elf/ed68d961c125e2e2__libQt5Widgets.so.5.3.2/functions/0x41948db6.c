// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、FUN_418cd85a、FUN_4194afda，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41948db6
// 地址：0x41948db6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41948db6(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int *param_6)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)QMetaObject::cast((QObject *)&QListWidget::staticMetaObject);
  iVar2 = FUN_418cd85a(param_6);
  if (iVar2 == 0) {
    if (param_4 == -1) {
      param_4 = FUN_4194afda(param_1 + 8);
    }
  }
  else {
    param_4 = *param_6;
  }
                    /* WARNING: Could not recover jumptable at 0x41948dfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x178))(piVar1,param_4,param_2,param_3);
  return;
}
