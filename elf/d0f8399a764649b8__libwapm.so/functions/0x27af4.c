// 功能：实现 WebRtcSpl_CrossCorrelation：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_CrossCorrelation
// 地址：0x27af4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_CrossCorrelation
               (int param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
               short param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)(param_1 + -4);
  for (iVar3 = 0; iVar3 < param_5; iVar3 = iVar3 + 1) {
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
    for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
      *piVar1 = ((int)*(short *)(param_2 + iVar2 * 2) * (int)*(short *)(param_3 + iVar2 * 2) >>
                ((int)param_6 & 0xffU)) + *piVar1;
    }
    param_3 = param_3 + param_7 * 2;
  }
  return;
}
