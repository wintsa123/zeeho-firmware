// 功能：构造 MergedDescriptorDatabase 对象。
// 名称：MergedDescriptorDatabase
// 地址：0x7f1f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::MergedDescriptorDatabase(std::vector<google::protobuf::DescriptorDatabase*,
   std::allocator<google::protobuf::DescriptorDatabase*> > const&) */

MergedDescriptorDatabase * __thiscall
google::protobuf::MergedDescriptorDatabase::MergedDescriptorDatabase
          (MergedDescriptorDatabase *this,vector *param_1)

{
  void *__dest;
  void *__src;
  uint uVar1;
  size_t __n;

  uVar1 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__MergedDescriptorDatabase_000bf7b0;
  __dest = (void *)0x0;
  if ((int)uVar1 >> 2 != 0) {
    if (0x1fffffff < (uint)((int)uVar1 >> 2)) {
      std::__throw_bad_alloc();
      DescriptorDatabase::~DescriptorDatabase((DescriptorDatabase *)this);
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __dest = operator_new(uVar1);
  }
  *(void **)(this + 4) = __dest;
  *(void **)(this + 8) = __dest;
  *(uint *)(this + 0xc) = uVar1 + (int)__dest;
  __src = *(void **)param_1;
  __n = (int)*(void **)(param_1 + 4) - (int)__src;
  if (__src != *(void **)(param_1 + 4)) {
    __dest = memmove(__dest,__src,__n);
  }
  *(size_t *)(this + 8) = (int)__dest + __n;
  return this;
}
