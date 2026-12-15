// 功能：实现 avformat_free_context：清理、释放相关资源或注销对象；调用 av_opt_free、FUN_000a34e0、av_dict_free、av_freep、av_free_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avformat_free_context
// 地址：0xa360c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avformat_free_context(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_14;

  if (param_1 == 0) {
    return;
  }
  av_opt_free();
  if (((*(int *)(param_1 + 4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x14) != 0)) &&
     (*(int *)(param_1 + 0xc) != 0)) {
    av_opt_free();
  }
  if (((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x24) != 0)) &&
     (*(int *)(param_1 + 0xc) != 0)) {
    av_opt_free();
  }
  iVar2 = *(int *)(param_1 + 0x18) + -1;
  if (-1 < iVar2) {
    do {
      FUN_000a34e0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 4));
      bVar3 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar3);
  }
  iVar2 = *(int *)(param_1 + 0x450) + -1;
  if (-1 < iVar2) {
    do {
      av_dict_free(*(int *)(*(int *)(param_1 + 0x454) + iVar2 * 4) + 0x14);
      av_freep(*(int *)(*(int *)(param_1 + 0x454) + iVar2 * 4) + 0xc);
      av_freep(*(int *)(param_1 + 0x454) + iVar2 * 4);
      bVar3 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar3);
  }
  av_freep(param_1 + 0x454);
  iVar2 = param_1 + 0xc;
  while( true ) {
    av_freep(iVar2);
    iVar2 = *(int *)(param_1 + 0x46c);
    iVar1 = iVar2 + -1;
    *(int *)(param_1 + 0x46c) = iVar1;
    if (iVar2 == 0) break;
    av_dict_free(*(int *)(*(int *)(param_1 + 0x470) + iVar1 * 4) + 0x20);
    iVar2 = *(int *)(param_1 + 0x470) + *(int *)(param_1 + 0x46c) * 4;
  }
  av_freep(param_1 + 0x470);
  av_dict_free(param_1 + 0x474);
  av_freep(param_1 + 0x1c);
  av_freep(param_1 + 0x530);
  iVar2 = *(int *)(param_1 + 0x510);
  if (iVar2 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(iVar2 + 0x50);
      local_14 = iVar2;
      av_free_packet();
      av_freep(&local_14);
      iVar2 = *(int *)(param_1 + 0x510);
    } while (iVar2 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x4f4);
  *(undefined4 *)(param_1 + 0x514) = 0;
  if (iVar2 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(iVar2 + 0x50);
      local_14 = iVar2;
      av_free_packet();
      av_freep(&local_14);
      iVar2 = *(int *)(param_1 + 0x4f4);
    } while (iVar2 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x508);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  if (iVar2 != 0) {
    do {
      *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(iVar2 + 0x50);
      local_14 = iVar2;
      av_free_packet();
      av_freep(&local_14);
      iVar2 = *(int *)(param_1 + 0x508);
    } while (iVar2 != 0);
  }
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x518) = 2500000;
  av_free(param_1);
  return;
}
