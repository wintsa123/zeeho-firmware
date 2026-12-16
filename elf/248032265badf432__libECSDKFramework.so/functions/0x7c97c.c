// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x7c97c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::~vector() */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  pvVar3 = *(void **)this;
  pvVar4 = *(void **)(this + 4);
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((int)pvVar3 + 8);
    do {
      while( true ) {
        puVar1 = (undefined4 *)((int)pvVar2 + -8);
        pvVar3 = (void *)((int)pvVar3 + 0x18);
        bVar5 = (void *)*puVar1 == pvVar2;
        pvVar2 = (void *)((int)pvVar2 + 0x18);
        if (bVar5) break;
        operator_delete((void *)*puVar1);
        if (pvVar4 == pvVar3) {
          pvVar4 = *(void **)this;
          goto LAB_0007c9a6;
        }
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = *(void **)this;
  }
LAB_0007c9a6:
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return this;
}
