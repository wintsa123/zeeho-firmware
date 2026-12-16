// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026080
// 地址：0x26080
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000255f2) */

undefined4 FUN_00026080(int *param_1,int param_2,int param_3,byte param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  if (param_3 < 0x100) {
    param_4 = 0;
  }
  if (0xff < param_3) {
    param_4 = 1;
  }
  if (param_3 == 0) {
    param_4 = 1;
  }
  if (param_1[1] - param_2 < param_3) {
    param_4 = param_4 | 1;
  }
  if (param_4 != 0) {
    return 0;
  }
  uVar4 = (uint)*(byte *)(*param_1 + param_2);
  pbVar1 = (byte *)(param_2 + *param_1);
  pbVar3 = pbVar1 + param_3;
  if (uVar4 == 0x3a) {
    do {
      while( true ) {
        pbVar2 = pbVar1 + 1;
        if (pbVar3 == pbVar2) {
          return 1;
        }
        uVar5 = (uint)*pbVar2;
        uVar4 = (uVar5 & 0xffffffdf) - 0x41;
        if (uVar5 == 0x2e) break;
        bVar7 = 0x18 < uVar4;
        bVar6 = uVar4 == 0x19;
        if (0x19 < uVar4) {
          bVar7 = 8 < uVar5 - 0x30;
          bVar6 = uVar5 - 0x30 == 9;
        }
        pbVar1 = pbVar2;
        if ((bVar7 && !bVar6) && (uVar5 != 0x5f && uVar5 != 0x2d)) {
          return 0;
        }
      }
      pbVar2 = pbVar1 + 2;
      if (pbVar3 == pbVar2) {
        return 0;
      }
      uVar4 = (uint)pbVar1[2];
      uVar5 = (uVar4 & 0xffffffdf) - 0x41;
      bVar7 = 0x18 < uVar5;
      bVar6 = uVar5 == 0x19;
      if (0x19 < uVar5) {
        bVar7 = 8 < uVar4 - 0x30;
        bVar6 = uVar4 - 0x30 == 9;
      }
      pbVar1 = pbVar2;
    } while ((!bVar7 || bVar6) || (uVar4 == 0x5f || uVar4 == 0x2d));
  }
  else if ((uVar4 != 0x2e) &&
          ((uVar4 & 0xffffffdf) - 0x41 < 0x1a || (uVar4 == 0x2d || uVar4 == 0x5f))) {
    do {
      while( true ) {
        pbVar2 = pbVar1 + 1;
        if (pbVar3 == pbVar2) {
          return 1;
        }
        uVar4 = (uint)*pbVar2;
        uVar5 = (uVar4 & 0xffffffdf) - 0x41;
        if (uVar4 != 0x2e) break;
        if (pbVar3 == pbVar1 + 2) {
          return 0;
        }
        uVar4 = (uint)pbVar1[2];
        pbVar1 = pbVar1 + 2;
        if (0x19 < (uVar4 & 0xffffffdf) - 0x41 && (uVar4 != 0x5f && uVar4 != 0x2d)) {
          return 0;
        }
      }
      bVar7 = 0x18 < uVar5;
      bVar6 = uVar5 == 0x19;
      if (0x19 < uVar5) {
        bVar7 = 8 < uVar4 - 0x30;
        bVar6 = uVar4 - 0x30 == 9;
      }
      pbVar1 = pbVar2;
    } while ((!bVar7 || bVar6) || (uVar4 == 0x2d || uVar4 == 0x5f));
  }
  return 0;
}
