// 功能：析构 BuiltStyledStreamWriter 对象。
// 名称：~BuiltStyledStreamWriter
// 地址：0x180ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter() */

BuiltStyledStreamWriter * __thiscall
Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter(BuiltStyledStreamWriter *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  *(undefined ***)this = &PTR__BuiltStyledStreamWriter_00322964;
  if (*(BuiltStyledStreamWriter **)(this + 0x7c) != this + 0x84) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x7c));
  }
  if (*(BuiltStyledStreamWriter **)(this + 100) != this + 0x6c) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 100));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x4c) != this + 0x54) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x4c));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x30) != this + 0x38) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x30));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x14) != this + 0x1c) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x14));
  }
  pvVar3 = *(void **)(this + 8);
  pvVar4 = *(void **)(this + 0xc);
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((int)pvVar3 + 8);
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      if (bVar5) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = *(void **)(this + 8);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  StreamWriter::~StreamWriter((StreamWriter *)this);
  operator_delete(this);
  return this;
}
