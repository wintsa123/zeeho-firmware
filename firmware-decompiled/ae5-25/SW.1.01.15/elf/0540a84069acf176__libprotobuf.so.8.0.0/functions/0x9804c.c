// 功能：析构 DiskSourceTree 对象。
// 名称：~DiskSourceTree
// 地址：0x9804c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::~DiskSourceTree() */

DiskSourceTree * __thiscall
google::protobuf::compiler::DiskSourceTree::~DiskSourceTree(DiskSourceTree *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;

  pvVar3 = *(void **)(this + 4);
  pvVar4 = *(void **)(this + 8);
  *(undefined ***)this = &PTR__DiskSourceTree_000bfedc;
  if (pvVar3 != pvVar4) {
    pvVar5 = (void *)((int)pvVar3 + 0x20);
    do {
      if (*(void **)((int)pvVar3 + 0x18) != pvVar5) {
        operator_delete(*(void **)((int)pvVar3 + 0x18));
      }
      puVar1 = (undefined4 *)((int)pvVar5 + -0x20);
      pvVar2 = (void *)((int)pvVar3 + 8);
      pvVar5 = (void *)((int)pvVar5 + 0x30);
      pvVar3 = (void *)((int)pvVar3 + 0x30);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = *(void **)(this + 4);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  SourceTree::~SourceTree((SourceTree *)this);
  return this;
}
