// 功能：实现 av_ripemd_final：处理相关业务逻辑；调用 av_ripemd_update，操作全局量 DAT_00043b90，根据条件分支处理，包含循环遍历。
// 名称：av_ripemd_final
// 地址：0x2e49c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_ripemd_final(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_20;
  uint uStack_1c;

  uStack_1c = *(int *)(param_1 + 0xc) << 3 | *(uint *)(param_1 + 8) >> 0x1d;
  local_20 = *(uint *)(param_1 + 8) << 3;
  av_ripemd_update(param_1,&DAT_00043b90,1);
  uVar1 = *(uint *)(param_1 + 8);
  while ((uVar1 & 0x3f) != 0x38) {
    av_ripemd_update(param_1,"",1);
    uVar1 = *(uint *)(param_1 + 8);
  }
  av_ripemd_update(param_1,&local_20,8);
  if ((((((*param_1 != 0) && (*param_2 = *(undefined4 *)(param_1 + 0x50), 1 < *param_1)) &&
        (param_2[1] = *(undefined4 *)(param_1 + 0x54), 2 < *param_1)) &&
       ((param_2[2] = *(undefined4 *)(param_1 + 0x58), 3 < *param_1 &&
        (param_2[3] = *(undefined4 *)(param_1 + 0x5c), 4 < *param_1)))) &&
      ((param_2[4] = *(undefined4 *)(param_1 + 0x60), 5 < *param_1 &&
       ((param_2[5] = *(undefined4 *)(param_1 + 100), 6 < *param_1 &&
        (param_2[6] = *(undefined4 *)(param_1 + 0x68), 7 < *param_1)))))) &&
     (param_2[7] = *(undefined4 *)(param_1 + 0x6c), 8 < *param_1)) {
    param_2[8] = *(undefined4 *)(param_1 + 0x70);
    if (9 < *param_1) {
      param_2[9] = *(undefined4 *)(param_1 + 0x74);
    }
  }
  return;
}
