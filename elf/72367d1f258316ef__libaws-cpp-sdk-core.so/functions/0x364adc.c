// 功能：将 move_iterator<unsigned char*> 区间逐元素移动构造到未初始化存储，返回目标区末尾迭代器。
// 名称：uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
// 地址：0x364adc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00364af2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::uninitialized_copy<std::move_iterator<unsigned char*>, unsigned
   char*>(std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>, unsigned char*) */

uchar * std::uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;

  puVar1 = __uninitialized_copy<true>::
           __uninit_copy<std::move_iterator<unsigned_char*>,unsigned_char*>(param_1,param_2,param_3)
  ;
  return puVar1;
}
