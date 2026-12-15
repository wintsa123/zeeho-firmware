// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1fc07f、0xffffc07f、0xf01fffff，返回处理结果。
// 名称：FUN_0001779c
// 地址：0x1779c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001779c(byte *param_1,uint *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = (uint)*param_1;
  if (-1 < (int)(uVar3 << 0x18)) {
    *param_2 = (uint)*param_1;
    param_2[1] = 0;
    return 1;
  }
  uVar4 = (uint)param_1[1];
  if (-1 < (int)(uVar4 << 0x18)) {
    param_2[1] = 0;
    *param_2 = uVar4 | (uVar3 & 0x7f) << 7;
    return 2;
  }
  bVar1 = param_1[2];
  uVar3 = (uint)bVar1 | uVar3 << 0xe;
  if ((bVar1 & 0x80) == 0) {
    uVar2 = 3;
    param_2[1] = bVar1 & 0x80;
    *param_2 = uVar3 & 0x1fc07f | (uVar4 & 0x7f) << 7;
  }
  else {
    bVar1 = param_1[3];
    uVar4 = (uint)bVar1 | uVar4 << 0xe;
    uVar3 = uVar3 & 0x1fc07f;
    if ((bVar1 & 0x80) == 0) {
      uVar2 = 4;
      param_2[1] = bVar1 & 0x80;
      *param_2 = uVar4 & 0x1fc07f | uVar3 << 7;
    }
    else {
      uVar5 = (uint)param_1[4];
      uVar4 = uVar4 & 0x1fc07f;
      uVar6 = uVar5 | uVar3 << 0xe;
      if ((param_1[4] & 0x80) == 0) {
        uVar2 = 5;
        *param_2 = uVar5 & 0x80 | uVar6 | uVar4 << 7;
        param_2[1] = uVar3 >> 0x12;
      }
      else {
        bVar1 = param_1[5];
        uVar3 = uVar4 | uVar3 << 7;
        uVar4 = (uint)bVar1 | uVar4 << 0xe;
        if ((bVar1 & 0x80) == 0) {
          uVar2 = 6;
          *param_2 = bVar1 & 0x80 | uVar4 | (uVar6 & 0x1fc07f) << 7;
          param_2[1] = uVar3 >> 0x12;
        }
        else {
          uVar7 = (uint)param_1[6];
          if ((param_1[6] & 0x80) == 0) {
            uVar2 = 7;
            *param_2 = uVar7 & 0x80 |
                       uVar7 & 0xffffc07f | uVar6 << 0xe & 0xf01fffff | (uVar4 & 0x1fc07f) << 7;
            param_2[1] = uVar3 >> 0xb;
          }
          else {
            uVar8 = (uint)param_1[7];
            uVar6 = (uVar7 | uVar6 << 0xe) & 0x1fc07f;
            if ((param_1[7] & 0x80) == 0) {
              uVar2 = 8;
              *param_2 = uVar8 & 0x80 | uVar8 & 0xffffc07f | uVar4 << 0xe & 0xf01fffff | uVar6 << 7;
              param_2[1] = uVar3 >> 4;
            }
            else {
              uVar2 = 9;
              *param_2 = ((uVar8 | uVar4 << 0xe) & 0x1fc07f) << 8 | uVar6 << 0xf | (uint)param_1[8];
              param_2[1] = (uVar5 & 0x7f) >> 3 | uVar3 << 4;
            }
          }
        }
      }
    }
  }
  return uVar2;
}
