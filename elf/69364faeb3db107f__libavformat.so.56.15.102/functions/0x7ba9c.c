// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007ba9c
// 地址：0x7ba9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0007ba9c(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6,
                uint *param_7)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_30;

  if (param_2 < 5) {
    return -1;
  }
  iVar6 = 0;
  do {
    if (*(byte *)((int)param_1 + 1) != 0xff) {
      if (param_2 < 0x10) {
        return -1;
      }
      if (0x7ffffff7 < (uint)(param_2 << 3)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x7bc6e);
        (*pcVar1)();
      }
      uVar11 = *(uint *)((int)param_1 + 1);
      uVar7 = param_2 * 8 + 8;
      uVar8 = uVar7;
      if (0x17 < uVar7) {
        uVar8 = 0x18;
      }
      uVar12 = (*param_1 & 0x3f) >> 1;
      uVar4 = uVar8;
      if (((char)(byte)*param_1 < '\0') && (uVar4 = uVar8 + 0x10, uVar7 <= uVar8 + 0x10)) {
        uVar4 = uVar7;
      }
      uVar8 = uVar4 + 2;
      if (uVar7 <= uVar4 + 2) {
        uVar8 = uVar7;
      }
      uVar4 = uVar8 + 5;
      if (uVar7 <= uVar8 + 5) {
        uVar4 = uVar7;
      }
      uVar14 = uVar4 >> 3;
      uVar9 = *(uint *)((int)param_1 + (uVar8 >> 3));
      uVar5 = uVar4;
      if ((int)uVar4 < (int)uVar7) {
        uVar5 = uVar4 + 1;
      }
      bVar2 = *(byte *)((int)param_1 + uVar14);
      if ((int)uVar4 < (int)uVar7) {
        uVar14 = uVar5 >> 3;
      }
      if ((int)uVar7 <= (int)uVar4) {
        local_30 = uVar4 & 7;
      }
      uVar14 = *(uint *)((int)param_1 + uVar14);
      uVar8 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << (uVar8 & 7)) >> 0x1b;
      if ((int)uVar4 < (int)uVar7) {
        local_30 = uVar5 & 7;
      }
      uVar9 = uVar5 + 0x10;
      if (uVar7 <= uVar5 + 0x10) {
        uVar9 = uVar7;
      }
      uVar5 = uVar9 + 0x10;
      if (uVar7 <= uVar9 + 0x10) {
        uVar5 = uVar7;
      }
      uVar13 = *(uint *)((int)param_1 + (uVar9 >> 3));
      if (uVar12 == 0x1f) {
        uVar15 = uVar5 & 7;
        uVar12 = uVar5 + 0x10;
        uVar10 = *(uint *)((int)param_1 + (uVar5 >> 3));
        uVar5 = uVar12;
        if (uVar7 <= uVar12) {
          uVar5 = uVar7;
        }
        uVar12 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << uVar15) >> 0x10;
      }
      if ((((byte)*param_1 & 0x7f) >> 6 != 0) && (uVar5 = uVar5 + 0x10, uVar7 <= uVar5)) {
        uVar5 = uVar7;
      }
      if (uVar8 == 0x1f) {
        uVar15 = uVar5 + 0x10;
        uVar10 = uVar5 & 7;
        uVar8 = *(uint *)((int)param_1 + (uVar5 >> 3));
        uVar5 = uVar15;
        if (uVar7 <= uVar15) {
          uVar5 = uVar7;
        }
        uVar8 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18) << uVar10) >> 0x10;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar12;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10) >> 0x10;
      }
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar8;
      }
      if (param_6 != (uint *)0x0) {
        *param_6 = ((uint)bVar2 << (uVar4 & 7) & 0xff) >> 7 ^ 1;
      }
      if (param_7 != (uint *)0x0) {
        *param_7 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18) << (local_30 & 0xff) & 0xffff0000 |
                   ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18) << (uVar9 & 7)) >> 0x10;
      }
      return iVar6 + ((int)uVar5 >> 3);
    }
    if (-1 < (char)(byte)*param_1) {
      return -1;
    }
    uVar3 = *(ushort *)((int)param_1 + 3) << 8 | *(ushort *)((int)param_1 + 3) >> 8;
    param_1 = (uint *)((int)param_1 + (uint)uVar3);
    param_2 = param_2 - (uint)uVar3;
    iVar6 = iVar6 + (uint)uVar3;
  } while (4 < param_2);
  return -1;
}
