// 功能：默认分配器的重分配包装：新大小大于旧大小时 malloc 新块、拷贝旧数据并释放，否则原样返回；失败 abort。
// 名称：FUN_00559978
// 地址：0x559978
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00559978(undefined4 param_1,void *param_2,uint param_3,uint param_4)

{
  void *__dest;

  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("newsize",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x7c);
  }
  if (param_3 < param_4) {
    __dest = (void *)FUN_00559914(param_1,param_4);
    if (__dest == (void *)0x0) {
      fwrite("Unhandled OOM encountered in s_non_aligned_realloc",1,0x32,stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_2 != (void *)0x0) {
      memcpy(__dest,param_2,param_3);
      FUN_00559960(param_1,param_2);
    }
  }
  else {
    __dest = param_2;
  }
  return __dest;
}
