// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00098130，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080868
// 地址：0x80868
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00080868(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;

  iVar7 = 1 << (param_2 & 0xff);
  if (0x400 < iVar7) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    if (1 < iVar7) {
      local_38 = 1;
      local_34 = 9;
      do {
        iVar1 = local_38 * 2;
        iVar2 = local_38 * 4;
        local_40 = 0;
        local_3c = param_1;
        do {
          iVar12 = local_40 << (local_34 & 0xff);
          sVar8 = *(short *)(&DAT_00098130 + iVar12 * 2);
          sVar9 = *(short *)(&DAT_00098130 + (iVar12 + 0x100) * 2);
          if (local_40 < iVar7) {
            iVar13 = local_3c + 2;
            iVar12 = local_3c;
            iVar14 = local_40;
            do {
              sVar10 = *(short *)(iVar13 + -2);
              iVar14 = iVar14 + iVar1;
              sVar11 = *(short *)(iVar12 + 2);
              iVar3 = (int)*(short *)(iVar12 + iVar2) * (int)sVar9 -
                      (int)*(short *)(iVar13 + iVar2) * (int)-sVar8 >> 0xf;
              iVar4 = (int)*(short *)(iVar13 + iVar2) * (int)sVar9 +
                      (int)*(short *)(iVar12 + iVar2) * (int)-sVar8 >> 0xf;
              *(short *)(iVar12 + iVar2) = (short)(sVar10 - iVar3 >> 1);
              *(short *)(iVar13 + iVar2) = (short)(sVar11 - iVar4 >> 1);
              *(short *)(iVar13 + -2) = (short)(sVar10 + iVar3 >> 1);
              iVar13 = iVar13 + local_38 * 8;
              *(short *)(iVar12 + 2) = (short)(sVar11 + iVar4 >> 1);
              iVar12 = iVar12 + local_38 * 8;
            } while (iVar14 < iVar7);
          }
          local_3c = local_3c + 4;
          local_40 = local_40 + 1;
        } while (local_40 != local_38);
        local_34 = local_34 - 1;
        local_38 = iVar1;
      } while (iVar1 < iVar7);
    }
  }
  else if (1 < iVar7) {
    local_34 = 1;
    local_38 = 9;
    do {
      iVar1 = local_34 * 2;
      iVar2 = local_34 * 4;
      local_40 = 0;
      local_3c = param_1;
      do {
        iVar12 = local_40 << (local_38 & 0xff);
        sVar8 = *(short *)(&DAT_00098130 + iVar12 * 2);
        sVar9 = *(short *)(&DAT_00098130 + (iVar12 + 0x100) * 2);
        if (local_40 < iVar7) {
          iVar13 = local_3c + 2;
          iVar12 = local_3c;
          iVar14 = local_40;
          do {
            iVar14 = iVar14 + iVar1;
            iVar3 = *(short *)(iVar13 + -2) * 0x4000;
            iVar4 = *(short *)(iVar12 + 2) * 0x4000;
            iVar5 = ((int)*(short *)(iVar12 + iVar2) * (int)sVar9 -
                    (int)*(short *)(iVar13 + iVar2) * (int)-sVar8) + 1 >> 1;
            iVar6 = (int)*(short *)(iVar13 + iVar2) * (int)sVar9 +
                    (int)*(short *)(iVar12 + iVar2) * (int)-sVar8 + 1 >> 1;
            *(short *)(iVar12 + iVar2) = (short)((iVar3 - iVar5) + 0x4000 >> 0xf);
            *(short *)(iVar13 + iVar2) = (short)((iVar4 - iVar6) + 0x4000 >> 0xf);
            *(short *)(iVar13 + -2) = (short)(iVar3 + iVar5 + 0x4000 >> 0xf);
            iVar13 = iVar13 + local_34 * 8;
            *(short *)(iVar12 + 2) = (short)(iVar4 + iVar6 + 0x4000 >> 0xf);
            iVar12 = iVar12 + local_34 * 8;
          } while (iVar14 < iVar7);
        }
        local_3c = local_3c + 4;
        local_40 = local_40 + 1;
      } while (local_40 != local_34);
      local_38 = local_38 - 1;
      local_34 = iVar1;
    } while (iVar1 < iVar7);
  }
  return 0;
}
