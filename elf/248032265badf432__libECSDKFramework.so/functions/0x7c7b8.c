// 功能：析构 StyledWriter 对象。
// 名称：~StyledWriter
// 地址：0x7c7b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::~StyledWriter() */

StyledWriter * __thiscall Json::StyledWriter::~StyledWriter(StyledWriter *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  *(undefined ***)this = &PTR__StyledWriter_000a2a00;
  if (*(StyledWriter **)(this + 0x28) != this + 0x30) {
    operator_delete(*(StyledWriter **)(this + 0x28));
  }
  if (*(StyledWriter **)(this + 0x10) != this + 0x18) {
    operator_delete(*(StyledWriter **)(this + 0x10));
  }
  pvVar3 = *(void **)(this + 4);
  pvVar4 = *(void **)(this + 8);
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
          pvVar4 = *(void **)(this + 4);
          goto LAB_0007c80c;
        }
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = *(void **)(this + 4);
  }
LAB_0007c80c:
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  Writer::~Writer((Writer *)this);
  operator_delete(this);
  return this;
}
