// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f890、FUN_0001f968、png_chunk_benign_error、png_chunk_warning，使用字符串 "CRC error"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f9ce
// 地址：0x1f9ce
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f9ce(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_410 [1024];

  for (; param_2 != 0; param_2 = param_2 - uVar3) {
    uVar3 = param_2;
    if (0x3ff < param_2) {
      uVar3 = 0x400;
    }
    FUN_0001f890(param_1,auStack_410);
  }
  iVar1 = FUN_0001f968(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x264) << 2 < 0) {
      uVar3 = ((*(uint *)(param_1 + 0x1c0) ^ 0x200) & 0x3ff) >> 9;
    }
    else {
      uVar3 = (*(uint *)(param_1 + 0x1c0) & 0x7ff) >> 10;
    }
    if (uVar3 == 0) {
      png_chunk_benign_error(param_1,"CRC error");
      uVar2 = 0;
    }
    else {
      png_chunk_warning(param_1,"CRC error");
      uVar2 = 1;
    }
  }
  return uVar2;
}
