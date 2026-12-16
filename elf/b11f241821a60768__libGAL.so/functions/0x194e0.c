// 功能：实现 gcoBRUSH_CACHE_GetBrushID：查询、读取或获取所需数据；操作全局量 DAT_000554f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gcoBRUSH_CACHE_GetBrushID
// 地址：0x194e0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoBRUSH_CACHE_GetBrushID(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_14;

  if ((param_2 == 0) || (param_4 == (undefined4 *)0x0)) {
    uVar2 = 0xffffffff;
    DAT_000554f8 = DAT_000554f8 + 2;
  }
  else {
    bVar1 = 0;
    local_14 = 0;
    uVar4 = 0;
    if (param_3 != 0) {
      pbVar3 = (byte *)(param_2 + -1);
      uVar5 = 0;
      uVar6 = 0;
      while( true ) {
        pbVar3 = pbVar3 + 1;
        uVar5 = uVar5 + 1;
        *(byte *)((int)&local_14 + uVar6) = bVar1 ^ *pbVar3;
        if (param_3 == uVar5) break;
        bVar1 = *(byte *)((int)&local_14 + (uVar5 & 3));
        uVar6 = uVar5 & 3;
      }
      uVar4 = local_14;
    }
    uVar2 = 0;
    DAT_000554f8 = DAT_000554f8 + 1;
    *param_4 = uVar4;
    DAT_000554f8 = DAT_000554f8 + 1;
  }
  return uVar2;
}
