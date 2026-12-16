// 功能：实现 WebRtcSpl_ReflCoefToLpc：处理相关业务逻辑；包含循环遍历，读写参数对象字段，使用常量 0x1000。
// 名称：WebRtcSpl_ReflCoefToLpc
// 地址：0x2865c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ReflCoefToLpc(short *param_1,int param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short local_48 [18];

  *param_3 = 0x1000;
  local_48[0] = 0x1000;
  psVar6 = param_3 + 3;
  param_3[1] = *param_1 >> 3;
  iVar2 = 1;
  psVar3 = param_3 + 1;
  while (iVar2 < param_2) {
    sVar1 = param_1[iVar2];
    iVar2 = iVar2 + 1;
    psVar5 = local_48;
    local_48[iVar2] = sVar1 >> 3;
    psVar7 = param_3;
    psVar4 = psVar3 + 1;
    do {
      psVar5 = psVar5 + 1;
      psVar4 = psVar4 + -1;
      psVar7 = psVar7 + 1;
      *psVar5 = *psVar7 + (short)((int)*psVar4 * (int)sVar1 >> 0xf);
    } while (psVar7 != psVar3);
    psVar4 = param_3;
    psVar7 = local_48;
    do {
      psVar5 = psVar4 + 1;
      *psVar4 = *psVar7;
      psVar4 = psVar5;
      psVar7 = psVar7 + 1;
    } while (psVar5 != psVar6);
    psVar6 = psVar6 + 1;
    psVar3 = psVar3 + 1;
  }
  return;
}
