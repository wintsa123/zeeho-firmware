// 功能：实现 dateTimeFormat：转换、编码或序列化数据；调用 QLocale::dateTimeFormat、FUN_414ff458、FUN_414fd468、QVariant::~QVariant、QVariant::isNull，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dateTimeFormat
// 地址：0x41501240
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::dateTimeFormat(QLocale::FormatType) const */

QString * QLocale::dateTimeFormat(QString *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int local_44;
  int local_40 [4];
  undefined2 *local_30 [2];
  undefined4 local_28;

  iVar4 = *(int *)*param_2;
  iVar1 = FUN_414ff458();
  if (iVar4 == iVar1) {
    piVar2 = (int *)FUN_414fd468();
    if (param_3 == 0) {
      uVar3 = 0x12;
    }
    else {
      uVar3 = 0x13;
    }
    local_28 = 0x80000000;
    local_30[0] = (undefined2 *)0x0;
    (**(code **)(*piVar2 + 8))((QVariant *)local_40,piVar2,uVar3,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    iVar1 = ::QVariant::isNull((QVariant *)local_40);
    if (iVar1 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_40);
      return param_1;
    }
    ::QVariant::~QVariant((QVariant *)local_40);
  }
  dateFormat(&local_44,param_2,param_3);
  timeFormat((QVariant *)local_40,param_2,param_3);
  QString::QString(param_1,*(int *)(local_40[0] + 4) + *(int *)(local_44 + 4) + 1,0);
  local_30[0] = (undefined2 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_414dac68(&local_44,(QVariant *)local_30);
  *local_30[0] = 0x20;
  local_30[0] = local_30[0] + 1;
  FUN_414dac68((QVariant *)local_40,(QVariant *)local_30);
  FUN_414d7bdc((QVariant *)local_40);
  FUN_414d7bdc(&local_44);
  return param_1;
}
