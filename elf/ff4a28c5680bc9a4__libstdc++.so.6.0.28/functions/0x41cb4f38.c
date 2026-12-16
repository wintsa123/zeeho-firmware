// 功能：析构 Catalogs 对象。
// 名称：~Catalogs
// 地址：0x41cb4f38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::Catalogs::~Catalogs() */

Catalogs * __thiscall std::Catalogs::~Catalogs(Catalogs *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;

  puVar1 = *(undefined4 **)(this + 0x20);
  puVar3 = *(undefined4 **)(this + 0x1c);
  if (*(undefined4 **)(this + 0x1c) != puVar1) {
    do {
      puVar1 = puVar3 + 1;
      pvVar2 = (void *)*puVar3;
      if (pvVar2 != (void *)0x0) {
        free(*(void **)((int)pvVar2 + 4));
        locale::~locale((locale *)((int)pvVar2 + 8));
        operator_delete(pvVar2);
      }
      puVar3 = puVar1;
    } while (*(undefined4 **)(this + 0x20) != puVar1);
    puVar1 = *(undefined4 **)(this + 0x1c);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  return this;
}
