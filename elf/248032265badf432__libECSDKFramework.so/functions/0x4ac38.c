// 功能：将字节区间赋值给 vector<unsigned char>，复用容量或重新分配后复制。
// 名称：_M_assign_aux<unsigned_char*>
// 地址：0x4ac38
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::_M_assign_aux<unsigned
   char*>(unsigned char*, unsigned char*, std::forward_iterator_tag) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
               (undefined4 *param_1,void *param_2,int param_3)

{
  size_t __n;
  void *__dest;
  size_t sVar1;
  void *pvVar2;

  sVar1 = param_3 - (int)param_2;
  pvVar2 = (void *)*param_1;
  if ((uint)(param_1[2] - (int)pvVar2) < sVar1) {
    pvVar2 = operator_new(sVar1);
    if (sVar1 != 0) {
      memcpy(pvVar2,param_2,sVar1);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = pvVar2;
    param_1[1] = sVar1 + (int)pvVar2;
    param_1[2] = sVar1 + (int)pvVar2;
    return;
  }
  __dest = (void *)param_1[1];
  __n = (int)__dest - (int)pvVar2;
  if (sVar1 <= __n) {
    if (sVar1 != 0) {
      memmove(pvVar2,param_2,sVar1);
    }
    param_1[1] = sVar1 + (int)pvVar2;
    return;
  }
  if (__n != 0) {
    memmove(pvVar2,param_2,__n);
    __dest = (void *)param_1[1];
  }
  sVar1 = param_3 - (int)((int)param_2 + __n);
  if (sVar1 != 0) {
    __dest = memmove(__dest,(void *)((int)param_2 + __n),sVar1);
  }
  param_1[1] = sVar1 + (int)__dest;
  return;
}
