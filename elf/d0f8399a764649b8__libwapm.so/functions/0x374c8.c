// 功能：实现 WebRtc_CreateBinaryDelayEstimator：初始化、分配或创建对象并建立所需关联；调用 malloc、WebRtc_FreeBinaryDelayEstimator，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtc_CreateBinaryDelayEstimator
// 地址：0x374c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_CreateBinaryDelayEstimator(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  size_t __size;

  iVar3 = param_2 + param_3;
  if ((((param_1 != (undefined4 *)0x0) && (-1 < param_2)) && (-1 < param_3)) && (1 < iVar3)) {
    puVar1 = malloc(0x28);
    *param_1 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[8] = iVar3;
      __size = iVar3 * 4;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = 0;
      puVar1[9] = param_3 + 1;
      pvVar2 = malloc(__size);
      *puVar1 = pvVar2;
      if (pvVar2 != (void *)0x0) {
        pvVar2 = malloc(__size);
        puVar1[2] = pvVar2;
        if (pvVar2 != (void *)0x0) {
          pvVar2 = malloc(__size);
          puVar1[3] = pvVar2;
          if (pvVar2 != (void *)0x0) {
            pvVar2 = malloc((param_3 + 1) * 4);
            puVar1[4] = pvVar2;
            if (pvVar2 != (void *)0x0) {
              pvVar2 = malloc(__size);
              puVar1[1] = pvVar2;
              if (pvVar2 != (void *)0x0) {
                return 0;
              }
            }
          }
        }
      }
      WebRtc_FreeBinaryDelayEstimator(puVar1);
    }
  }
  return 0xffffffff;
}
