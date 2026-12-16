// 功能：对齐分配器的重分配：新大小为零时断言，旧大小小于新大小时新分配并拷贝旧数据后释放旧块，否则返回原指针。
// 名称：FUN_00559818
// 地址：0x559818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_00559818(undefined4 param_1,void *param_2,uint param_3,uint param_4)

{
  void *__dest;

  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("newsize",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0x4d);
  }
  if (param_3 < param_4) {
    __dest = (void *)FUN_0055979a(param_1,param_4);
    if (__dest == (void *)0x0) {
      fwrite("Unhandled OOM encountered in s_aligned_malloc",1,0x2d,stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_2 != (void *)0x0) {
      memcpy(__dest,param_2,param_3);
      FUN_00559800(param_1,param_2);
    }
  }
  else {
    __dest = param_2;
  }
  return __dest;
}
