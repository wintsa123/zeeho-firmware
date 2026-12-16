// 功能：对可平凡搬移的 unsigned char 目标启用 memmove 优化，将 move_iterator 区间复制到未初始化存储并返回终点。
// 名称：__uninit_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
// 地址：0x364c84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00364c96 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* unsigned char* std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<unsigned char*>,
   unsigned char*>(std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>, unsigned
   char*) */

uchar * std::__uninitialized_copy<true>::
        __uninit_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;

  puVar1 = copy<std::move_iterator<unsigned_char*>,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}
