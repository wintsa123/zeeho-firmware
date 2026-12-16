// 功能：实现 xmlHashQLookup3：查询、读取或获取所需数据；调用 FUN_000c3b0c、xmlStrQEqual，根据条件分支处理，包含循环遍历。
// 名称：xmlHashQLookup3
// 地址：0x4f990
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlHashQLookup3(int *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5,byte *param_6,
               byte *param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;

  if (param_1 != (int *)0x0 && param_3 != (byte *)0x0) {
    uVar5 = param_1[4];
    pbVar2 = param_3;
    if (param_2 == (byte *)0x0) {
      bVar1 = *param_3;
      uVar4 = (short)(ushort)bVar1 * 0x1e + uVar5;
    }
    else {
      bVar1 = *param_2;
      uVar4 = (short)(ushort)bVar1 * 0x1e + uVar5;
      pbVar8 = param_2;
      while (bVar1 != 0) {
        pbVar8 = pbVar8 + 1;
        uVar5 = (uVar4 >> 3) + uVar4 * 0x20 + (uint)bVar1;
        uVar4 = uVar4 ^ uVar5;
        bVar1 = *pbVar8;
      }
      bVar1 = *param_3;
      uVar4 = uVar4 ^ (uVar4 >> 3) + uVar4 * 0x20 + 0x3a;
    }
    while (bVar1 != 0) {
      uVar5 = (uVar4 >> 3) + uVar4 * 0x20 + (uint)bVar1;
      uVar4 = uVar4 ^ uVar5;
      bVar1 = pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    uVar6 = (uVar4 >> 3) + uVar4 * 0x20 ^ uVar4;
    if (param_4 != (byte *)0x0) {
      bVar1 = *param_4;
      pbVar2 = param_4;
      while (bVar1 != 0) {
        pbVar2 = pbVar2 + 1;
        uVar6 = uVar6 ^ (uVar6 >> 3) + uVar6 * 0x20 + (uint)bVar1;
        bVar1 = *pbVar2;
      }
      uVar5 = (uVar6 >> 3) + uVar6 * 0x20 + 0x3a;
      uVar6 = uVar6 ^ uVar5;
      uVar4 = 0;
    }
    if (param_5 != (byte *)0x0) {
      bVar1 = *param_5;
      pbVar2 = param_5;
      while( true ) {
        uVar4 = 0;
        if (bVar1 == 0) break;
        pbVar2 = pbVar2 + 1;
        uVar5 = (uVar6 >> 3) + uVar6 * 0x20 + (uint)bVar1;
        bVar1 = *pbVar2;
        uVar6 = uVar6 ^ uVar5;
      }
    }
    uVar6 = (uVar6 >> 3) + uVar6 * 0x20 ^ uVar6;
    if (param_6 != (byte *)0x0) {
      bVar1 = *param_6;
      pbVar2 = param_6;
      while (bVar1 != 0) {
        pbVar2 = pbVar2 + 1;
        uVar6 = uVar6 ^ (uVar6 >> 3) + uVar6 * 0x20 + (uint)bVar1;
        bVar1 = *pbVar2;
      }
      uVar5 = (uVar6 >> 3) + uVar6 * 0x20 + 0x3a;
      uVar6 = uVar6 ^ uVar5;
      uVar4 = 0;
    }
    if (param_7 != (byte *)0x0) {
      bVar1 = *param_7;
      pbVar2 = param_7;
      while( true ) {
        uVar4 = 0;
        if (bVar1 == 0) break;
        pbVar2 = pbVar2 + 1;
        uVar5 = (uVar6 >> 3) + uVar6 * 0x20 + (uint)bVar1;
        bVar1 = *pbVar2;
        uVar6 = uVar6 ^ uVar5;
      }
    }
    FUN_000c3b0c(uVar6,param_1[1],uVar4,uVar5,param_4);
    piVar7 = (int *)(extraout_r1 * 0x18 + *param_1);
    iVar3 = *(int *)((int)piVar7 + 0x14);
    while (iVar3 != 0) {
      iVar3 = xmlStrQEqual(param_2,param_3,piVar7[1]);
      if (((iVar3 != 0) && (iVar3 = xmlStrQEqual(param_4,param_5,piVar7[2]), iVar3 != 0)) &&
         (iVar3 = xmlStrQEqual(param_6,param_7,piVar7[3]), iVar3 != 0)) {
        return piVar7[4];
      }
      piVar7 = (int *)*piVar7;
      iVar3 = (int)piVar7;
    }
  }
  return 0;
}
