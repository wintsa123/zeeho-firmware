// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b172be、FUN_41ae827e、FUN_41b2c654、QString::number、QString::append，使用字符串 "=""，并访问全局量 DAT_41bccaff，根据条件分支处理。
// 名称：FUN_41b28f58
// 地址：0x41b28f58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28f58(QString *param_1,undefined4 param_2,int *param_3)

{
  QString *local_20;
  undefined4 uStack_1c;
  int *piStack_18;

  if (*param_3 != 0) {
    local_20 = param_1;
    uStack_1c = param_2;
    piStack_18 = param_3;
    FUN_41b172be(param_1,0x20);
    FUN_41ae827e(&local_20,param_2);
    FUN_41b2c654(param_1,local_20,uStack_1c);
    FUN_41ae827e(&local_20,"=\"");
    FUN_41b2c654(param_1,local_20,uStack_1c);
    QString::number((double)(float)param_3[1],(char)&local_20,0x67);
    QString::append(param_1);
    FUN_41ad6ade(&local_20);
    if (*param_3 == 2) {
      FUN_41ae827e(&local_20,&DAT_41bccaff);
      FUN_41b2c654(param_1,local_20,uStack_1c);
    }
    else {
      FUN_41b172be(param_1,0x22);
    }
  }
  return;
}
