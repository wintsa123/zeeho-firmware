// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031e30、FUN_000150c0、FUN_0002fb48、VectorSignedToFloat、FUN_0002353c，使用字符串 "Connection has not authenticated soon enough,…"，并访问全局量 DAT_000592e4，根据条件分支处理。
// 名称：FUN_000189e4
// 地址：0x189e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000189e4(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 local_38;
  undefined4 local_34 [2];

  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00031e30(&local_38,local_34);
    uVar3 = FUN_000150c0(*(undefined4 *)(param_1 + 0x14));
    iVar4 = FUN_0002fb48(param_1 + 0xc);
    if (iVar4 != 0) {
      dVar7 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      do {
        piVar2 = (int *)(iVar4 + 4);
        uVar6 = *(undefined4 *)(iVar4 + 8);
        iVar4 = *piVar2;
        if (*piVar2 == *(int *)(param_1 + 0xc)) {
          iVar4 = 0;
        }
        iVar5 = FUN_0002353c(uVar6,DAT_000592e4);
        dVar8 = (double)VectorSignedToFloat(local_34[0],(byte)(in_fpscr >> 0x16) & 3);
        dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x3c),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x38),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar9 = (double)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (dVar8 - dVar10) / 1000.0 + (dVar9 - dVar11) * 1000.0;
        uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 == dVar8) << 0x1e;
        in_fpscr = uVar1 | (uint)(dVar8 <= dVar7) << 0x1d;
        if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) {
          uVar3 = (undefined4)(longlong)(dVar7 - dVar8);
          goto LAB_00018aae;
        }
        FUN_00015100(*(undefined4 *)(param_1 + 0x14),0,
                     "Connection has not authenticated soon enough, closing it (auth_timeout=%dms, elapsed: %.0fms)"
                     ,uVar3,dVar8);
        FUN_00021e2c(uVar6);
      } while (iVar4 != 0);
    }
  }
  uVar3 = 0xffffffff;
LAB_00018aae:
  FUN_0001c3f8(*(undefined4 *)(param_1 + 0x1c),uVar3);
  return;
}
