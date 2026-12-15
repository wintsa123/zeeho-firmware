// 功能：实现 avfilter_free：清理、释放相关资源或注销对象；调用 FUN_0003a0d0、FUN_000389c4、av_opt_free、av_freep、FUN_00038784，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avfilter_free
// 地址：0x3958c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  code *pcVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0003a0d0(*(int *)(param_1 + 0x30),param_1);
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x20);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      FUN_000389c4(*(undefined4 *)(*(int *)(param_1 + 0x10) + iVar2));
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar3 = 0;
    do {
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      FUN_000389c4(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar2));
    } while (uVar3 < *(uint *)(param_1 + 0x28));
  }
  if (*(int *)(*(int *)(param_1 + 4) + 0x10) != 0) {
    av_opt_free(*(undefined4 *)(param_1 + 0x2c));
  }
  av_freep(param_1 + 8);
  av_freep(param_1 + 0xc);
  av_freep(param_1 + 0x1c);
  av_freep(param_1 + 0x10);
  av_freep(param_1 + 0x20);
  av_freep(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x3c);
  while (iVar2 != 0) {
    FUN_00038784(param_1);
    iVar2 = *(int *)(param_1 + 0x3c);
  }
  av_opt_free(param_1);
  av_expr_free(*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x44) = 0;
  av_freep(param_1 + 0x48);
  av_freep(param_1 + 0x38);
  av_free(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
