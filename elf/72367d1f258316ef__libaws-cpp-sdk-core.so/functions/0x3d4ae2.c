// 功能：在未初始化存储上对 unsigned char 数组执行默认初始化（写 0）n 个元素，返回填充后的尾指针，供 Allocate 后初始化使用。
// 名称：__uninit_default_n<unsigned_char*,unsigned_int>
// 地址：0x3d4ae2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* unsigned char* std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned char*,
   unsigned int>(unsigned char*, unsigned int) */

uchar * std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned_char*,unsigned_int>
                  (uchar *param_1,uint param_2)

{
  uchar *puVar1;
  uchar local_9;

  local_9 = '\0';
  puVar1 = fill_n<unsigned_char*,unsigned_int,unsigned_char>(param_1,param_2,&local_9);
  return puVar1;
}
