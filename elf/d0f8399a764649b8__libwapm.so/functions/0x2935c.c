// 功能：实现 WebRtcSpl_UpBy2ShortToInt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x4000、0x2000。
// 名称：WebRtcSpl_UpBy2ShortToInt
// 地址：0x2935c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_UpBy2ShortToInt(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = param_4[5];
    iVar4 = *(short *)(param_1 + iVar2 * 2) * 0x8000 + 0x4000;
    iVar1 = param_4[4];
    param_4[4] = iVar4;
    iVar1 = ((iVar4 - iVar3) + 0x2000 >> 0xe) * 0x335 + iVar1;
    iVar4 = iVar1 - param_4[6] >> 0xe;
    param_4[5] = iVar1;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar4 * 0x17de + iVar3;
    iVar4 = iVar3 - param_4[7] >> 0xe;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 * 0x305e + param_4[6];
    param_4[6] = iVar3;
    param_4[7] = iVar4;
    *(int *)(param_3 + iVar2 * 8) = iVar4 >> 0xf;
  }
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = param_4[1];
    iVar4 = *(short *)(param_1 + iVar2 * 2) * 0x8000 + 0x4000;
    iVar1 = *param_4;
    *param_4 = iVar4;
    iVar1 = ((iVar4 - iVar3) + 0x2000 >> 0xe) * 0xbea + iVar1;
    iVar4 = iVar1 - param_4[2] >> 0xe;
    param_4[1] = iVar1;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar4 * 0x2498 + iVar3;
    iVar4 = iVar3 - param_4[3] >> 0xe;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 * 0x3ad7 + param_4[2];
    param_4[2] = iVar3;
    param_4[3] = iVar4;
    *(int *)(param_3 + 4 + iVar2 * 8) = iVar4 >> 0xf;
  }
  return;
}
