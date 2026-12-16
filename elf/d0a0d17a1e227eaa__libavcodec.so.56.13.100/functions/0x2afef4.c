// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、FUN_00044af0、avpriv_float_dsp_alloc、FUN_002afeb8、FUN_002afdb4，使用字符串 "Invalid number of output channels: %d "，并访问全局量 LAB_002aff5a，根据条件分支处理。
// 名称：FUN_002afef4
// 地址：0x2afef4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002afef4(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_1c [2];

  if (param_3 - 1U < 2) {
    local_1c[0] = (int *)av_mallocz(0x6540);
    if (local_1c[0] == (int *)0x0) {
      iVar3 = -0xc;
    }
    else {
      iVar3 = 1;
      *local_1c[0] = param_1;
      local_1c[0][6] = param_3;
      do {
        iVar2 = FUN_00044af0(local_1c[0] + iVar3,iVar3 + 2);
        piVar1 = local_1c[0];
        iVar3 = iVar3 + 1;
        if (iVar2 < 0) goto LAB_002aff5a;
      } while (iVar3 != 5);
      iVar3 = avpriv_float_dsp_alloc(*(uint *)(param_1 + 0x58) & 0x800000);
      piVar1[5] = iVar3;
      if (local_1c[0][5] == 0) {
        iVar2 = -0xc;
LAB_002aff5a:
        FUN_002afeb8(local_1c);
        return iVar2;
      }
      iVar3 = 0;
      FUN_002afdb4(local_1c[0]);
      *param_2 = local_1c[0];
    }
  }
  else {
    iVar3 = -0x16;
    av_log(param_1,0x10,"Invalid number of output channels: %d\n",param_3);
  }
  return iVar3;
}
