// 功能：实现 direct_md5_sum：处理相关业务逻辑；调用 FUN_0001eaf8、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：direct_md5_sum
// 地址：0x1f0cc
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_md5_sum(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60 [2];
  undefined4 uStack_58;
  undefined3 uStack_57;
  undefined4 uStack_54;
  uint local_50;
  int iStack_4c;
  undefined4 local_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int iStack_24;
  undefined1 auStack_20 [4];

  local_70 = 0x10325476;
  uStack_6c = 0x98badcfe;
  local_68 = 0xefcdab89;
  uStack_64 = 0x67452301;
  if (param_3 < 1) {
    uStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_60[0] = 0x80;
    local_60[1] = uStack_2c << 8;
    uVar2 = (undefined1)((uint)uStack_2c >> 0x18);
    uStack_57 = (undefined3)local_28;
    uStack_58 = CONCAT31(uStack_57,uVar2);
    uVar3 = (undefined1)((uint)local_28 >> 0x18);
    uStack_54._1_3_ = (undefined3)iStack_24;
    uStack_54 = CONCAT31(uStack_54._1_3_,uVar3);
    bVar4 = (byte)((uint)iStack_24 >> 0x18);
    local_50 = (uint)bVar4;
    iStack_4c = uStack_2c << 8;
    local_48 = CONCAT31(uStack_57,uVar2);
    iStack_44 = CONCAT31(uStack_54._1_3_,uVar3);
    local_40 = (uint)bVar4;
    iStack_3c = uStack_2c << 8;
    local_38 = CONCAT31(uStack_57,uVar2);
    iStack_34 = CONCAT31(uStack_54._1_3_,uVar3);
    local_30 = 0;
  }
  else {
    puVar10 = param_2 + param_3 + -1;
    local_60[0] = CONCAT31(local_60[0]._1_3_,*param_2);
    puVar6 = auStack_20 + 1;
    iVar5 = 1;
    iVar8 = 2;
    while (param_2 != puVar10) {
      param_2 = param_2 + 1;
      puVar6[-0x40] = *param_2;
      if (iVar5 == 0x3f) {
        FUN_0001eaf8(&local_70,local_60);
        iVar8 = 0;
      }
      puVar6 = auStack_20 + iVar8;
      iVar5 = iVar8;
      iVar8 = iVar8 + 1;
    }
    puVar6[-0x40] = 0x80;
    memset((void *)((int)local_60 + iVar8),0,0x3f - iVar5);
    if (0x38 < iVar8) {
      FUN_0001eaf8(&local_70,local_60);
      local_60[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_60[0] = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      iStack_4c = local_60[1];
      iStack_44 = local_60[1];
      iStack_3c = local_60[1];
      iStack_34 = local_60[1];
      uStack_2c = local_60[1];
      iStack_24 = local_60[1];
    }
  }
  pbVar7 = (byte *)((int)&uStack_2c + 3);
  uVar9 = 0;
  do {
    uVar11 = 0x20 - uVar9;
    uVar12 = uVar9 - 0x20;
    uVar1 = uVar9 & 0xff;
    uVar9 = uVar9 + 8;
    pbVar7 = pbVar7 + 1;
    *pbVar7 = (byte)((uint)(param_3 << 3) >> uVar1) | (byte)((param_3 >> 0x1d) << (uVar11 & 0xff)) |
              (byte)((uint)(param_3 >> 0x1d) >> (uVar12 & 0xff));
  } while (uVar9 != 0x40);
  FUN_0001eaf8(&local_70,local_60);
  *param_1 = uStack_64;
  param_1[1] = local_68;
  param_1[2] = uStack_6c;
  param_1[3] = local_70;
  return;
}
