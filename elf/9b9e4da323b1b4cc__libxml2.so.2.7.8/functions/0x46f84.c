// 功能：实现 xmlHashQLookup3：查询、读取或获取所需数据；调用 FUN_000a638c、xmlStrQEqual，根据条件分支处理，包含循环遍历。
// 名称：xmlHashQLookup3
// 地址：0x46f84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlHashQLookup3(int *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5,byte *param_6,
               byte *param_7)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;

  if ((param_1 != (int *)0x0) && (param_3 != (byte *)0x0)) {
    if (param_2 == (byte *)0x0) {
      uVar2 = (uint)*param_3 * 0x1e;
      pbVar4 = param_4;
    }
    else {
      pbVar4 = (byte *)((uint)*param_2 * 0x1e);
      pbVar3 = param_2;
      while( true ) {
        iVar1 = ((uint)pbVar4 >> 3) + (int)pbVar4 * 0x20;
        if (*pbVar3 == 0) break;
        pbVar4 = (byte *)((uint)pbVar4 ^ iVar1 + (uint)*pbVar3);
        pbVar3 = pbVar3 + 1;
      }
      uVar2 = iVar1 + 0x3aU ^ (uint)pbVar4;
    }
    pbVar3 = param_3;
    while( true ) {
      if (*pbVar3 == 0) break;
      pbVar4 = (byte *)((uVar2 >> 3) + uVar2 * 0x20 + (uint)*pbVar3);
      uVar2 = uVar2 ^ (uint)pbVar4;
      pbVar3 = pbVar3 + 1;
    }
    if (param_4 != (byte *)0x0) {
      pbVar4 = param_4;
      while( true ) {
        iVar1 = (uVar2 >> 3) + uVar2 * 0x20;
        if (*pbVar4 == 0) break;
        uVar2 = uVar2 ^ iVar1 + (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      pbVar4 = (byte *)(iVar1 + 0x3a);
      uVar2 = uVar2 ^ (uint)pbVar4;
    }
    if (param_5 != (byte *)0x0) {
      pbVar3 = param_5;
      while( true ) {
        if (*pbVar3 == 0) break;
        pbVar4 = (byte *)((uVar2 >> 3) + uVar2 * 0x20 + (uint)*pbVar3);
        uVar2 = uVar2 ^ (uint)pbVar4;
        pbVar3 = pbVar3 + 1;
      }
    }
    if (param_6 != (byte *)0x0) {
      pbVar4 = param_6;
      while( true ) {
        iVar1 = (uVar2 >> 3) + uVar2 * 0x20;
        if (*pbVar4 == 0) break;
        uVar2 = uVar2 ^ iVar1 + (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      pbVar4 = (byte *)(iVar1 + 0x3a);
      uVar2 = uVar2 ^ (uint)pbVar4;
    }
    if (param_7 != (byte *)0x0) {
      pbVar3 = param_7;
      while( true ) {
        if (*pbVar3 == 0) break;
        pbVar4 = (byte *)((uVar2 >> 3) + uVar2 * 0x20 + (uint)*pbVar3);
        uVar2 = uVar2 ^ (uint)pbVar4;
        pbVar3 = pbVar3 + 1;
      }
    }
    FUN_000a638c(uVar2,param_1[1],0,pbVar4);
    piVar5 = (int *)(extraout_r1 * 0x18 + *param_1);
    iVar1 = *(int *)((int)piVar5 + 0x14);
    while (iVar1 != 0) {
      iVar1 = xmlStrQEqual(param_2,param_3,piVar5[1]);
      if (((iVar1 != 0) && (iVar1 = xmlStrQEqual(param_4,param_5,piVar5[2]), iVar1 != 0)) &&
         (iVar1 = xmlStrQEqual(param_6,param_7,piVar5[3]), iVar1 != 0)) {
        return piVar5[4];
      }
      piVar5 = (int *)*piVar5;
      iVar1 = (int)piVar5;
    }
  }
  return 0;
}
