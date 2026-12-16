// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyleOption::QStyleOption、QStyleOption::~QStyleOption，操作全局量 DAT_419a0d97，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4189b178
// 地址：0x4189b178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189b178(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined1 uVar1;
  QStyleOption aQStack_50 [8];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  QPalette aQStack_2c [16];

  if (*(int *)(param_2 + 0x4c) - 1U < 4) {
    uVar1 = (&DAT_419a0d97)[*(int *)(param_2 + 0x4c)];
    QStyleOption::QStyleOption(aQStack_50,1,0);
    local_40 = *param_3;
    uStack_3c = param_3[1];
    uStack_38 = param_3[2];
    uStack_34 = param_3[3];
    QPalette::operator=(aQStack_2c,(QPalette *)(param_2 + 0x24));
    local_48 = *(undefined4 *)(param_2 + 8);
    (**(code **)(*param_1 + 0x58))(param_1,uVar1,aQStack_50,param_4,param_5);
    QStyleOption::~QStyleOption(aQStack_50);
  }
  return;
}
