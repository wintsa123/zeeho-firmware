// 功能：实现 WebRtcSpl_ScaleAndAddVectorsWithRoundC：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：WebRtcSpl_ScaleAndAddVectorsWithRoundC
// 地址：0x7f910
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4
WebRtcSpl_ScaleAndAddVectorsWithRoundC
          (short *param_1,short param_2,int param_3,short param_4,uint param_5,int param_6,
          int param_7)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  undefined2 *puVar4;

  if ((param_3 == 0 || param_1 == (short *)0x0) ||
     ((param_7 == 0 || param_6 == 0) || (int)param_5 < 0)) {
    return 0xffffffff;
  }
  psVar3 = (short *)(param_3 + -2);
  puVar4 = (undefined2 *)(param_6 + -2);
  psVar1 = param_1;
  do {
    psVar3 = psVar3 + 1;
    psVar2 = psVar1 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = (short)((int)*psVar1 * (int)param_2 + (int)*psVar3 * (int)param_4 +
                      ((1 << (param_5 & 0xff)) >> 1) >> (param_5 & 0xff));
    psVar1 = psVar2;
  } while (psVar2 != param_1 + param_7);
  return 0;
}
