// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_get_bits_per_pixel、FUN_0003ce48、FUN_0003fd64，操作全局量 DAT_00089328，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e378
// 地址：0x4e378
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e378(int param_1)

{
  int iVar1;
  int iVar2;
  byte extraout_var;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  *(uint *)(iVar5 + 0x18) = (uint)*(byte *)(iVar1 + 5);
  *(uint *)(iVar5 + 0x1c) = (uint)*(byte *)(iVar1 + 6);
  iVar2 = av_get_bits_per_pixel();
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  *(int *)(iVar5 + 0x20) = iVar2 >> 3;
  *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x34) & (uint)(int)*(char *)(iVar1 + 7) >> 0x1f;
  FUN_0003ce48(iVar5 + 0x2d,uVar3);
  *(byte *)(iVar5 + 0x2c) = (byte)~extraout_var >> 7;
  iVar1 = FUN_0003fd64(*(undefined4 *)(param_1 + 0x34),&DAT_00089328);
  uVar4 = 0x8000;
  uVar3 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar5 + 0x34) == 0) {
      uVar4 = 0x108000;
      uVar3 = 0x10;
    }
    else {
      uVar4 = 0x8000;
      uVar3 = 0;
    }
  }
  *(undefined4 *)(iVar5 + 0x24) = uVar3;
  *(undefined4 *)(iVar5 + 0x28) = uVar4;
  return 0;
}
