// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_is_writable、FUN_0007a260、av_frame_free、av_frame_copy_props、FUN_0006b1a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b378
// 地址：0x6b378
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b378(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_24;

  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar6 = **(int **)(*(int *)(param_1 + 8) + 0x20);
  local_24 = param_2;
  iVar1 = av_frame_is_writable(param_2);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)
             FUN_0007a260(iVar6,*(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
    if (puVar3 == (undefined4 *)0x0) {
      av_frame_free(&local_24);
      return 0xfffffff4;
    }
    av_frame_copy_props(puVar3,local_24);
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    puVar3 = local_24;
  }
  FUN_0006b1a4(*(undefined4 *)(iVar4 + 8),*local_24,local_24[8],*puVar3,puVar3[8],
               *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),iVar1,iVar4 + 0x1c);
  iVar5 = *(int *)(param_1 + 0x14) / 2;
  FUN_0006b1a4(*(undefined4 *)(iVar4 + 8),local_24[1],local_24[9],puVar3[1],puVar3[9],
               *(undefined4 *)(iVar4 + 0x2c),iVar5,iVar5,*(int *)(param_1 + 0x18) / 2,iVar1,
               iVar4 + 0x30);
  iVar5 = *(int *)(param_1 + 0x14) / 2;
  FUN_0006b1a4(*(undefined4 *)(iVar4 + 8),local_24[2],local_24[10],puVar3[2],puVar3[10],
               *(undefined4 *)(iVar4 + 0x2c),iVar5,iVar5,*(int *)(param_1 + 0x18) / 2,iVar1,
               iVar4 + 0x30);
  if (iVar1 == 0) {
    av_frame_free(&local_24);
  }
  uVar2 = FUN_000399b0(iVar6,puVar3);
  return uVar2;
}
