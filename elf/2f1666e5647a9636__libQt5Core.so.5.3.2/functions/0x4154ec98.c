// 功能：QBuffer：读取 数据。
// 名称：readData
// 地址：0x4154ec98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::readData(char*, long long) */

longlong QBuffer::readData(char *param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  void *in_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;

  iVar2 = (int)((ulonglong)param_2 >> 0x20);
  iVar6 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(**(int **)(iVar6 + 0x80) + 4);
  uVar8 = (**(code **)(*(int *)param_1 + 0x3c))();
  uVar4 = uVar3 - (uint)uVar8;
  iVar5 = (((int)uVar3 >> 0x1f) - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(uVar3 < (uint)uVar8);
  bVar7 = (uint)param_2 < uVar4;
  lVar1 = CONCAT44(iVar5,uVar4);
  if ((int)((iVar2 - iVar5) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar7))) {
    lVar1 = param_2;
  }
  if ((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((size_t)lVar1 == 0)) {
    lVar1 = 0;
  }
  else {
    iVar6 = **(int **)(iVar6 + 0x80);
    iVar5 = *(int *)(iVar6 + 0xc);
    iVar2 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    memcpy(in_r1,(void *)(iVar5 + iVar2 + iVar6),(size_t)lVar1);
  }
  return lVar1;
}
