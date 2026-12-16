// 功能：string：预留存储容量。
// 名称：reserve
// 地址：0x23b420
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::reserve(unsigned int) */

void __thiscall std::__cxx11::string::reserve(string *this,uint param_1)

{
  uint uVar1;
  string *__src;
  uint uVar2;
  size_t __n;
  string *__dest;
  string *psVar3;
  uint local_14;

  uVar1 = *(uint *)(this + 4);
  __dest = this + 8;
  psVar3 = *(string **)this;
  if (param_1 < uVar1) {
    local_14 = uVar1;
  }
  else {
    local_14 = param_1;
  }
  if (__dest == psVar3) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = *(uint *)(this + 8);
  }
  if (uVar2 != local_14) {
    if (local_14 < 0x10 && local_14 <= uVar2) {
      if (__dest != psVar3) {
        if (uVar1 == 0) {
          this[8] = *psVar3;
        }
        else if (uVar1 + 1 != 0) {
          memcpy(__dest,psVar3,uVar1 + 1);
        }
        operator_delete(psVar3);
        *(string **)this = __dest;
        return;
      }
    }
    else {
      psVar3 = (string *)_M_create(this,&local_14,uVar2);
      __src = *(string **)this;
      __n = *(int *)(this + 4) + 1;
      if (*(int *)(this + 4) == 0) {
        *psVar3 = *__src;
        __src = *(string **)this;
      }
      else if (__n != 0) {
        memcpy(psVar3,__src,__n);
        __src = *(string **)this;
      }
      if (__dest != __src) {
        operator_delete(__src);
      }
      *(string **)this = psVar3;
      *(uint *)(this + 8) = local_14;
    }
  }
  return;
}
