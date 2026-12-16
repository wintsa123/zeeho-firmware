// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 LAB_0003270e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000326da
// 地址：0x326da
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_000326da(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;

  if ((param_1 <= param_2) && (param_2 < param_3)) {
    pbVar2 = (byte *)0x0;
    pbVar8 = param_4 + 0x100;
    *param_4 = 0;
    while( true ) {
      pbVar5 = param_2 + 1;
      bVar1 = *param_2;
      uVar3 = (uint)bVar1;
      if (uVar3 == 0) {
        if (pbVar2 == (byte *)0x0) {
          return pbVar5;
        }
        return pbVar2;
      }
      uVar7 = uVar3 & 0xc0;
      if (uVar7 == 0x80) break;
      if (uVar7 < 0x81) {
        if ((bVar1 & 0xc0) == 0) {
          param_2 = pbVar5 + uVar3;
          if (param_3 <= param_2) {
            return (byte *)0x0;
          }
          if (pbVar8 <= param_4 + uVar3 + 1) {
            return (byte *)0x0;
          }
          *param_4 = bVar1;
          pbVar4 = param_4;
          do {
            pbVar6 = pbVar5 + 1;
            pbVar4 = pbVar4 + 1;
            *pbVar4 = *pbVar5;
            pbVar5 = pbVar6;
          } while (pbVar6 != param_2);
          param_4 = param_4 + uVar3 + 1;
          *param_4 = 0;
        }
        else {
          if (uVar7 == 0x40) {
            return (byte *)0x0;
          }
LAB_0003270e:
          param_2 = pbVar5;
        }
      }
      else {
        if (uVar7 != 0xc0) goto LAB_0003270e;
        uVar3 = (uVar3 & 0x3f) << 8 | (uint)param_2[1];
        if (pbVar2 == (byte *)0x0) {
          pbVar2 = param_2 + 2;
        }
        param_2 = param_1 + uVar3;
        if (CARRY4((uint)param_1,uVar3)) {
          return (byte *)0x0;
        }
        if (param_3 <= param_2) {
          return (byte *)0x0;
        }
        if ((param_1[uVar3] & 0xc0) != 0) {
          return (byte *)0x0;
        }
      }
    }
  }
  return (byte *)0x0;
}
