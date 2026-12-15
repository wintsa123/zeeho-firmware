// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、FUN_00040350、FUN_0003fe9c、FUN_00040070、FUN_000402b8，使用字符串 "Invalid size for pixel_fmts: %d, should be mu…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bce0
// 地址：0x3bce0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0003bce0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_1c;

  iVar3 = *(int *)(param_1 + 0x2c);
  local_1c = 0;
  uVar2 = *(uint *)(iVar3 + 0x10);
  if ((uVar2 & 3) != 0) {
    av_log(param_1,0x10,"Invalid size for pixel_fmts: %d, should be multiple of %d\n",uVar2,4);
    return -0x16;
  }
  if (uVar2 == 0) {
    FUN_00040350();
    return 0;
  }
  if (uVar2 >> 2 != 0) {
    uVar2 = 0;
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 0xc) + uVar2 * 4);
      uVar2 = uVar2 + 1;
      uVar4 = FUN_0003fe9c(&local_1c,param_2,iVar1,iVar1 >> 0x1f);
      param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 < 0) {
        FUN_00040070(&local_1c);
        return (int)uVar4;
      }
    } while (uVar2 < *(uint *)(iVar3 + 0x10) >> 2);
  }
  FUN_000402b8(param_1,local_1c);
  return 0;
}
