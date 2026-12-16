// 功能：按元素字节数用 memmove 把 Environment* 元素区间按位重定位到目标并返回尾指针。
// 名称：__relocate_a_1<testing::Environment*,testing::Environment*>
// 地址：0xd28c6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<testing::Environment*, void>::value,
   testing::Environment**>::type std::__relocate_a_1<testing::Environment*,
   testing::Environment*>(testing::Environment**, testing::Environment**, testing::Environment**,
   std::allocator<testing::Environment*>&) */

Environment **
std::__relocate_a_1<testing::Environment*,testing::Environment*>
          (Environment **param_1,Environment **param_2,Environment **param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
