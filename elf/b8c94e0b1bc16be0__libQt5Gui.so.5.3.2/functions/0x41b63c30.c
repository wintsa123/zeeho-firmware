// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b63324、FUN_41b62efc、FUN_41b62fca、FUN_41b62fd8、FUN_41b65b62，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b63c30
// 地址：0x41b63c30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b63c30(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  float local_50;
  float local_4c;
  float local_48;
  float local_44 [2];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  local_50 = param_4;
  local_4c = param_3;
  local_48 = param_2;
  local_44[0] = param_1;
  iVar4 = FUN_41b63324(param_5,local_44,&local_48,&local_4c,&local_50);
  if (iVar4 != 0) {
    return 0;
  }
  uVar11 = (uint)(longlong)(local_44[0] * 64.0);
  uVar1 = (uint)(longlong)(local_48 * 64.0);
  uVar10 = (uint)(longlong)(local_4c * 64.0);
  uVar7 = uVar10 - uVar11;
  uVar2 = (uint)(longlong)(local_50 * 64.0);
  uVar5 = uVar2 - uVar1;
  local_3c = uVar11;
  local_38 = uVar1;
  local_34 = uVar10;
  local_30 = uVar2;
  if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) <
      (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
    iVar6 = FUN_41b62efc(uVar7,uVar5);
    if ((int)uVar2 < (int)uVar1) {
      local_3c = uVar10;
      local_38 = uVar2;
      local_34 = uVar11;
      local_30 = uVar1;
      param_6 = FUN_41b62fca(param_6);
    }
    local_2c = (local_3c - 0x20) * 0x400 - ((int)(iVar6 * ((local_38 & 0x3f) - 0x20)) >> 6);
    FUN_41b62fd8(param_6,&local_38,&local_30,&local_2c,iVar6);
    iVar3 = (int)local_30 >> 6;
    iVar9 = (int)local_38 >> 6;
    bVar13 = iVar3 != iVar9;
    uVar11 = (local_2c & 0xffff) >> 8;
    if (bVar13) {
      iVar8 = 0x40 - (local_38 & 0x3f);
    }
    else {
      iVar8 = local_30 - local_38;
    }
    if (bVar13) {
      uVar10 = local_30 & 0x3f;
    }
    if (!bVar13) {
      uVar10 = 0;
    }
    FUN_41b65b62(param_5,(int)local_2c >> 0x10,iVar9,iVar8 * (0xff - uVar11) >> 6);
    iVar4 = iVar9 + 1;
    FUN_41b65b62(param_5,local_2c._2_2_ + 1,iVar9,uVar11 * iVar8 >> 6);
    local_2c = local_2c + iVar6;
    if (iVar4 < iVar3) {
      iVar8 = iVar4;
      do {
        uVar11 = (local_2c & 0xffff) >> 8;
        FUN_41b65b62(param_5,(int)local_2c >> 0x10,iVar8,0xff - uVar11);
        iVar12 = iVar8 + 1;
        FUN_41b65b62(param_5,local_2c._2_2_ + 1,iVar8,uVar11);
        local_2c = local_2c + iVar6;
        iVar8 = iVar12;
      } while (iVar3 != iVar12);
      iVar4 = (iVar3 + -1 + iVar4) - iVar9;
    }
    if (uVar10 == 0) {
      return 1;
    }
    uVar11 = (local_2c & 0xffff) >> 8;
    FUN_41b65b62(param_5,(int)local_2c >> 0x10,iVar4,uVar10 * (0xff - uVar11) >> 6);
    uVar11 = uVar11 * uVar10;
    iVar8 = local_2c._2_2_ + 1;
  }
  else {
    if (uVar7 == 0) {
      return 1;
    }
    iVar4 = FUN_41b62efc(uVar5,uVar7);
    if ((int)uVar10 < (int)uVar11) {
      local_3c = uVar10;
      local_38 = uVar2;
      local_34 = uVar11;
      local_30 = uVar1;
      param_6 = FUN_41b62fca(param_6);
    }
    local_2c = (local_38 - 0x20) * 0x400 - ((int)(iVar4 * ((local_3c & 0x3f) - 0x20)) >> 6);
    FUN_41b62fd8(param_6,&local_3c,&local_34,&local_2c,iVar4);
    iVar6 = (int)local_34 >> 6;
    iVar3 = (int)local_3c >> 6;
    if (iVar6 == iVar3) {
      iVar9 = local_34 - local_3c;
    }
    else {
      uVar10 = local_34 & 0x3f;
      iVar9 = 0x40 - (local_3c & 0x3f);
    }
    uVar11 = (local_2c & 0xffff) >> 8;
    if (iVar6 == iVar3) {
      uVar10 = 0;
    }
    FUN_41b65b62(param_5,iVar3,(int)local_2c >> 0x10,iVar9 * (0xff - uVar11) >> 6);
    iVar8 = iVar3 + 1;
    FUN_41b65b62(param_5,iVar3,local_2c._2_2_ + 1,uVar11 * iVar9 >> 6);
    local_2c = local_2c + iVar4;
    if (iVar8 < iVar6) {
      iVar9 = iVar8;
      do {
        uVar11 = (local_2c & 0xffff) >> 8;
        FUN_41b65b62(param_5,iVar9,(int)local_2c >> 0x10,0xff - uVar11);
        iVar12 = iVar9 + 1;
        FUN_41b65b62(param_5,iVar9,local_2c._2_2_ + 1,uVar11);
        local_2c = local_2c + iVar4;
        iVar9 = iVar12;
      } while (iVar6 != iVar12);
      iVar8 = (iVar6 + -1 + iVar8) - iVar3;
    }
    if (uVar10 == 0) {
      return 1;
    }
    uVar11 = (local_2c & 0xffff) >> 8;
    FUN_41b65b62(param_5,iVar8,(int)local_2c >> 0x10,uVar10 * (0xff - uVar11) >> 6);
    uVar11 = uVar11 * uVar10;
    iVar4 = local_2c._2_2_ + 1;
  }
  FUN_41b65b62(param_5,iVar8,iVar4,uVar11 >> 6);
  return 1;
}
