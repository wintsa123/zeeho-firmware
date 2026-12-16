// 功能：实现 avfilter_copy_frame_props：复制、移动或整理数据；调用 av_frame_get_pkt_pos、av_dict_free、av_frame_get_metadata、av_dict_copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avfilter_copy_frame_props
// 地址：0x3bba4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_copy_frame_props(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;

  uVar4 = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  uVar6 = av_frame_get_pkt_pos(param_2);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  av_dict_free(param_1 + 0x6c);
  uVar4 = av_frame_get_metadata(param_2);
  av_dict_copy(param_1 + 0x6c,uVar4,0);
  if (*(int *)(param_1 + 0x68) == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x48);
    uVar2 = *(undefined4 *)(param_2 + 0x48);
    uVar4 = *(undefined4 *)(param_2 + 0x7c);
    uVar1 = *(undefined4 *)(param_2 + 0x80);
    *puVar3 = *(undefined4 *)(param_2 + 0x44);
    uVar5 = *(undefined4 *)(param_2 + 0x128);
    puVar3[1] = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 300);
    puVar3[2] = uVar4;
    puVar3[3] = uVar1;
    uVar4 = *(undefined4 *)(param_2 + 0x54);
    uVar1 = *(undefined4 *)(param_2 + 0x58);
    puVar3[4] = uVar5;
    puVar3[5] = uVar2;
    puVar3[6] = uVar1;
    puVar3[7] = uVar4;
    return 0;
  }
  if (*(int *)(param_1 + 0x68) == 1) {
    puVar3 = *(undefined4 **)(param_1 + 0x4c);
    uVar4 = 0;
    uVar1 = *(undefined4 *)(param_2 + 0x160);
    uVar2 = *(undefined4 *)(param_2 + 0x164);
    puVar3[3] = *(undefined4 *)(param_2 + 0x158);
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
