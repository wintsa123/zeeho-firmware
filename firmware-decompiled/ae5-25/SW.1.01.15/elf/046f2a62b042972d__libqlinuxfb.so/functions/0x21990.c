// 功能：功能未能确认；可见对 QStandardPaths::findExecutable、QListData::dispose 的调用。
// 名称：FUN_00021990
// 地址：0x21990
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00021990(QStringList *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QStandardPaths::findExecutable((QString *)&local_1c,param_1);
  iVar1 = *param_2;
  *param_2 = (int)local_1c;
  local_1c = (int *)iVar1;
  FUN_0001acfa((QString *)&local_1c);
  iVar1 = FUN_0001acb6(&QListData::shared_null);
  if (iVar1 == 0) {
    iVar1 = _toLatin1_helper * 4;
    pcVar2 = QIODevice::readAll + _nativeInterface * 4;
    while (QIODevice::readAll + iVar1 != pcVar2) {
      pcVar2 = pcVar2 + -4;
      FUN_0001acfa(pcVar2);
    }
    QListData::dispose((Data *)&QListData::shared_null);
  }
  return *(int *)(*param_2 + 4) != 0;
}
