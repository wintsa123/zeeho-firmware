// 功能：析构 Catalogs 对象。
// 名称：~Catalogs
// 地址：0x238414
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::Catalogs::~Catalogs() */

Catalogs * __thiscall std::Catalogs::~Catalogs(Catalogs *this)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  void *pvVar4;

  puVar1 = *(undefined4 **)(this + 0x20);
  puVar2 = *(undefined4 **)(this + 0x1c);
  if (*(undefined4 **)(this + 0x1c) != puVar1) {
    do {
      puVar3 = puVar2 + 1;
      pvVar4 = (void *)*puVar2;
      if (pvVar4 != (void *)0x0) {
        free(*(void **)((int)pvVar4 + 4));
        locale::~locale((locale *)((int)pvVar4 + 8));
        operator_delete(pvVar4);
        puVar1 = *(undefined4 **)(this + 0x20);
      }
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    puVar1 = *(undefined4 **)(this + 0x1c);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  return this;
}
