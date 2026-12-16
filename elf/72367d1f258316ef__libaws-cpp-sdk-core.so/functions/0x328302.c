// 功能：把元素从旧存储迁移构造到新存储并销毁原元素，实现 vector 扩容搬迁
// 名称：__relocate_a_1<void*,void*>
// 地址：0x328302
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<void*, void>::value, void**>::type
   std::__relocate_a_1<void*, void*>(void**, void**, void**, std::allocator<void*>&) */

void ** std::__relocate_a_1<void*,void*>
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
