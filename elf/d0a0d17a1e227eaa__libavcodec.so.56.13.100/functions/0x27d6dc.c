// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002c2df4、av_buffer_unref、av_frame_unref、FUN_0027d4f8、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0027d6dc
// 地址：0x27d6dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027d6dc(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  uVar1 = *(uint *)(param_1 + 0x280);
  bVar3 = 0xa7 < uVar1;
  if (uVar1 != 0xa8) {
    bVar3 = uVar1 != 0x98;
  }
  param_2[1] = *param_2;
  if (bVar3 && (uVar1 != 0xa8 && uVar1 != 0x99)) {
    FUN_002c2df4(*(undefined4 *)(param_1 + 0x254),param_2 + 1);
    av_buffer_unref(param_2 + 0x1a);
    iVar2 = param_2[0x23];
  }
  else {
    if (*param_2 != 0) {
      av_frame_unref();
    }
    av_buffer_unref(param_2 + 0x1a);
    iVar2 = param_2[0x23];
  }
  if (iVar2 != 0) {
    FUN_0027d4f8(param_2);
  }
  memset(param_2 + 0x1a,0,0x70);
  return;
}
