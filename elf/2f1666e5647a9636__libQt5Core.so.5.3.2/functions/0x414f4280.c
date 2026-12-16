// 功能：QDateTime：判断是否为 DaylightTime。
// 名称：isDaylightTime
// 地址：0x414f4280
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::isDaylightTime() const */

uint QDateTime::isDaylightTime(void)

{
  QDateTime *in_r0;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined8 uVar6;
  int local_14;

  iVar3 = *(int *)in_r0;
  if (*(int *)(iVar3 + 0x10) == 0) {
    uVar6 = FUN_414f218e(iVar3);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    local_14 = (int)uVar6;
    if (local_14 == -1) {
      FUN_414f32cc(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),uVar2,uVar2,&local_14,
                   uVar2);
    }
    uVar1 = (uint)(local_14 == 1);
  }
  else if (*(int *)(iVar3 + 0x10) == 3) {
    FUN_414f57de(iVar3 + 0x18);
    piVar4 = *(int **)(iVar3 + 0x18);
    pcVar5 = *(code **)(*piVar4 + 0x30);
    uVar6 = toMSecsSinceEpoch(in_r0);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar1 = (*pcVar5)(piVar4,uVar2,(int)uVar6,uVar2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
