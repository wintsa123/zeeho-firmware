// 功能：实现 phydm_process_dm_rssi_jgr3：解析输入并执行相应处理流程；调用 phydm_db_2_linear、CARRY4、odm_convert_to_db，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_process_dm_rssi_jgr3
// 地址：0xcf650
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_process_dm_rssi_jgr3(int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  longlong lVar4;
  short sVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  char cVar13;
  uint uVar14;
  longlong lVar15;

  if ((((param_3[1] < 0x20) &&
       (puVar12 = *(ushort **)(param_1 + (param_3[1] + 0x4b0) * 4), puVar12 != (ushort *)0x0)) &&
      ((*puVar12 & 1) != 0)) && ((bVar1 = param_3[2], (bVar1 & 0x10) != 0 && ((bVar1 & 0x60) != 0)))
     ) {
    pbVar7 = param_3;
    if ((bVar1 & 0x40) != 0) {
      *(char *)(param_1 + 0x25ee) = *(char *)(param_1 + 0x25ee) + '\x01';
      pbVar7 = (byte *)(uint)*param_3;
      *(byte *)(param_1 + 0x25f0) = *param_3;
    }
    if (*(char *)(param_1 + 0x90) == '\0') {
      uVar10 = 0;
      uVar6 = 0;
      pbVar8 = (byte *)0x0;
    }
    else {
      uVar10 = 0;
      cVar13 = '\0';
      lVar4 = 0;
      do {
        if (*(char *)(param_2 + (uVar10 & 0xff) + 3) != '\0') {
          cVar13 = cVar13 + '\x01';
          lVar15 = phydm_db_2_linear();
          lVar4 = lVar15 + lVar4;
        }
        uVar10 = uVar10 + 1;
        pbVar7 = (byte *)(uint)*(byte *)(param_1 + 0x90);
        pbVar8 = (byte *)(uVar10 & 0xff);
      } while (pbVar8 < pbVar7);
      uVar11 = (uint)(lVar4 + 4);
      uVar14 = (uint)((ulonglong)(lVar4 + 4) >> 0x20);
      uVar10 = uVar11 >> 3 | uVar14 * 0x20000000;
      uVar6 = uVar14 >> 3;
      if (cVar13 == '\x03') {
        uVar9 = (uVar11 & 0xfffffff8) + uVar10;
        pbVar8 = (byte *)(uVar9 + uVar10 * 2);
        pbVar7 = (byte *)(uVar6 * 3 + (uint)CARRY4(uVar10,uVar10) +
                         uVar14 + CARRY4(uVar11 & 0xfffffff8,uVar10) +
                         (uint)CARRY4(uVar9,uVar10 * 2));
        uVar10 = (uint)pbVar8 >> 5 | (int)pbVar7 * 0x8000000;
        uVar6 = (uint)pbVar7 >> 5;
      }
      else if (cVar13 == '\x04') {
        uVar10 = uVar11 >> 5 | uVar14 * 0x8000000;
        uVar6 = uVar14 >> 5;
      }
      else if (cVar13 == '\x02') {
        uVar10 = uVar11 >> 4 | uVar14 * 0x10000000;
        uVar6 = uVar14 >> 4;
      }
    }
    sVar5 = odm_convert_to_db(uVar10,uVar6,pbVar7,pbVar8,param_4);
    uVar2 = puVar12[0x11];
    uVar3 = (undefined1)sVar5;
    if (uVar2 == 0) {
      puVar12[0x11] = sVar5 << 4;
      *(undefined1 *)(puVar12 + 0xc) = uVar3;
    }
    else {
      uVar2 = sVar5 + (uVar2 - ((short)uVar2 >> 4));
      puVar12[0x11] = uVar2;
      *(char *)(puVar12 + 0xc) = (char)((short)uVar2 + 8 >> 4);
    }
    if ((param_3[2] & 1) == 0) {
      *(undefined1 *)(puVar12 + 0xd) = uVar3;
    }
    else {
      *(undefined1 *)((int)puVar12 + 0x19) = uVar3;
    }
  }
  return;
}
