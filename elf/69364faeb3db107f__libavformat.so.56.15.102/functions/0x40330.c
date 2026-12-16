// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rb32、VectorShiftRight、avio_feof、avio_r8、avio_seek，操作全局量 LAB_00040362、LAB_000403e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040330
// 地址：0x40330
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_00040330(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  uint local_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  uVar3 = avio_rb32();
  local_40 = 0x8000000000000000;
  uVar11 = VectorShiftRight(CONCAT44(param_5,param_5),0x20);
  lVar13 = 0;
LAB_00040362:
  iVar8 = param_3;
  iVar9 = param_4;
  if (uVar3 != 0) goto LAB_000403e6;
  iVar8 = param_3 + -1;
  iVar9 = param_4 + -1 + (uint)(param_3 != 0);
  if (param_3 != 0 || param_4 != 0) {
    iVar4 = avio_feof(param_1);
    if (iVar4 == 0) goto code_r0x00040380;
  }
  goto LAB_0004040c;
code_r0x00040380:
  uVar12 = avio_r8(param_1);
  uVar3 = (uint)uVar12;
  param_3 = iVar8;
  param_4 = iVar9;
  if (uVar3 == 1) {
    uVar12 = avio_seek(param_1,(int)((ulonglong)uVar12 >> 0x20),0,0,1);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    avio_seek(param_1,uVar7,0xfffffffb,0xffffffff,1);
    if (extraout_r1 < 0) {
LAB_0004040c:
      uStack_44 = (undefined4)((ulonglong)lVar13 >> 0x20);
      local_48 = (undefined4)lVar13;
      if (lVar13 == 0) {
        return local_40;
      }
      avio_seek(param_1,0,local_48,uStack_44,0);
      return local_40;
    }
    iVar4 = FUN_000402c0(param_1,local_2c,auStack_30);
    if ((iVar4 == 0) || (local_2c[0] != 0xbf)) {
      iStack_34 = 0;
    }
    else {
      avio_r8(param_1);
      avio_r8(param_1);
      uVar6 = avio_rb32(param_1);
      local_40 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
      lVar13 = avio_seek(param_1,uVar6,0,0,1);
      lVar13 = lVar13 + -0x16;
      if (param_5 < 0) goto LAB_0004040c;
      local_40._4_4_ = (int)((ulonglong)local_40 >> 0x20);
      local_38 = (uint)uVar11;
      iStack_34 = (int)((ulonglong)uVar11 >> 0x20);
      bVar10 = (uint)local_40 < local_38;
      iVar4 = local_40._4_4_ - iStack_34;
      bVar1 = SBORROW4(local_40._4_4_,iStack_34);
      iVar2 = local_40._4_4_ - iStack_34;
      if ((int)(iVar2 - (uint)bVar10) < 0 == (bVar1 != SBORROW4(iVar4,(uint)bVar10)))
      goto LAB_0004040c;
    }
    avio_seek(param_1,iStack_34,(int)uVar12,uVar7,0);
    if (extraout_r1_00 < 0) goto LAB_0004040c;
LAB_000403e6:
    if (iVar8 == 0 && iVar9 == 0) goto LAB_0004040c;
    iVar4 = avio_feof(param_1);
    if (iVar4 != 0) goto LAB_0004040c;
    uVar5 = avio_r8(param_1);
    uVar3 = uVar3 << 8 | uVar5;
    param_3 = iVar8 + -1;
    param_4 = iVar9 + -1 + (uint)(iVar8 != 0);
  }
  goto LAB_00040362;
}
