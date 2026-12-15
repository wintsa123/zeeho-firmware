// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x600、0x3280、0x608。
// 名称：FUN_0024bb94
// 地址：0x24bb94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0024bb94(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_2e8 [4];
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_48 [9];

  iVar8 = param_3 * 0x94 + param_2 * 0x600;
  iVar9 = param_2 * 0x600 + param_1;
  iVar2 = iVar8 + 0x40;
  iVar7 = param_1 + iVar2;
  local_2e8[0] = *(undefined4 *)(param_1 + iVar2);
  iVar3 = iVar8 + 100;
  local_2e8[1] = *(undefined4 *)(iVar7 + 4);
  local_2e8[2] = *(undefined4 *)(iVar7 + 8);
  local_2e8[3] = *(undefined4 *)(iVar7 + 0xc);
  iVar10 = param_1 + iVar3;
  iVar11 = param_1 + iVar8;
  local_2d8 = *(undefined4 *)(iVar7 + 0x10);
  uStack_2d0 = *(undefined4 *)(iVar7 + 0x18);
  uStack_2d4 = *(undefined4 *)(iVar7 + 0x14);
  uStack_2cc = *(undefined4 *)(iVar7 + 0x1c);
  local_48[1] = *(undefined4 *)(iVar10 + 4);
  local_48[2] = *(undefined4 *)(iVar10 + 8);
  local_48[3] = *(undefined4 *)(iVar10 + 0xc);
  local_48[0] = *(undefined4 *)(param_1 + iVar3);
  (**(code **)(param_1 + 0x3280))
            (local_2e8,param_1 + iVar8 + 0x84,*(undefined1 *)(iVar11 + 0x3c),
             *(undefined1 *)(iVar11 + 0x60),*(undefined1 *)(iVar11 + 0x3d),
             -1 << *(sbyte *)(param_3 + iVar9 + 0x608),*(undefined2 *)(iVar9 + 0x610),
             param_1 + (param_3 + 0x7a0 + (uint)*(ushort *)(iVar9 + 0x612) * 8) * 4);
  uVar5 = (uint)*(ushort *)(iVar9 + 0x610);
  uVar1 = local_2e8[1 - uVar5];
  uVar4 = local_2e8[2 - uVar5];
  uVar6 = local_2e8[3 - uVar5];
  *(undefined4 *)(param_1 + iVar2) = local_2e8[-uVar5];
  *(undefined4 *)(iVar7 + 4) = uVar1;
  *(undefined4 *)(iVar7 + 8) = uVar4;
  *(undefined4 *)(iVar7 + 0xc) = uVar6;
  uVar1 = local_2e8[5 - uVar5];
  uVar4 = local_2e8[6 - uVar5];
  uVar6 = local_2e8[7 - uVar5];
  *(undefined4 *)(iVar7 + 0x10) = local_2e8[4 - uVar5];
  *(undefined4 *)(iVar7 + 0x14) = uVar1;
  *(undefined4 *)(iVar7 + 0x18) = uVar4;
  *(undefined4 *)(iVar7 + 0x1c) = uVar6;
  uVar5 = (uint)*(ushort *)(iVar9 + 0x610);
  uVar1 = local_48[1 - uVar5];
  uVar4 = local_48[2 - uVar5];
  uVar6 = local_48[3 - uVar5];
  *(undefined4 *)(param_1 + iVar3) = local_48[-uVar5];
  *(undefined4 *)(iVar10 + 4) = uVar1;
  *(undefined4 *)(iVar10 + 8) = uVar4;
  *(undefined4 *)(iVar10 + 0xc) = uVar6;
  return;
}
