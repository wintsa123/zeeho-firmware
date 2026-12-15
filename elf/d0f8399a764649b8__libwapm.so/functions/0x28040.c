// 功能：实现 WebRtcSpl_AddVectorsAndShift：设置、写入或发送数据；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_AddVectorsAndShift
// 地址：0x28040
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_AddVectorsAndShift
               (undefined2 *param_1,short *param_2,short *param_3,int param_4,short param_5)

{
  for (; 0 < param_4; param_4 = param_4 + -1) {
    *param_1 = (short)((int)*param_2 + (int)*param_3 >> ((int)param_5 & 0xffU));
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
  }
  return;
}
