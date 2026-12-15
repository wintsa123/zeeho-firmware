// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x5ac8c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  uint __n;
  void *__src;

  if (param_1 != (vector *)this) {
    __src = *(void **)param_1;
    iVar4 = *(int *)(param_1 + 4);
    pvVar1 = *(void **)this;
    __n = iVar4 - (int)__src;
    if ((uint)(*(int *)(this + 8) - (int)pvVar1) < __n) {
      pvVar1 = operator_new(__n);
      if (__n != 0) {
        memcpy(pvVar1,__src,__n);
      }
      if (*(void **)this != (void *)0x0) {
        operator_delete(*(void **)this);
      }
      *(void **)this = pvVar1;
      *(uint *)(this + 8) = (int)pvVar1 + __n;
      *(uint *)(this + 4) = (int)pvVar1 + __n;
    }
    else {
      __dest = *(void **)(this + 4);
      sVar2 = (int)__dest - (int)pvVar1;
      if (sVar2 < __n) {
        iVar3 = 0;
        if (sVar2 != 0) {
          memmove(pvVar1,__src,sVar2);
          pvVar1 = *(void **)this;
          __dest = *(void **)(this + 4);
          __src = *(void **)param_1;
          iVar4 = *(int *)(param_1 + 4);
          iVar3 = (int)__dest - (int)pvVar1;
        }
        sVar2 = iVar4 - (iVar3 + (int)__src);
        if (sVar2 != 0) {
          memmove(__dest,(void *)(iVar3 + (int)__src),sVar2);
          pvVar1 = *(void **)this;
        }
        *(uint *)(this + 4) = (int)pvVar1 + __n;
      }
      else {
        if (__n != 0) {
          memmove(pvVar1,__src,__n);
          pvVar1 = (void *)(*(int *)this + __n);
        }
        *(void **)(this + 4) = pvVar1;
      }
    }
  }
  return this;
}
