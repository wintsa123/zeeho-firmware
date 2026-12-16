// 功能：初始化互斥量：断言指针非空，依次 pthread_mutexattr_init、设置类型 0、pthread_mutex_init，失败通过 FUN_0056b8de 映射错误码，并销毁属性对象；按初始化结果设置 initialized 标志后返回错误码。
// 名称：aws_mutex_init
// 地址：0x56ba18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_mutex_init(pthread_mutex_t *param_1)

{
  pthread_mutexattr_t pStack_14;
  int local_10;
  int local_c;

  if (param_1 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("mutex",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/mutex.c"
                     ,0x14);
  }
  local_c = pthread_mutexattr_init(&pStack_14);
  local_10 = 0;
  if (local_c == 0) {
    local_c = pthread_mutexattr_settype(&pStack_14,0);
    if (local_c == 0) {
      local_c = pthread_mutex_init(param_1,&pStack_14);
    }
    if (local_c != 0) {
      local_10 = FUN_0056b8de(local_c);
    }
    pthread_mutexattr_destroy(&pStack_14);
  }
  else {
    local_10 = FUN_0056b8de(local_c);
  }
  param_1[1].__size[0] = local_10 == 0;
  return local_10;
}
