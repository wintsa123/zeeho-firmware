// 功能：按定点增益缩放 16 位向量并在结果越界时饱和。
// 名称：WebRtcSpl_ScaleVectorWithSat
// 地址：0x8c618
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ScaleVectorWithSat
               (short *param_1,int param_2,short param_3,int param_4,short param_5)

{
  short *psVar2;
  short *psVar1;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;

  if (0 < param_4) {
    puVar3 = (undefined2 *)(param_2 + -2);
    psVar1 = param_1;
    do {
      psVar2 = psVar1 + 1;
      iVar4 = (int)*psVar1 * (int)param_3 >> ((int)param_5 & 0xffU);
      uVar5 = (undefined2)iVar4;
      if (iVar4 < 0x8000) {
        if (iVar4 < -0x8000) {
          uVar5 = 0x8000;
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      puVar3 = puVar3 + 1;
      *puVar3 = uVar5;
      psVar1 = psVar2;
    } while (param_1 + param_4 != psVar2);
  }
  return;
}
