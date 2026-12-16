// 功能：实现 xored：处理相关业务逻辑；调用 QRegion::xored、FUN_41b9ce14、QRegion、FUN_41b9cf2a、detach，操作全局量 LAB_41b9eb18、LAB_41b9ebfc，根据条件分支处理，返回处理结果。
// 名称：xored
// 地址：0x41b9eafe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::xored(QRegion const&) const */

QRegion * QRegion::xored(QRegion *param_1)

{
  int iVar1;
  QRegion *in_r1;
  int *piVar2;
  int *piVar3;
  int *in_r2;
  QRegion *extraout_r2;
  int extraout_r3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  int local_7c;
  int local_78;
  undefined1 auStack_74 [40];
  int local_4c;
  undefined1 auStack_48 [40];

  iVar4 = *(int *)in_r1;
  iVar1 = FUN_41b9ce14(*(undefined4 *)(iVar4 + 4));
  if (iVar1 != 0) {
    in_r1 = extraout_r2;
LAB_41b9eb18:
    QRegion(param_1,in_r1);
    return param_1;
  }
  iVar6 = *(int *)extraout_r2;
  uVar7 = FUN_41b9ce14(*(undefined4 *)(iVar6 + 4));
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 != 0) goto LAB_41b9eb18;
  if ((((*(int *)(extraout_r3 + 0x10) < *(int *)(iVar1 + 8)) ||
       (*(int *)(iVar1 + 0x10) < *(int *)(extraout_r3 + 8))) ||
      (*(int *)(extraout_r3 + 0x14) < *(int *)(iVar1 + 0xc))) ||
     (*(int *)(iVar1 + 0x14) < *(int *)(extraout_r3 + 0xc))) {
    operator+(param_1,in_r1);
    return param_1;
  }
  if ((iVar4 == iVar6) || (iVar1 = FUN_41b9cf2a(extraout_r3), iVar1 != 0)) {
    QRegion(param_1);
    return param_1;
  }
  QRegion((QRegion *)&local_7c);
  detach();
  piVar3 = &local_4c;
  iVar6 = *(int *)(*(int *)in_r1 + 4);
  piVar2 = &local_78;
  iVar4 = *(int *)(*in_r2 + 4);
  uVar5 = *(undefined4 *)(local_7c + 4);
  FUN_41b9ff94(piVar2);
  FUN_41b9ff94(piVar3);
  iVar1 = FUN_41ba0018(iVar4,iVar6 + 8);
  if (iVar1 == 0) {
    FUN_41b9e396(iVar6,iVar4,piVar2);
  }
  iVar1 = FUN_41ba0018(iVar6,iVar4 + 8);
  if (iVar1 == 0) {
    FUN_41b9e396(iVar4,iVar6,piVar3);
  }
  if (local_78 != 0) {
    if (local_4c != 0) {
      iVar1 = FUN_41ba0182(piVar2,piVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_41ba0182(piVar3,piVar2);
        if (iVar1 == 0) {
          FUN_41b9e2c2(piVar2,piVar3,uVar5);
          goto LAB_41b9ebfc;
        }
        FUN_41ba0288(uVar5,piVar3);
      }
      else {
        FUN_41ba0288(uVar5);
        piVar2 = piVar3;
      }
      FUN_41b9db98(uVar5,piVar2);
      goto LAB_41b9ebfc;
    }
    piVar3 = piVar2;
  }
  FUN_41ba0288(uVar5,piVar3);
LAB_41b9ebfc:
  FUN_41b7e038(auStack_48);
  FUN_41b7e038(auStack_74);
  QRegion(param_1,(QRegion *)&local_7c);
  ~QRegion((QRegion *)&local_7c);
  return param_1;
}
