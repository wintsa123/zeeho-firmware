// 功能：析构 FileDescriptorTables 对象。
// 名称：~FileDescriptorTables
// 地址：0x5f3b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorTables::~FileDescriptorTables() */

FileDescriptorTables * __thiscall
google::protobuf::FileDescriptorTables::~FileDescriptorTables(FileDescriptorTables *this)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = *(void **)(this + 0x78);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(*(void **)(this + 0x70),0,*(int *)(this + 0x74) << 2);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  if (*(FileDescriptorTables **)(this + 0x70) != this + 0x88) {
    operator_delete(*(FileDescriptorTables **)(this + 0x70));
  }
  puVar1 = *(void **)(this + 0x5c);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(*(void **)(this + 0x54),0,*(int *)(this + 0x58) << 2);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (*(FileDescriptorTables **)(this + 0x54) != this + 0x6c) {
    operator_delete(*(FileDescriptorTables **)(this + 0x54));
  }
  FUN_0005ee0c(this + 0x38);
  if (*(FileDescriptorTables **)(this + 0x38) != this + 0x50) {
    operator_delete(*(FileDescriptorTables **)(this + 0x38));
  }
  FUN_0005ee0c(this + 0x1c);
  if (*(FileDescriptorTables **)(this + 0x1c) != this + 0x34) {
    operator_delete(*(FileDescriptorTables **)(this + 0x1c));
  }
  puVar1 = *(void **)(this + 8);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(*(void **)this,0,*(int *)(this + 4) << 2);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (*(FileDescriptorTables **)this != this + 0x18) {
    operator_delete(*(FileDescriptorTables **)this);
  }
  return this;
}
