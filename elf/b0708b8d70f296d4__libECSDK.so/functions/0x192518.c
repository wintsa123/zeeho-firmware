// 功能：析构 FilePos 对象。
// 名称：~FilePos
// 地址：0x192518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::~FilePos() */

FilePos * __thiscall ECSDK_MARKUP::FilePos::~FilePos(FilePos *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;

  if (*(FilePos **)(this + 0xd4) != this + 0xdc) {
    operator_delete(*(FilePos **)(this + 0xd4));
  }
  iVar3 = *(int *)(this + 0x60);
  if (iVar3 != 0) {
    iVar2 = iVar3 + *(int *)(iVar3 + -4) * 0x38;
    if (iVar3 != iVar2) {
      pvVar4 = (void *)(iVar2 + -0x30);
      iVar2 = iVar3;
      do {
        puVar1 = (undefined4 *)((int)pvVar4 + -8);
        iVar3 = (int)pvVar4 + -8;
        bVar5 = pvVar4 != (void *)*puVar1;
        pvVar4 = (void *)((int)pvVar4 + -0x38);
        if (bVar5) {
          operator_delete((void *)*puVar1);
          iVar2 = *(int *)(this + 0x60);
        }
      } while (iVar2 != iVar3);
    }
    operator_delete__((void *)(iVar2 + -8));
  }
  if (*(FilePos **)(this + 0x38) != this + 0x40) {
    operator_delete(*(FilePos **)(this + 0x38));
  }
  if (*(FilePos **)(this + 0x20) != this + 0x28) {
    operator_delete(*(FilePos **)(this + 0x20));
  }
  return this;
}
