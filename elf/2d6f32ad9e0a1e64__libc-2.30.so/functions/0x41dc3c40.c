// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dbeb14，使用字符串 "%s "，并访问全局量 DAT_41e61c68，根据条件分支处理。
// 名称：FUN_41dc3c40
// 地址：0x41dc3c40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dc3c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;

  FUN_41dbeb14(1,"%s\n",param_1,param_4,param_4);
  if ((undefined4 **)DAT_41e61c68 == &DAT_41e61c68) {
    return extraout_r1;
  }
  uVar2 = DAT_41e61c68[1];
  if ((((int)(uVar2 << 0x1e) < 0) || (uVar1 = uVar2 & 0xfffffff8, uVar1 < 0x10)) ||
     (-1 < (int)(uVar2 << 0x1f))) {
LAB_41dc3c92:
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("malloc: top chunk is corrupt");
  }
  uVar2 = uVar1;
  if (-1 < DAT_41e61c38 << 0x1e) {
    uVar2 = DAT_41e62084;
    if ((int)DAT_41e61c68 + uVar1 != DAT_41e61744 + DAT_41e62084) goto LAB_41dc3c92;
  }
  return uVar2;
}
