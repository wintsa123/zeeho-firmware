// 功能：实现 copy：复制、移动或整理数据；调用 QRegion::copy、QRegion、operator_new、FUN_41b9ff94、FUN_41ba020c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：copy
// 地址：0x41b9d23e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::copy() const */

void QRegion::copy(void)

{
  QRegion *in_r0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_r1;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *local_24 [2];

  local_24[0] = in_r1;
  QRegion(in_r0);
  puVar1 = operator_new(8);
  *puVar1 = 1;
  if (*(int *)(*in_r1 + 4) == 0) {
    puVar2 = operator_new(0x2c);
    FUN_41b9ff94();
  }
  else {
    puVar2 = operator_new(0x2c);
    puVar9 = *(undefined4 **)(*in_r1 + 4);
    puVar2[1] = &QArrayData::shared_null;
    puVar2[4] = 0xffffffff;
    puVar2[5] = 0xffffffff;
    puVar2[8] = 0xffffffff;
    puVar2[9] = 0xffffffff;
    puVar7 = (undefined4 *)puVar9[1];
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    if (puVar7 != &QArrayData::shared_null) {
      FUN_41ba020c(local_24,puVar9 + 1);
      piVar5 = (int *)puVar2[1];
      puVar2[1] = local_24[0];
      local_24[0] = piVar5;
      FUN_41b7e038(local_24);
    }
    *puVar2 = *puVar9;
    uVar4 = puVar9[3];
    uVar6 = puVar9[4];
    uVar8 = puVar9[5];
    puVar2[2] = puVar9[2];
    puVar2[3] = uVar4;
    puVar2[4] = uVar6;
    puVar2[5] = uVar8;
    uVar4 = puVar9[7];
    uVar6 = puVar9[8];
    uVar8 = puVar9[9];
    puVar2[6] = puVar9[6];
    puVar2[7] = uVar4;
    puVar2[8] = uVar6;
    puVar2[9] = uVar8;
    puVar2[10] = puVar9[10];
  }
  uVar4 = *(undefined4 *)in_r0;
  puVar1[1] = puVar2;
  iVar3 = FUN_41ad7834(uVar4);
  if (iVar3 == 0) {
    cleanUp(*(QRegionData **)in_r0);
  }
  *(undefined4 **)in_r0 = puVar1;
  return;
}
