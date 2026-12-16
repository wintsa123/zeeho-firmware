// 功能：实现 IDirectFBDataBuffer_Streamed_Construct：处理相关业务逻辑；调用 direct_calloc、IDirectFBDataBuffer_Construct、direct_mutex_init、pthread_cond_init、__errno_location，操作全局量 LAB_0006d548_1、LAB_0006d59c_1，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBDataBuffer_Streamed_Construct
// 地址：0x6d72c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBDataBuffer_Streamed_Construct(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = direct_calloc(1,0x80,param_3,param_3);
    *param_1 = iVar3;
  }
  iVar1 = IDirectFBDataBuffer_Construct(param_1,0,param_2,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  direct_mutex_init(iVar3 + 0x38);
  iVar3 = pthread_cond_init((pthread_cond_t *)(iVar3 + 0x50),(pthread_condattr_t *)0x0);
  if (iVar3 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  param_1[4] = (int)&LAB_0006d548_1;
  param_1[5] = (int)&LAB_0006d59c_1;
  param_1[6] = (int)&LAB_0006d6d4_1;
  param_1[7] = (int)&LAB_0006d128_1;
  param_1[8] = (int)&LAB_0006d134_1;
  param_1[9] = (int)&LAB_0006d140_1;
  param_1[10] = (int)&LAB_0006d4d0_1;
  param_1[0xb] = 0x6d3d1;
  param_1[0xc] = (int)&LAB_0006d320_1;
  param_1[0xd] = (int)&LAB_0006d278_1;
  param_1[0xe] = (int)&LAB_0006d170_1;
  param_1[0xf] = 0x6d5ed;
  return 0;
}
