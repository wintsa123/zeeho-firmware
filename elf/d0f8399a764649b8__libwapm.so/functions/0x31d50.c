// 功能：实现 WebRtcAgc_InitDigital：初始化、分配或创建对象并建立所需关联；调用 WebRtcAgc_InitVad，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAgc_InitDigital
// 地址：0x31d50
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_InitDigital(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000000;
  }
  *(short *)((int)param_1 + 0x8e) = (short)param_2;
  *param_1 = uVar1;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  param_1[2] = 0x10000;
  WebRtcAgc_InitVad();
  WebRtcAgc_InitVad(param_1 + 0x32);
  return 0;
}
