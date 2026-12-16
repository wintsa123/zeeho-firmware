// 功能：共享指针动态转换：将 spappframework::Module 共享指针动态转换为 InfoModulePlugin，并维护 QObject 共享引用计数。
// 名称：qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>
// 地址：0x7ae8c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<InfoModulePlugin> qSharedPointerDynamicCast<InfoModulePlugin,
   spappframework::Module>(QSharedPointer<spappframework::Module> const&) */

QSharedPointer *
qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>(QSharedPointer *param_1)

{
  QObject *pQVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *in_r1;
  uint uVar5;
  QObject *pQVar6;
  uint uVar7;
  bool bVar8;

  if ((*in_r1 == 0) ||
     (iVar3 = __dynamic_cast(*in_r1,&spappframework::Module::typeinfo,&InfoModulePlugin::typeinfo,0)
     , iVar3 == 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  pQVar6 = (QObject *)in_r1[1];
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (pQVar6 != (QObject *)0x0) {
    pQVar1 = pQVar6 + 4;
    uVar5 = *(uint *)pQVar1;
    while (0 < (int)uVar5) {
      do {
        ExclusiveAccess(pQVar1);
        uVar7 = *(uint *)pQVar1 ^ uVar5;
        bVar8 = uVar7 == 0;
        if (bVar8) {
          bVar2 = (bool)hasExclusiveAccess(pQVar1);
          uVar7 = 1;
          if (bVar2) {
            uVar7 = 0;
            *(uint *)pQVar1 = uVar5 + 1;
          }
        }
      } while (bVar8 && uVar7 == 1);
      if (uVar7 == 0) goto LAB_0007af14;
      uVar5 = *(uint *)(pQVar6 + 4);
    }
    QtSharedPointer::ExternalRefCountData::checkQObjectShared(pQVar6);
  }
  pQVar6 = (QObject *)0x0;
LAB_0007aef0:
  iVar4 = *(int *)(param_1 + 4);
  *(int *)param_1 = iVar3;
  *(QObject **)(param_1 + 4) = pQVar6;
  if ((pQVar6 == (QObject *)0x0) || (*(int *)(pQVar6 + 4) == 0)) {
    *(undefined4 *)param_1 = 0;
  }
  if (iVar4 != 0) {
    FUN_0007ae54();
  }
  return param_1;
LAB_0007af14:
  do {
    ExclusiveAccess(pQVar6);
    bVar8 = (bool)hasExclusiveAccess(pQVar6);
  } while (!bVar8);
  *(int *)pQVar6 = *(int *)pQVar6 + 1;
  goto LAB_0007aef0;
}
