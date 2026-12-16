// 功能：实现 tc_destroy：中止执行流程或报告断言失败；调用 __assert_fail、__android_log_print、pthread_join、strerror、close，使用字符串 "NULL != tc_handle"，根据条件分支处理，读写参数对象字段。
// 名称：tc_destroy
// 地址：0x11334
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

void tc_destroy(int *param_1)

{
  int __errnum;
  char *pcVar1;
  char *pcVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("NULL != tc_handle","src/transport.c",0x255,"tc_destroy");
  }
  if (*param_1 == 0) {
    pcVar2 = "client";
  }
  else {
    pcVar2 = "server";
  }
  __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s start destroy\n","tc_destroy",599,param_1 + 5,
                      pcVar2);
  if (param_1[0x40b] != 0) {
    if (*param_1 == 0) {
      pcVar2 = "client";
    }
    else {
      pcVar2 = "server";
    }
    __android_log_print(4,"[TC_MODULE]","[%s:%d][%s] %s ->stop the running of the daemon thread\n",
                        "tc_destroy",0x25e,param_1 + 5,pcVar2);
    param_1[0x40b] = 0;
  }
  __errnum = pthread_join(param_1[0x40c],(void **)0x0);
  if (__errnum != 0) {
    pcVar1 = strerror(__errnum);
    __android_log_print(6,"[TC_MODULE]","[%s:%d]joining thread failed:%s\n","tc_destroy",0x268,
                        pcVar1,pcVar2);
  }
  if (param_1[2] != -1) {
    close(param_1[2]);
    param_1[2] = -1;
  }
  if (param_1[4] != -1) {
    close(param_1[4]);
    param_1[4] = -1;
  }
  if (param_1[3] != -1) {
    close(param_1[3]);
  }
  if ((void *)param_1[0x406] != (void *)0x0) {
    free((void *)param_1[0x406]);
  }
  free(param_1);
  return;
}
