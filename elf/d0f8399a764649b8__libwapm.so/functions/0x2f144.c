// 功能：实现 WebRtcAecm_Init：初始化、分配或创建对象并建立所需关联；调用 WebRtcAecm_InitCore、WebRtc_InitBuffer、memset、WebRtcAecm_set_config，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAecm_Init
// 地址：0x2f144
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_Init(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    if ((param_2 == 8000) || (param_2 == 16000)) {
      *param_1 = param_2;
      iVar1 = WebRtcAecm_InitCore(param_1[0x5f]);
      if ((iVar1 != -1) && (iVar1 = WebRtc_InitBuffer(param_1[0x5d]), iVar1 != -1)) {
        param_1[0x5a] = 1;
        param_1[0x5b] = 1;
        param_1[0x59] = 1;
        *(undefined2 *)(param_1 + 2) = 0;
        param_1[0x54] = 0x2a;
        param_1[0x55] = 0;
        *(undefined2 *)(param_1 + 0x56) = 0;
        *(undefined2 *)(param_1 + 0x57) = 0;
        param_1[0x58] = 0;
        param_1[3] = 0;
        *(undefined2 *)(param_1 + 0x5c) = 0;
        memset(param_1 + 4,0,0xa0);
        iVar1 = WebRtcAecm_set_config(param_1,0x30001);
        if (iVar1 != -1) {
          return 0;
        }
      }
      iVar1 = 12000;
    }
    else {
      iVar1 = 0x2ee4;
    }
    param_1[0x5e] = iVar1;
  }
  return 0xffffffff;
}
