// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00058266，使用字符串 "x_snoop: Multicast-to-unicast conversion %02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083a70
// 地址：0x83a70
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00083a70(int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;

  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar4 = (uint)*(byte *)(param_2 + 0xd);
    uVar5 = (uint)*(byte *)(param_2 + 0xc);
    uVar6 = (uint)*(byte *)(param_2 + 0xb);
    uVar7 = (uint)*(byte *)(param_2 + 10);
    uVar8 = (uint)*(byte *)(param_2 + 9);
    uVar9 = (uint)*(byte *)(param_2 + 8);
    uVar10 = param_4;
    FUN_000337a0(0,
                 "x_snoop: Multicast-to-unicast conversion %02x:%02x:%02x:%02x:%02x:%02x -> %02x:%02x:%02x:%02x:%02x:%02x (len %u)"
                 ,(uint)*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],uVar9,uVar8,
                 uVar7,uVar6,uVar5,uVar4,param_4);
    uVar1 = *(undefined2 *)(param_3 + 4);
    uVar2 = *(undefined4 *)param_3;
    *(undefined4 *)param_3 = *(undefined4 *)(param_2 + 8);
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_2 + 0xc);
    iVar3 = FUN_00058266(*(undefined4 *)(param_1 + 0x640),0,0,param_3,param_4);
    if (iVar3 < 0) {
      FUN_000337a0(2,
                   "x_snoop: Failed to send mcast to ucast converted packet to %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                   *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                   *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),uVar9,uVar8,uVar7,
                   uVar6,uVar5,uVar4,uVar10);
    }
    *(undefined4 *)param_3 = uVar2;
    *(undefined2 *)(param_3 + 4) = uVar1;
  }
  return;
}
