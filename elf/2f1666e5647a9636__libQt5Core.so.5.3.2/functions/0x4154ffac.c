// 功能：实现 qIsEffectiveTLD：检查条件或比较数据并返回判断结果；调用 FUN_4154fef0、QString::indexOf、FUN_414e775e、QString::append、QString::right，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qIsEffectiveTLD
// 地址：0x4154ffac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsEffectiveTLD(QString const&) */

uint qIsEffectiveTLD(QString *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *in_r1;
  int iVar3;
  QString *local_20;
  undefined1 *local_1c;

  local_20 = param_1;
  local_1c = in_r1;
  uVar1 = FUN_4154fef0();
  if ((uVar1 == 0) && (iVar2 = QString::indexOf(param_1,0x2e,0,1), iVar2 != -1)) {
    iVar3 = *(int *)(*(int *)param_1 + 4);
    iVar2 = QString::indexOf(param_1,0x2e,0,1);
    local_20 = (QString *)QArrayData::shared_null;
    FUN_414e775e(&local_20,(iVar3 - iVar2) + 1);
    QString::append((QString *)&local_20,0x2a);
    QString::right((int)&local_1c);
    QString::append((QString *)&local_20,(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    iVar2 = FUN_4154fef0(&local_20);
    uVar1 = 0;
    if (iVar2 != 0) {
      local_1c = QArrayData::shared_null;
      FUN_414e775e((QString *)&local_1c,*(int *)(*(int *)param_1 + 4) + 1);
      QString::append((QString *)&local_1c,0x21);
      QString::append((QString *)&local_1c,param_1);
      uVar1 = FUN_4154fef0((QString *)&local_1c);
      uVar1 = (uVar1 ^ 1) & 0xff;
      FUN_414d7bdc((QString *)&local_1c);
    }
    FUN_414d7bdc(&local_20);
  }
  return uVar1;
}
