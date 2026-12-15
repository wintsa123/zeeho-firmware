// 功能：实现 uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>：复制、移动或整理数据；调用 std::uninitialized_copy<std::move_iterator<unsigned char*>, unsigned char*>、std::uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>、__uninit_copy<std::…
// 名称：uninitialized_copy<std::move_iterator<unsigned_char*>,unsigned_char*>
// 地址：0x1a5b14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a5b2a */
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
