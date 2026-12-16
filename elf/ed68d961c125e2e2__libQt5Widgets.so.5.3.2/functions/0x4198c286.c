// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEasingCurve::QEasingCurve、QEasingCurve::setType、operator_new、FUN_4198ca2c、QEasingCurve::~QEasingCurve，操作全局量 DAT_41a3a73c、DAT_41a3a740，根据条件分支处理，返回处理结果。
// 名称：FUN_4198c286
// 地址：0x4198c286
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4198c286(void)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  QEasingCurve aQStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  void *pvStack_18;
  void *local_14;

  pvVar1 = DAT_41a3a73c;
  if (DAT_41a3a73c == (void *)0x0) {
    QEasingCurve::QEasingCurve(aQStack_50,0);
    local_60 = 0x3e800000;
    local_5c = 0x3ba3d70a;
    local_58 = 0x3f4ccccd;
    local_54 = 0;
    QEasingCurve::setType(aQStack_50,2);
    local_4c = 0x3e000000;
    local_40 = 0x3d883127;
    local_48 = 0x3d4ccccd;
    local_44 = 0x3f000000;
    local_3c = 0x3fa00000;
    local_34 = 0x3f000000;
    local_2c = 0x3f000000;
    local_38 = 0x40400000;
    local_24 = 0x3f000000;
    local_1c = pvVar1;
    pvStack_18 = pvVar1;
    local_30 = 0x3e99999a;
    local_20 = 0x3f333333;
    local_28 = 0x3f800000;
    local_14 = pvVar1;
    pvVar1 = operator_new(0x50);
    FUN_4198ca2c(pvVar1,&local_60);
    DAT_41a3a73c = pvVar1;
    QEasingCurve::~QEasingCurve(aQStack_50);
  }
  pvVar2 = operator_new(0x50);
  pvVar1 = DAT_41a3a740;
  if (DAT_41a3a740 == (void *)0x0) {
    pvVar1 = DAT_41a3a73c;
  }
  FUN_4198ca2c(pvVar2,pvVar1);
  return pvVar2;
}
