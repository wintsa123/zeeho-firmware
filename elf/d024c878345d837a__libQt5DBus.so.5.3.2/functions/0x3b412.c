// 功能：实现 demarshall：处理相关业务逻辑；调用 QDBusMetaType::demarshall、FUN_0003af38、FUN_0003ad0c、FUN_0003a9d8、FUN_0003aa2a，根据条件分支处理，返回处理结果。
// 名称：demarshall
// 地址：0x3b412
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMetaType::demarshall(QDBusArgument const&, int, void*) */

undefined4 QDBusMetaType::demarshall(QDBusArgument *param_1,int param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int local_1c;
  void *pvStack_18;

  local_1c = param_2;
  pvStack_18 = param_3;
  FUN_0003af38();
  local_1c = FUN_0003ad0c();
  FUN_0003a9d8((QDBusArgument *)&local_1c);
  piVar1 = (int *)FUN_0003aa2a();
  iVar2 = *piVar1;
  if ((param_2 < *(int *)(iVar2 + 4)) &&
     (pcVar3 = *(code **)(param_2 * 0xc + iVar2 + *(int *)(iVar2 + 0xc) + 8), pcVar3 != (code *)0x0)
     ) {
    FUN_0003a9f6((QDBusArgument *)&local_1c);
    QDBusArgument::QDBusArgument((QDBusArgument *)&local_1c,param_1);
    (*pcVar3)((QDBusArgument *)&local_1c,param_3);
    QDBusArgument::~QDBusArgument((QDBusArgument *)&local_1c);
    return 1;
  }
  FUN_0003a9f6((QDBusArgument *)&local_1c);
  return 0;
}
