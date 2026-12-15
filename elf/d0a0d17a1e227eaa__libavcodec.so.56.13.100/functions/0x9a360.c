// 功能：实现 av_packet_copy_props：复制、移动或整理数据；调用 av_packet_new_side_data、av_packet_free_side_data、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_packet_copy_props
// 地址：0x9a360
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_packet_copy_props(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  size_t __n;
  void *__src;

  uVar1 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  uVar6 = *(undefined4 *)(param_2 + 0x10);
  uVar8 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x40);
  uVar2 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  *(undefined4 *)(param_1 + 0x14) = uVar8;
  uVar6 = *(undefined4 *)(param_2 + 0x48);
  uVar8 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar4 = *(int *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x48) = uVar6;
  *(undefined4 *)(param_1 + 0x4c) = uVar8;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  if (0 < iVar4) {
    iVar4 = 0;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      iVar5 = *(int *)(param_2 + 0x28) + iVar4;
      __src = *(void **)(*(int *)(param_2 + 0x28) + iVar4);
      iVar4 = iVar4 + 0xc;
      __n = *(size_t *)(iVar5 + 4);
      __dest = (void *)av_packet_new_side_data(param_1,*(undefined4 *)(iVar5 + 8),__n,iVar5,param_4)
      ;
      if (__dest == (void *)0x0) {
        av_packet_free_side_data(param_1);
        return 0xfffffff4;
      }
      memcpy(__dest,__src,__n);
    } while (iVar7 < *(int *)(param_2 + 0x2c));
  }
  return 0;
}
