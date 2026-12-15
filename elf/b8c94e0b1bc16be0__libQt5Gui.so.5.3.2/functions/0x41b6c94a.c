// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b6c5aa、FUN_41ad8038、__aeabi_idivmod，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6c94a
// 地址：0x41b6c94a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6c94a(int param_1,short *param_2,undefined4 *param_3)

{
  byte bVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_4088;
  uint local_4084;
  int local_4080;
  int local_407c;
  int local_4078;
  int local_4074;
  undefined1 auStack_405c [4];
  code *local_4058;
  code *local_4054;
  code *local_4050;
  code *local_4048;
  undefined1 auStack_4028 [8192];
  undefined1 auStack_2028 [8196];

  FUN_41b6c5aa(auStack_405c,param_3,param_2,param_1);
  iVar10 = param_3[0x14];
  iVar11 = param_3[0x15];
  iVar3 = FUN_41ad8038(-(float)param_3[0xe]);
  __aeabi_idivmod(-iVar3,iVar10);
  iVar3 = FUN_41ad8038(-(float)param_3[0xf]);
  __aeabi_idivmod(-iVar3,iVar11);
  local_4080 = extraout_r1;
  if (extraout_r1 < 0) {
    local_4080 = extraout_r1 + iVar10;
  }
  local_4078 = extraout_r1_00;
  if (extraout_r1_00 < 0) {
    local_4078 = extraout_r1_00 + iVar11;
  }
  local_4074 = param_1;
  while( true ) {
    psVar2 = param_2;
    iVar3 = local_4074 + -1;
    if (local_4074 == 0) break;
    local_4088 = (int)*psVar2;
    local_4084 = (uint)(ushort)psVar2[1];
    __aeabi_idivmod(local_4080 + local_4088,iVar10);
    __aeabi_idivmod(psVar2[2] + local_4078,iVar11);
    iVar8 = extraout_r1_01;
    if (extraout_r1_01 < 0) {
      iVar8 = extraout_r1_01 + iVar10;
    }
    bVar1 = *(byte *)(psVar2 + 3);
    local_407c = extraout_r1_02;
    if (extraout_r1_02 < 0) {
      local_407c = extraout_r1_02 + iVar11;
    }
    iVar6 = param_3[0x1f];
    for (; param_2 = psVar2 + 4, local_4074 = iVar3, local_4084 != 0;
        local_4084 = local_4084 - uVar9) {
      uVar7 = local_4084;
      if (0x7ff < (int)local_4084) {
        uVar7 = 0x800;
      }
      uVar9 = iVar10 - iVar8;
      if ((int)uVar7 <= iVar10 - iVar8) {
        uVar9 = uVar7;
      }
      uVar4 = (*local_4050)(auStack_2028,auStack_405c,param_3,local_407c,iVar8,uVar9);
      if (local_4058 == (code *)0x0) {
        puVar5 = auStack_4028;
      }
      else {
        puVar5 = (undefined1 *)(*local_4058)(auStack_4028,*param_3,local_4088,(int)psVar2[2],uVar9);
      }
      (*local_4048)(puVar5,uVar4,uVar9,(int)((uint)bVar1 * iVar6) >> 8);
      if (local_4054 != (code *)0x0) {
        (*local_4054)(*param_3,local_4088,(int)psVar2[2],puVar5,uVar9);
      }
      iVar8 = iVar8 + uVar9;
      if (iVar10 <= iVar8) {
        iVar8 = 0;
      }
      local_4088 = local_4088 + uVar9;
    }
  }
  return;
}
