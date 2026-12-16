// 功能：实现 WebRtcSpl_ScaleVectorWithSat：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000、0x7fff。
// 名称：WebRtcSpl_ScaleVectorWithSat
// 地址：0x2a1fa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ScaleVectorWithSat(int param_1,int param_2,short param_3,int param_4,short param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;

  for (iVar3 = 0; iVar3 < param_4; iVar3 = iVar3 + 1) {
    iVar2 = (int)*(short *)(param_1 + iVar3 * 2) * (int)param_3 >> ((int)param_5 & 0xffU);
    if (iVar2 < 0x8000) {
      if (iVar2 < -0x8000) {
        uVar1 = 0x8000;
      }
      else {
        uVar1 = (undefined2)iVar2;
      }
    }
    else {
      uVar1 = 0x7fff;
    }
    *(undefined2 *)(param_2 + iVar3 * 2) = uVar1;
  }
  return;
}
