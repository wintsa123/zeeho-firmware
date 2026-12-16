// 功能：实现 rtnl_tc_build_rate_table：处理相关业务逻辑；调用 rtnl_tc_get_mtu、rtnl_tc_get_linktype、rtnl_tc_get_mpu、rtnl_tc_get_overhead、FUN_00050854，操作全局量 LAB_0004bc2a，根据条件分支处理，包含循环遍历。
// 名称：rtnl_tc_build_rate_table
// 地址：0x4bbe8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_build_rate_table(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;

  uVar2 = rtnl_tc_get_mtu();
  iVar3 = rtnl_tc_get_linktype(param_1);
  bVar7 = *(byte *)((int)param_2 + 0xe);
  uVar8 = (uint)bVar7;
  uVar1 = rtnl_tc_get_mpu(param_1);
  *(undefined2 *)(param_2 + 3) = uVar1;
  uVar1 = rtnl_tc_get_overhead(param_1);
  *(undefined2 *)(param_2 + 2) = uVar1;
  if (uVar2 == 0) {
    if (uVar8 != 0xff) goto LAB_0004bc2a;
    uVar2 = 0x7ff;
  }
  else {
    if (uVar8 != 0xff) goto LAB_0004bc2a;
    if (uVar2 < 0x100) {
      uVar8 = 0;
      bVar7 = 0;
      goto LAB_0004bc2a;
    }
  }
  uVar8 = 0;
  do {
    uVar5 = uVar8 + 1;
    uVar8 = uVar5 & 0xff;
    bVar7 = (byte)uVar5;
  } while (0xff < uVar2 >> uVar8);
LAB_0004bc2a:
  puVar9 = (undefined4 *)(param_3 + -4);
  iVar6 = 0;
  do {
    iVar6 = iVar6 + 1;
    uVar2 = iVar6 << uVar8;
    if ((uint)(iVar6 << uVar8) < (uint)*(ushort *)(param_2 + 3)) {
      uVar2 = (uint)*(ushort *)(param_2 + 3);
    }
    if (iVar3 == 0x13) {
      uVar5 = uVar2 / 0x30;
      if (uVar2 % 0x30 != 0) {
        uVar5 = uVar5 + 1;
      }
      uVar2 = uVar5 * 0x35;
    }
    dVar11 = (double)FUN_00050854(*param_2,param_2[1]);
    dVar10 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = nl_us2ticks((int)(longlong)((dVar10 / dVar11) * 1000000.0));
    puVar9 = puVar9 + 1;
    *puVar9 = uVar4;
  } while (iVar6 != 0x100);
  *(byte *)((int)param_2 + 0xe) = bVar7;
  *(undefined2 *)((int)param_2 + 10) = 0xffff;
  return 0;
}
