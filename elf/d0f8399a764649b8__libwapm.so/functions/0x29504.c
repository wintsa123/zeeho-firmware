// 功能：实现 WebRtcSpl_UpBy2IntToShort：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000、0x335、0x17de。
// 名称：WebRtcSpl_UpBy2IntToShort
// 地址：0x29504
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_UpBy2IntToShort(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = *(int *)(param_1 + iVar2 * 4);
    iVar4 = param_4[5];
    iVar1 = param_4[4];
    param_4[4] = iVar3;
    iVar1 = ((iVar3 - iVar4) + 0x2000 >> 0xe) * 0x335 + iVar1;
    iVar3 = iVar1 - param_4[6] >> 0xe;
    param_4[5] = iVar1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar3 * 0x17de + iVar4;
    iVar3 = iVar4 - param_4[7] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 * 0x305e + param_4[6];
    param_4[6] = iVar4;
    param_4[7] = iVar3;
    iVar3 = iVar3 >> 0xf;
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    *(short *)(param_3 + iVar2 * 4) = (short)iVar3;
  }
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = *(int *)(param_1 + iVar2 * 4);
    iVar4 = param_4[1];
    iVar1 = *param_4;
    *param_4 = iVar3;
    iVar1 = ((iVar3 - iVar4) + 0x2000 >> 0xe) * 0xbea + iVar1;
    iVar3 = iVar1 - param_4[2] >> 0xe;
    param_4[1] = iVar1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar3 * 0x2498 + iVar4;
    iVar3 = iVar4 - param_4[3] >> 0xe;
    if (iVar3 < 0) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 * 0x3ad7 + param_4[2];
    param_4[2] = iVar4;
    param_4[3] = iVar3;
    iVar3 = iVar3 >> 0xf;
    if (iVar3 < -0x8000) {
      iVar3 = -0x8000;
    }
    if (0x7ffe < iVar3) {
      iVar3 = 0x7fff;
    }
    *(short *)(param_3 + 2 + iVar2 * 4) = (short)iVar3;
  }
  return;
}
