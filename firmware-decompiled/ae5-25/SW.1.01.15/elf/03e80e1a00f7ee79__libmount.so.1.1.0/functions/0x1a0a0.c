// 功能：功能未能确认；可见对 blkid_evaluate_tag 的调用。
// 名称：mnt_resolve_tag
// 地址：0x1a0a0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * mnt_resolve_tag(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  void *__ptr;
  int iVar2;

  if (param_2 == 0 || param_1 == 0) {
    return (void *)0x0;
  }
  if (param_3 == 0) {
    pvVar1 = (void *)blkid_evaluate_tag();
    return pvVar1;
  }
  pvVar1 = (void *)FUN_0001950c(param_3,param_1,param_2);
  if (pvVar1 == (void *)0x0) {
    __ptr = (void *)blkid_evaluate_tag(param_1,param_2,param_3 + 0x10);
    if (__ptr == (void *)0x0) {
      return (void *)0x0;
    }
    iVar2 = FUN_000196b8(param_3,param_1,param_2,__ptr,0);
    if (iVar2 == 0) {
      return __ptr;
    }
    free(__ptr);
  }
  return pvVar1;
}
