// 功能：析构 Tables 对象。
// 名称：~Tables
// 地址：0x61558
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::~Tables() */

Tables * __thiscall google::protobuf::DescriptorPool::Tables::~Tables(Tables *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  int *piVar9;
  void *pvVar10;
  bool bVar11;

  piVar9 = *(int **)(this + 0x54);
  piVar4 = *(int **)(this + 0x50);
  if (*(int **)(this + 0x50) != piVar9) {
    do {
      piVar5 = piVar4 + 1;
      piVar4 = (int *)*piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      piVar4 = piVar5;
    } while (piVar9 != piVar5);
    if (*(int *)(this + 0x54) != *(int *)(this + 0x50)) {
      *(int *)(this + 0x54) = *(int *)(this + 0x50);
    }
  }
  iVar3 = *(int *)(this + 0x68);
  if (iVar3 != *(int *)(this + 0x6c)) {
    uVar6 = 0;
    do {
      iVar1 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      operator_delete(*(void **)(iVar3 + iVar1));
      iVar3 = *(int *)(this + 0x68);
    } while (uVar6 < (uint)(*(int *)(this + 0x6c) - iVar3 >> 2));
  }
  STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
            (*(undefined4 *)(this + 0x44),*(undefined4 *)(this + 0x48));
  if (*(int *)(this + 0x44) != *(int *)(this + 0x48)) {
    *(int *)(this + 0x48) = *(int *)(this + 0x44);
  }
  STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>>>
            (*(undefined4 *)(this + 0x5c),*(undefined4 *)(this + 0x60));
  if (*(int *)(this + 0x5c) != *(int *)(this + 0x60)) {
    *(int *)(this + 0x60) = *(int *)(this + 0x5c);
  }
  if (*(void **)(this + 0xe8) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xe8));
  }
  if (*(void **)(this + 0xdc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xdc));
  }
  if (*(void **)(this + 0xd0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xd0));
  }
  if (*(void **)(this + 0xc4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc4));
  }
  std::
  _Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
  ::_M_erase((_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
              *)(this + 0xac),*(_Rb_tree_node **)(this + 0xb4));
  puVar2 = *(void **)(this + 0x98);
  while (puVar2 != (void *)0x0) {
    pvVar7 = (void *)*puVar2;
    operator_delete(puVar2);
    puVar2 = pvVar7;
  }
  memset(*(void **)(this + 0x90),0,*(int *)(this + 0x94) << 2);
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  if (*(Tables **)(this + 0x90) != this + 0xa8) {
    operator_delete(*(Tables **)(this + 0x90));
  }
  puVar2 = *(void **)(this + 0x7c);
  while (puVar2 != (void *)0x0) {
    pvVar7 = (void *)*puVar2;
    operator_delete(puVar2);
    puVar2 = pvVar7;
  }
  memset(*(void **)(this + 0x74),0,*(int *)(this + 0x78) << 2);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  if (*(Tables **)(this + 0x74) != this + 0x8c) {
    operator_delete(*(Tables **)(this + 0x74));
  }
  if (*(void **)(this + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x68));
  }
  if (*(void **)(this + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x5c));
  }
  if (*(void **)(this + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x50));
  }
  if (*(void **)(this + 0x44) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x44));
  }
  puVar2 = *(void **)(this + 0x30);
  while (puVar2 != (void *)0x0) {
    pvVar7 = (void *)*puVar2;
    operator_delete(puVar2);
    puVar2 = pvVar7;
  }
  memset(*(void **)(this + 0x28),0,*(int *)(this + 0x2c) << 2);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  if (*(Tables **)(this + 0x28) != this + 0x40) {
    operator_delete(*(Tables **)(this + 0x28));
  }
  puVar2 = *(void **)(this + 0x14);
  while (puVar2 != (void *)0x0) {
    pvVar7 = (void *)*puVar2;
    if ((void *)puVar2[1] != puVar2 + 3) {
      operator_delete((void *)puVar2[1]);
    }
    operator_delete(puVar2);
    puVar2 = pvVar7;
  }
  memset(*(void **)(this + 0xc),0,*(int *)(this + 0x10) << 2);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (*(Tables **)(this + 0xc) != this + 0x24) {
    operator_delete(*(Tables **)(this + 0xc));
  }
  pvVar7 = *(void **)this;
  pvVar10 = *(void **)(this + 4);
  if (pvVar7 != pvVar10) {
    pvVar8 = (void *)((int)pvVar7 + 8);
    do {
      puVar2 = (undefined4 *)((int)pvVar8 + -8);
      pvVar7 = (void *)((int)pvVar7 + 0x18);
      bVar11 = (void *)*puVar2 != pvVar8;
      pvVar8 = (void *)((int)pvVar8 + 0x18);
      if (bVar11) {
        operator_delete((void *)*puVar2);
      }
    } while (pvVar10 != pvVar7);
    pvVar10 = *(void **)this;
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  return this;
}
