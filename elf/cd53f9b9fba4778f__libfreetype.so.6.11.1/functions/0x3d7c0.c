// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_ExtractFrame，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d7c0
// 地址：0x3d7c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003d7c0(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_38;
  uint local_2c [2];

  iVar2 = (**(code **)(param_1 + 0x1fc))(param_1,0x6b65726e,param_2,local_2c);
  if (iVar2 == 0) {
    if (local_2c[0] < 4) {
      iVar2 = 0x8e;
    }
    else {
      iVar2 = FT_Stream_ExtractFrame(param_2,local_2c[0],param_1 + 0x2e4);
      if (iVar2 == 0) {
        iVar6 = *(int *)(param_1 + 0x2e4);
        *(uint *)(param_1 + 0x2e8) = local_2c[0];
        local_2c[0] = local_2c[0] + iVar6;
        uVar3 = (uint)CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3));
        uVar11 = uVar3;
        if (0x1f < uVar3) {
          uVar11 = 0x20;
        }
        uVar8 = 0;
        uVar12 = uVar8;
        local_38 = uVar8;
        if ((uVar3 != 0) && (iVar6 + 10U <= local_2c[0])) {
          uVar10 = 1;
          uVar3 = iVar6 + 4;
          while( true ) {
            uVar7 = (uint)CONCAT11(*(undefined1 *)(uVar3 + 2),*(undefined1 *)(uVar3 + 3));
            if (uVar7 < 7) break;
            uVar7 = uVar7 + uVar3;
            if (local_2c[0] <= uVar7) {
              uVar7 = local_2c[0];
            }
            if (((CONCAT11(*(undefined1 *)(uVar3 + 4),*(undefined1 *)(uVar3 + 5)) & 0xfff7) == 1) &&
               (uVar3 + 0xe <= local_2c[0])) {
              iVar6 = uVar7 - (uVar3 + 0xe);
              uVar12 = uVar12 | uVar10;
              uVar4 = (uint)CONCAT11(*(undefined1 *)(uVar3 + 6),*(undefined1 *)(uVar3 + 7));
              if (iVar6 < (int)(uVar4 * 6)) {
                uVar4 = iVar6 / 6;
              }
              if (uVar4 != 0) {
                uVar9 = *(uint *)(uVar3 + 0xe);
                puVar5 = (uint *)(uVar3 + 0x14);
                uVar3 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18;
                do {
                  uVar4 = uVar4 - 1;
                  if (uVar4 == 0) {
                    local_38 = local_38 | uVar10;
                    break;
                  }
                  uVar9 = *puVar5;
                  puVar5 = (uint *)((int)puVar5 + 6);
                  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18;
                  bVar1 = uVar3 < uVar9;
                  uVar3 = uVar9;
                } while (bVar1);
              }
            }
            uVar8 = uVar8 + 1;
            if (uVar11 <= uVar8) break;
            uVar10 = 1 << (uVar8 & 0xff);
            if (local_2c[0] < uVar7 + 6) break;
            uVar3 = uVar7;
          }
        }
        *(uint *)(param_1 + 0x2ec) = uVar8;
        *(uint *)(param_1 + 0x2f0) = uVar12;
        *(uint *)(param_1 + 0x2f4) = local_38;
      }
    }
  }
  return iVar2;
}
