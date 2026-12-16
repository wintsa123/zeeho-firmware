// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001411c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00141400
// 地址：0x141400
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00141400(uint *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined1 uVar5;
  undefined1 uVar4;
  undefined1 uVar3;
  undefined1 uVar2;
  undefined1 uVar1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;

  puVar11 = param_1;
  uVar12 = param_4;
  while( true ) {
    uVar7 = puVar11[1];
    uVar8 = *puVar11 & 0xffff;
    uVar6 = *puVar11 >> 0x10;
    uVar8 = (uVar8 | uVar8 << 8) & 0xff00ff;
    uVar9 = (uVar7 << 0x10 | (uVar7 & 0xffff) << 8) & 0xff00ff00;
    uVar6 = (uVar6 | uVar6 << 8) & 0xff00ff;
    uVar7 = (uVar7 & 0xffff0000 | (uVar7 & 0xffff0000) >> 8) & 0xff00ff00;
    uVar8 = (uVar8 | uVar8 << 4) & 0xf0f0f0f;
    uVar9 = (uVar9 | uVar9 >> 4) & 0xf0f0f0f0;
    uVar6 = (uVar6 | uVar6 << 4) & 0xf0f0f0f;
    uVar7 = (uVar7 | uVar7 >> 4) & 0xf0f0f0f0;
    uVar8 = (uVar8 | uVar8 << 2) & 0x33333333;
    uVar9 = (uVar9 | uVar9 >> 2) & 0xcccccccc;
    uVar6 = (uVar6 | uVar6 << 2) & 0x33333333;
    uVar7 = (uVar7 | uVar7 >> 2) & 0xcccccccc;
    uVar8 = (uVar8 | uVar8 << 1) & 0x55555555 | (uVar9 | uVar9 >> 1) & 0xaaaaaaaa;
    uVar6 = (uVar6 | uVar6 << 1) & 0x55555555 | (uVar7 | uVar7 >> 1) & 0xaaaaaaaa;
    uVar1 = (undefined1)(uVar8 >> 8);
    uVar2 = (undefined1)(uVar8 >> 0x10);
    uVar3 = (undefined1)(uVar8 >> 0x18);
    uVar4 = (undefined1)(uVar6 >> 8);
    uVar5 = (undefined1)(uVar6 >> 0x10);
    if (param_3 < 8) {
      *param_2 = (char)uVar8;
      if (param_3 != 1) {
        param_2[1] = uVar1;
        if (param_3 != 2) {
          param_2[2] = uVar2;
          if (param_3 != 3) {
            param_2[3] = uVar3;
            if (param_3 != 4) {
              param_2[4] = (char)uVar6;
              if (param_3 != 5) {
                param_2[5] = uVar4;
                if (param_3 != 6) {
                  param_2[6] = uVar5;
                }
              }
            }
          }
        }
      }
      return;
    }
    *param_2 = (char)uVar8;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    param_2[4] = (char)uVar6;
    param_2[5] = uVar4;
    puVar10 = param_2 + 7;
    param_2[6] = uVar5;
    param_2 = param_2 + 8;
    *puVar10 = (char)(uVar6 >> 0x18);
    param_3 = param_3 - 8;
    if (param_3 == 0) break;
    bVar13 = uVar12 < 8;
    uVar12 = uVar12 - 8;
    puVar11 = puVar11 + 2;
    if (bVar13 || uVar12 == 0) {
      FUN_001411c0(param_1);
      puVar11 = param_1;
      uVar12 = param_4;
    }
  }
  return;
}
