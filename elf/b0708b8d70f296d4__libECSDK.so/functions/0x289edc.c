// 功能：实现 _txnal_cow_string_C1_for_exceptions：处理相关业务逻辑；调用 _ITM_RU1、new__、_ITM_memcpyRtWn，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_txnal_cow_string_C1_for_exceptions
// 地址：0x289edc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* _txnal_cow_string_C1_for_exceptions(void*, char const*, void*) */

void _txnal_cow_string_C1_for_exceptions(void *param_1,char *param_2,void *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = 1;
  pcVar3 = param_2;
  while (iVar1 = _ITM_RU1(pcVar3), iVar1 != 0) {
    pcVar3 = pcVar3 + 1;
    iVar4 = iVar4 + 1;
  }
  piVar2 = (int *)new__(iVar4 + 0xc);
  piVar2[2] = 0;
  piVar2[1] = iVar4 + -1;
  *piVar2 = iVar4 + -1;
  _ITM_memcpyRtWn(piVar2 + 3,param_2,iVar4);
  if (param_1 != (void *)0x0) {
    *(int **)param_1 = piVar2 + 3;
  }
  return;
}
