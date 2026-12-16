// 功能：QMetaType：注册 DebugStreamOperatorFunction。
// 名称：registerDebugStreamOperatorFunction
// 地址：0x415a27c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerDebugStreamOperatorFunction(QtPrivate::AbstractDebugStreamFunction const*,
   int) */

bool QMetaType::registerDebugStreamOperatorFunction
               (AbstractDebugStreamFunction *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_r1;
  int local_30;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = FUN_4159f808();
  local_30 = param_2;
  local_2c[0] = iVar2;
  FUN_4159f6e2(local_2c);
  piVar3 = (int *)FUN_415a4fe4(iVar2 + 4,&local_30);
  bVar1 = *piVar3 == 0;
  if (bVar1) {
    *piVar3 = (int)param_1;
  }
  FUN_4159f6cc(local_2c);
  if (!bVar1) {
    local_2c[0] = 1;
    local_2c[1] = 0x285;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetatype.cpp";
    local_20 =
    "static bool QMetaType::registerDebugStreamOperatorFunction(const QtPrivate::AbstractDebugStreamFunction*, int)"
    ;
    local_1c = "default";
    uVar4 = typeName((QMetaType *)param_2,extraout_r1);
    QMessageLogger::warning
              ((char *)local_2c,"Debug stream operator already registered for type %s",uVar4);
  }
  return bVar1;
}
