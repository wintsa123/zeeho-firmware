// 功能：OutputPrivate：写入 数据。
// 名称：writeData
// 地址：0x194f6
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* OutputPrivate::writeData(char const*, long long) */

undefined8 OutputPrivate::writeData(char *param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar2 = (int)((ulonglong)param_2 >> 0x20);
  uVar3 = 0;
  iVar4 = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14);
  if (iVar5 != 0) {
    if (iVar5 != 3) goto LAB_0001953e;
    iVar5 = 0;
  }
  do {
    bVar6 = uVar3 < (uint)param_2;
    if ((int)((iVar4 - iVar2) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar6))) break;
    uVar1 = QMagicsoundAudioOutput::write(*(char **)(param_1 + 8),param_2 - CONCAT44(iVar4,uVar3));
    if ((int)uVar1 < 1) {
      iVar5 = iVar5 + 1;
    }
    bVar6 = CARRY4(uVar3,uVar1);
    uVar3 = uVar3 + uVar1;
    iVar4 = iVar4 + ((int)uVar1 >> 0x1f) + (uint)bVar6;
  } while (iVar5 < 0xb);
LAB_0001953e:
  return CONCAT44(iVar4,uVar3);
}
