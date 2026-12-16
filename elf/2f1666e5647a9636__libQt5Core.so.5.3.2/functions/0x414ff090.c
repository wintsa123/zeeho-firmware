// 功能：QLocalePrivate：更新 SystemPrivate。
// 名称：updateSystemPrivate
// 地址：0x414ff090
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::updateSystemPrivate() */

void QLocalePrivate::updateSystemPrivate(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  QVariant aQStack_a0 [16];
  Private aPStack_90 [16];
  Private aPStack_80 [16];
  Private aPStack_70 [16];
  Private aPStack_60 [16];
  Private aPStack_50 [16];
  undefined4 local_40 [2];
  undefined4 local_38;
  undefined4 *local_30 [2];
  undefined4 local_28;

  piVar2 = (int *)FUN_414fd468();
  if (DAT_4178d450 == (undefined2 *)0x0) {
    puVar4 = DAT_4178d450;
    if (-2 < DAT_4178d448) {
      DataMemoryBarrier(0x1b);
      if (((int)((uint)DAT_4178d4f4 << 0x1f) < 0) ||
         (iVar3 = __cxa_guard_acquire(&DAT_4178d4f4), iVar3 == 0)) {
        puVar4 = &DAT_4178d464;
      }
      else {
        puVar4 = &DAT_4178d464;
        memset(&DAT_4178d464,0,0x90);
        DAT_4178d448 = -1;
        __cxa_guard_release(&DAT_4178d4f4);
        __aeabi_atexit(&DAT_4178d464,&LAB_414fce30_1,&DAT_4178cbf0);
      }
    }
    DAT_4178d450 = puVar4;
  }
  local_38 = 0x80000000;
  local_40[0] = 0;
  (**(code **)(*piVar2 + 8))((QVariant *)local_30,piVar2,0x23,(QVariant *)local_40);
  ::QVariant::~QVariant((QVariant *)local_30);
  ::QVariant::~QVariant((QVariant *)local_40);
  (**(code **)(*piVar2 + 0xc))((QVariant *)local_30,piVar2);
  FUN_4150212e((QVariant *)local_30);
  memcpy(DAT_4178d450,(void *)*local_30[0],0x90);
  QLocale::~QLocale((QLocale *)local_30);
  local_30[0] = (undefined4 *)0x0;
  local_28 = 0x80000000;
  (**(code **)(*piVar2 + 8))(aQStack_a0,piVar2,0,(QVariant *)local_30);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    uVar1 = ::QVariant::toInt((bool *)aQStack_a0);
    puVar4 = DAT_4178d450;
    *DAT_4178d450 = uVar1;
    puVar4[1] = 0;
  }
  local_28 = 0x80000000;
  local_30[0] = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 8))(aPStack_90,piVar2,1,(QVariant *)local_30);
  std::swap<QVariant::Private>((Private *)aQStack_a0,aPStack_90);
  ::QVariant::~QVariant((QVariant *)aPStack_90);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    uVar1 = ::QVariant::toInt((bool *)aQStack_a0);
    puVar4 = DAT_4178d450;
    DAT_4178d450[2] = uVar1;
    puVar4[1] = 0;
  }
  local_28 = 0x80000000;
  local_30[0] = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 8))(aPStack_80,piVar2,0x21,(QVariant *)local_30);
  std::swap<QVariant::Private>((Private *)aQStack_a0,aPStack_80);
  ::QVariant::~QVariant((QVariant *)aPStack_80);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    uVar1 = ::QVariant::toInt((bool *)aQStack_a0);
    DAT_4178d450[1] = uVar1;
  }
  local_28 = 0x80000000;
  local_30[0] = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 8))(aPStack_70,piVar2,2,(QVariant *)local_30);
  std::swap<QVariant::Private>((Private *)aQStack_a0,aPStack_70);
  ::QVariant::~QVariant((QVariant *)aPStack_70);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    ::QVariant::toString();
    uVar1 = FUN_414fcef2(local_b4,0);
    DAT_4178d450[3] = uVar1;
    FUN_414d7bdc(&local_b4);
  }
  local_28 = 0x80000000;
  local_30[0] = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 8))(aPStack_60,piVar2,3,(QVariant *)local_30);
  std::swap<QVariant::Private>((Private *)aQStack_a0,aPStack_60);
  ::QVariant::~QVariant((QVariant *)aPStack_60);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    ::QVariant::toString();
    uVar1 = FUN_414fcef2(local_b0,0);
    DAT_4178d450[4] = uVar1;
    FUN_414d7bdc(&local_b0);
  }
  local_28 = 0x80000000;
  local_30[0] = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 8))(aPStack_50,piVar2,4,(QVariant *)local_30);
  std::swap<QVariant::Private>((Private *)aQStack_a0,aPStack_50);
  ::QVariant::~QVariant((QVariant *)aPStack_50);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    ::QVariant::toString();
    uVar1 = FUN_414fcef2(local_ac,0);
    DAT_4178d450[7] = uVar1;
    FUN_414d7bdc(&local_ac);
  }
  local_28 = 0x80000000;
  local_30[0] = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 8))((QVariant *)local_40,piVar2,5,(QVariant *)local_30);
  std::swap<QVariant::Private>((Private *)aQStack_a0,(Private *)local_40);
  ::QVariant::~QVariant((QVariant *)local_40);
  ::QVariant::~QVariant((QVariant *)local_30);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    ::QVariant::toString();
    uVar1 = FUN_414fcef2(local_a8,0);
    DAT_4178d450[8] = uVar1;
    FUN_414d7bdc(&local_a8);
  }
  local_38 = 0x80000000;
  local_40[0] = 0;
  (**(code **)(*piVar2 + 8))((QVariant *)local_30,piVar2,0x17,(QVariant *)local_40);
  std::swap<QVariant::Private>((Private *)aQStack_a0,(Private *)local_30);
  ::QVariant::~QVariant((QVariant *)local_30);
  ::QVariant::~QVariant((QVariant *)local_40);
  iVar3 = ::QVariant::isNull(aQStack_a0);
  if (iVar3 == 0) {
    ::QVariant::toString();
    uVar1 = FUN_414fcef2(local_a4,0);
    DAT_4178d450[9] = uVar1;
    FUN_414d7bdc(&local_a4);
  }
  ::QVariant::~QVariant(aQStack_a0);
  return;
}
