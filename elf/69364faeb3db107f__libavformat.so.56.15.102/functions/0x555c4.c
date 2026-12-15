// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl16、avio_rl32、avio_skip、avformat_new_stream、avpriv_set_pts_info，操作全局量 LAB_00055682，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000555c4
// 地址：0x555c4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000555c4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;

  puVar7 = *(undefined4 **)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl16(uVar5);
  iVar2 = avio_rl32(uVar5);
  if (iVar1 != 0) {
    return 0xbebbb1b7;
  }
  avio_rl16(uVar5);
  uVar3 = avio_rl16(uVar5);
  avio_rl16(uVar5);
  uVar4 = avio_rl16(uVar5);
  uVar8 = avio_rl16(uVar5);
  avio_skip(uVar5,(int)((ulonglong)uVar8 >> 0x20),iVar2 + -10,0);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
LAB_00055682:
    uVar5 = 0xfffffff4;
  }
  else {
    iVar6 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    *(undefined4 *)(iVar6 + 0x78) = uVar4;
    *(int *)(iVar6 + 0x7c) = (int)uVar8;
    *(undefined4 *)(iVar6 + 0x30) = 0x51;
    avpriv_set_pts_info(iVar1,0x40,1,uVar3);
    if (iVar2 == 0x18) {
      iVar1 = avformat_new_stream(param_1,0);
      if (iVar1 == 0) goto LAB_00055682;
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 8) = 1;
      *(undefined4 *)(iVar2 + 0x30) = 0x10005;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x19c) = 8000;
      *(undefined4 *)(iVar2 + 0x1a0) = 1;
      *(undefined4 *)(iVar2 + 0x1c0) = 4;
      *(undefined4 *)(iVar2 + 0x1c4) = 0;
      avpriv_set_pts_info(iVar1,0x40);
    }
    uVar5 = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
  }
  return uVar5;
}
