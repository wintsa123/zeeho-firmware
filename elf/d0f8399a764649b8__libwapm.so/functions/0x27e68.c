// 功能：实现 WebRtcSpl_FilterMAFastQ12：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000000、0x7fff7fe、0x7fff7ff。
// 名称：WebRtcSpl_FilterMAFastQ12
// 地址：0x27e68
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_FilterMAFastQ12(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;

  for (iVar2 = 0; iVar2 < param_5; iVar2 = iVar2 + 1) {
    iVar1 = 0;
    psVar4 = (short *)(param_1 + iVar2 * 2);
    for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
      iVar1 = (int)*(short *)(param_3 + iVar3 * 2) * (int)*psVar4 + iVar1;
      psVar4 = psVar4 + -1;
    }
    if (iVar1 < -0x8000000) {
      iVar1 = -0x8000000;
    }
    if (0x7fff7fe < iVar1) {
      iVar1 = 0x7fff7ff;
    }
    *(short *)(param_2 + iVar2 * 2) = (short)(iVar1 + 0x800 >> 0xc);
  }
  return;
}
