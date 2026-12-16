// 功能：实现 WebRtcSpl_ScaleAndAddVectors：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_ScaleAndAddVectors
// 地址：0x2a238
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ScaleAndAddVectors
               (int param_1,short param_2,uint param_3,int param_4,short param_5,uint param_6,
               int param_7,int param_8)

{
  int iVar1;

  for (iVar1 = 0; iVar1 < param_8; iVar1 = iVar1 + 1) {
    *(short *)(param_7 + iVar1 * 2) =
         (short)((int)*(short *)(param_1 + iVar1 * 2) * (int)param_2 >> (param_3 & 0xff)) +
         (short)((int)*(short *)(param_4 + iVar1 * 2) * (int)param_5 >> (param_6 & 0xff));
  }
  return;
}
