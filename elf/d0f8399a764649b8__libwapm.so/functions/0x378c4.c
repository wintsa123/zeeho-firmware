// 功能：实现 WebRtc_CreateDelayEstimator：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc_CreateBinaryDelayEstimator、WebRtc_FreeDelayEstimator，根据条件分支处理，读写参数对象字段。
// 名称：WebRtc_CreateDelayEstimator
// 地址：0x378c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtc_CreateDelayEstimator(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if ((param_1 != (undefined4 *)0x0) && (0x2a < param_2)) {
    puVar1 = malloc(0x18);
    *param_1 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = WebRtc_CreateBinaryDelayEstimator(puVar1 + 5,param_3,param_4);
      if (iVar2 == 0) {
        pvVar3 = malloc(param_2 << 2);
        *puVar1 = pvVar3;
        if (pvVar3 != (void *)0x0) {
          pvVar3 = malloc(param_2 << 2);
          puVar1[1] = pvVar3;
          if (pvVar3 != (void *)0x0) {
            puVar1[4] = param_2;
            return 0;
          }
        }
      }
      WebRtc_FreeDelayEstimator(puVar1);
    }
  }
  return 0xffffffff;
}
