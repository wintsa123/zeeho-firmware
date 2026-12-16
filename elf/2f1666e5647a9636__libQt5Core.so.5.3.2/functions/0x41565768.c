// 功能：QUrl：设置 Host。
// 名称：setHost
// 地址：0x41565768
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setHost(QString const&, QUrl::ParsingMode) */

void QUrl::setHost(QUrl *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int local_1c;

  piVar3 = param_2;
  iVar1 = param_3;
  local_1c = param_4;
  detach(param_1);
  FUN_415641c2(*(int *)param_1 + 0x24);
  local_1c = *param_2;
  FUN_414d5462();
  if (param_3 == 2) {
    FUN_415642d8((QString *)&local_1c);
    param_3 = 0;
  }
  iVar1 = FUN_41566cd0(*(undefined4 *)param_1,(QString *)&local_1c,0,*(undefined4 *)(local_1c + 4),
                       param_3,piVar3,iVar1);
  if (iVar1 == 0) {
    iVar1 = QString::startsWith((QString *)&local_1c,0x5b,1);
    if (iVar1 == 0) {
      QString::insert((QString *)&local_1c,0,0x5b);
      QString::append((QString *)&local_1c,0x5d);
      uVar2 = FUN_41566cd0(*(undefined4 *)param_1,(QString *)&local_1c,0,
                           *(undefined4 *)(local_1c + 4),param_3);
      if ((int)uVar2 == 0) {
        iVar1 = QString::indexOf((QString *)&local_1c,0x3a,0,1);
        if (iVar1 != -1) {
          *(undefined4 *)(*(int *)(*(int *)param_1 + 0x24) + 4) = 0x802;
        }
      }
      else {
        FUN_415641c2(*(int *)param_1 + 0x24,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
      }
    }
  }
  else if ((undefined1 *)*param_2 == QArrayData::shared_null) {
    *(byte *)(*(int *)param_1 + 0x28) = *(byte *)(*(int *)param_1 + 0x28) & 0xf7;
  }
  FUN_414d7bdc((QString *)&local_1c);
  return;
}
