// 功能：实现 av_packet_ref：处理相关业务逻辑；调用 av_packet_copy_props、av_buffer_realloc、memcpy、av_packet_free_side_data、av_buffer_ref，操作全局量 LAB_0009a414，根据条件分支处理，读写参数对象字段。
// 名称：av_packet_ref
// 地址：0x9a3fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_packet_ref(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;

  iVar1 = av_packet_copy_props();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*param_2 == 0) {
    uVar5 = param_2[7];
    if (uVar5 < 0xffffffe0) {
      iVar1 = av_buffer_realloc(param_1,uVar5 + 0x20);
      if (-1 < iVar1) {
        puVar4 = (undefined4 *)(*(int *)(*param_1 + 4) + uVar5);
        *puVar4 = 0;
        puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar4[4] = 0;
        puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        memcpy(*(void **)(*param_1 + 4),(void *)param_2[6],param_2[7]);
        iVar2 = *param_1;
        goto LAB_0009a414;
      }
    }
    else {
      iVar1 = -0x16;
    }
    av_packet_free_side_data(param_1);
  }
  else {
    iVar2 = av_buffer_ref();
    *param_1 = iVar2;
LAB_0009a414:
    iVar3 = param_2[7];
    iVar1 = 0;
    param_1[6] = *(int *)(iVar2 + 4);
    param_1[7] = iVar3;
  }
  return iVar1;
}
