// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_415b715c、QMetaType::hasRegisteredConverterFunction、DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4178dd28，根据条件分支处理。
// 名称：FUN_415b7294
// 地址：0x415b7294
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415b7294(QMetaType *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  QHashData *this;
  int iVar3;
  undefined4 uVar4;
  QMetaType *this_00;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  undefined8 uVar8;
  int iStack_44;
  undefined4 uStack_40;
  QMetaType *pQStack_3c;
  QMetaType *pQStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  QMetaType *pQStack_20;
  undefined1 *local_1c;

  pQStack_20 = param_1;
  local_1c = (undefined1 *)param_2;
  this_00 = (QMetaType *)FUN_415b715c();
  uVar5 = QMetaType::hasRegisteredConverterFunction((int)param_1,(int)this_00);
  if (uVar5 != 0) {
    return uVar5;
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_4178dd28 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_4178dd28), iVar6 != 0)) {
    DAT_4178dd2c = &LAB_415b6e1c_1;
    __cxa_guard_release(&DAT_4178dd28);
    local_1c = &LAB_415b7478_1;
    __aeabi_atexit(&DAT_4178dd2c,&LAB_415b7478_1,&DAT_4178cbf0);
  }
  iVar6 = FUN_4159f96c();
  iVar7 = iVar6 + 4;
  iStack_44 = iVar6;
  pQStack_3c = param_1;
  pQStack_38 = this_00;
  FUN_4159f6e2(&iStack_44);
  FUN_415a4e18(iVar7);
  puVar2 = (undefined4 *)FUN_415a4e68(iVar7,&pQStack_3c,&uStack_40);
  this = (QHashData *)*puVar2;
  if (this == *(QHashData **)(iVar6 + 4)) {
    iVar3 = QHashData::willGrow(this);
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_415a4e68(iVar7,&pQStack_3c,&uStack_40);
    }
    this = (QHashData *)QHashData::allocateNode(*(QHashData **)(iVar6 + 4),4);
    *(undefined4 *)this = *puVar2;
    *(undefined4 *)(this + 4) = uStack_40;
    *(QMetaType **)(this + 8) = pQStack_3c;
    *(QMetaType **)(this + 0xc) = pQStack_38;
    iVar6 = *(int *)(iVar6 + 4);
    *(undefined4 *)(this + 0x10) = 0;
    *puVar2 = this;
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
  }
  bVar1 = *(int *)(this + 0x10) == 0;
  if (bVar1) {
    *(undefined1 ***)(this + 0x10) = &DAT_4178dd2c;
  }
  uVar5 = (uint)bVar1;
  FUN_4159f6cc(&iStack_44);
  if (uVar5 == 0) {
    pQStack_3c = (QMetaType *)0x1;
    pQStack_38 = (QMetaType *)0x255;
    pcStack_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qmetatype.cpp";
    pcStack_30 =
    "static bool QMetaType::registerConverterFunction(const QtPrivate::AbstractConverterFunction*, int, int)"
    ;
    pcStack_2c = "default";
    uVar8 = QMetaType::typeName(param_1,extraout_r1);
    uVar4 = QMetaType::typeName(this_00,(int)((ulonglong)uVar8 >> 0x20));
    QMessageLogger::warning
              ((char *)&pQStack_3c,"Type conversion already registered from type %s to type %s",
               (int)uVar8,uVar4);
  }
  return uVar5;
}
