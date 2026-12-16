// 功能：实现 phydm_process_rssi_for_dm_2nd_type：解析输入并执行相应处理流程；调用 phydm_db_2_linear、CARRY4、odm_convert_to_db，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_process_rssi_for_dm_2nd_type
// 地址：0xd1e66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_process_rssi_for_dm_2nd_type(int param_1,int param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  longlong lVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  ushort *puVar9;
  char *pcVar11;
  char *pcVar10;
  uint uVar12;
  uint uVar13;
  longlong lVar14;

  if (0x1f < (byte)param_3[1]) {
    return;
  }
  puVar9 = *(ushort **)(param_1 + ((byte)param_3[1] + 0x9c) * 4);
  if ((((puVar9 != (ushort *)0x0) && ((*puVar9 & 1) != 0)) &&
      (bVar7 = param_3[2], (bVar7 & 0x10) != 0)) && ((bVar7 & 0x60) != 0)) {
    if ((bVar7 & 0x40) != 0) {
      *(char *)(param_1 + 0x59a) = *(char *)(param_1 + 0x59a) + '\x01';
      *(undefined1 *)(param_1 + 0x59c) = *param_3;
    }
    lVar3 = 0;
    pcVar11 = (char *)(param_2 + 3);
    do {
      pcVar10 = pcVar11 + 1;
      if (*pcVar11 != '\0') {
        lVar14 = phydm_db_2_linear();
        lVar3 = lVar14 + lVar3;
      }
      pcVar11 = pcVar10;
    } while ((char *)(param_2 + 7) != pcVar10);
    uVar12 = (uint)(lVar3 + 4);
    uVar13 = (uint)((ulonglong)(lVar3 + 4) >> 0x20);
    uVar5 = uVar12 >> 3 | uVar13 * 0x20000000;
    uVar6 = uVar13 >> 3;
    bVar7 = *(byte *)(param_2 + 0x30) & 3;
    if (bVar7 == 2) {
      uVar8 = (uVar12 & 0xfffffff8) + uVar5;
      uVar6 = uVar6 * 3 + (uint)CARRY4(uVar5,uVar5) +
              uVar13 + CARRY4(uVar12 & 0xfffffff8,uVar5) + (uint)CARRY4(uVar8,uVar5 * 2);
      uVar5 = uVar8 + uVar5 * 2 >> 5 | uVar6 * 0x8000000;
      uVar6 = uVar6 >> 5;
    }
    else if (bVar7 == 3) {
      uVar5 = uVar12 >> 5 | uVar13 * 0x8000000;
      uVar6 = uVar13 >> 5;
    }
    else if (bVar7 == 1) {
      uVar5 = uVar12 >> 4 | uVar13 * 0x10000000;
      uVar6 = uVar13 >> 4;
    }
    sVar4 = odm_convert_to_db(uVar5,uVar6);
    uVar1 = puVar9[0x11];
    uVar2 = (undefined1)sVar4;
    if (uVar1 == 0) {
      puVar9[0x11] = sVar4 << 4;
      *(undefined1 *)(puVar9 + 0xc) = uVar2;
    }
    else {
      uVar1 = sVar4 + (uVar1 - ((short)uVar1 >> 4));
      puVar9[0x11] = uVar1;
      *(char *)(puVar9 + 0xc) = (char)((short)uVar1 + 8 >> 4);
    }
    if ((param_3[2] & 1) == 0) {
      *(undefined1 *)(puVar9 + 0xd) = uVar2;
    }
    else {
      *(undefined1 *)((int)puVar9 + 0x19) = uVar2;
    }
  }
  return;
}
