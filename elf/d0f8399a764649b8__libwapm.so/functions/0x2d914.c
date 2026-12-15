// 功能：实现 WebRtcAec_CreateAec：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc_CreateBuffer、WebRtc_CreateDelayEstimator、WebRtcAec_FreeAec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAec_CreateAec
// 地址：0x2d914
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAec_CreateAec(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       )

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(0x5f1c);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x18,0x90,2);
    if ((iVar2 != -1) && (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x1c,0x90,2), iVar2 != -1)) {
      iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x20,0x90,2);
      if (((iVar2 + 1 != 0) &&
          (((iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x24,0x90,2,iVar2 + 1,param_4), iVar2 != -1
            && (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x5cb0,0xfa,0x208), iVar2 != -1)) &&
           (iVar2 = WebRtc_CreateBuffer((int)pvVar1 + 0x5cb4,0xfa,0x208), iVar2 != -1)))) &&
         (iVar2 = WebRtc_CreateDelayEstimator((int)pvVar1 + 0x5f18,0x41,0x3c,0xf), iVar2 != -1)) {
        return 0;
      }
    }
    WebRtcAec_FreeAec(pvVar1);
  }
  return iVar2;
}
