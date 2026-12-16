// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_clone、av_channel_layout_extract_channel、av_frame_set_channels、FUN_000399b0、av_frame_free，操作全局量 LAB_0002f4d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f474
// 地址：0x2f474
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0002f474(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_1c [2];

  iVar7 = *(int *)(param_1 + 8);
  iVar5 = 0;
  local_1c[0] = param_2;
  if (*(int *)(iVar7 + 0x28) != 0) {
    uVar6 = 0;
    while (puVar2 = (undefined4 *)av_frame_clone(local_1c[0]), puVar2 != (undefined4 *)0x0) {
      uVar4 = ((undefined4 *)puVar2[0x10])[uVar6];
      uVar1 = *(undefined4 *)(local_1c[0] + 0x160);
      uVar3 = *(undefined4 *)(local_1c[0] + 0x164);
      *(undefined4 *)puVar2[0x10] = uVar4;
      *puVar2 = uVar4;
      uVar8 = av_channel_layout_extract_channel(uVar1,uVar3,uVar6);
      *(undefined8 *)(puVar2 + 0x58) = uVar8;
      av_frame_set_channels(puVar2,1);
      iVar5 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      iVar5 = FUN_000399b0(*(undefined4 *)(*(int *)(iVar7 + 0x20) + iVar5),puVar2);
      if ((iVar5 < 0) || (*(uint *)(iVar7 + 0x28) <= uVar6)) goto LAB_0002f4d2;
    }
    iVar5 = -0xc;
  }
LAB_0002f4d2:
  av_frame_free(local_1c);
  return iVar5;
}
