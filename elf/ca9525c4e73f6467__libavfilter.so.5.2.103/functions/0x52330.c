// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007a260、av_frame_free、av_frame_copy_props、av_pix_fmt_desc_get、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00052330
// 地址：0x52330
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00052330(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_24;
  int local_20;
  int local_1c;

  iVar4 = *(int *)(param_1 + 8);
  iVar5 = **(int **)(iVar4 + 0x20);
  local_24 = param_2;
  iVar1 = FUN_0007a260(iVar5,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18));
  if (iVar1 == 0) {
    av_frame_free(&local_24);
    uVar3 = 0xfffffff4;
  }
  else {
    av_frame_copy_props(iVar1,local_24);
    iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
    if ((int)((uint)*(byte *)(iVar2 + 7) << 0x1e) < 0) {
      memcpy(*(void **)(iVar1 + 4),*(void **)(local_24 + 4),0x400);
    }
    iVar2 = *(int *)(*(int *)(iVar4 + 0x30) + 0x1c);
    if (*(int *)(iVar5 + 0x18) <= iVar2) {
      iVar2 = *(int *)(iVar5 + 0x18);
    }
    local_20 = local_24;
    local_1c = iVar1;
    (*(code *)**(undefined4 **)(iVar4 + 0x38))(iVar4,0x52171,&local_20,0,iVar2);
    av_frame_free(&local_24);
    uVar3 = FUN_000399b0(iVar5,iVar1);
  }
  return uVar3;
}
