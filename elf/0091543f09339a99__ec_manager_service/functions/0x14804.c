// 功能：终止子服务进程：pid 为正时先发 SIGTERM 并最多轮询 251 次 waitpid(WNOHANG)，超时改发 SIGKILL 并阻塞回收，最后把 pid 清零。
// 名称：FUN_00014804
// 地址：0x14804
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014804(__pid_t *param_1)

{
  __pid_t _Var1;
  int param3;

  if (0 < *param_1) {
    kill(*param_1,0xf);
    param3 = 0;
    do {
      _Var1 = waitpid(*param_1,(int *)0x0,1);
      if (_Var1 != 0) goto LAB_00014898;
      param3 = param3 + 1;
      fprintf(stderr,"%s[Warn]","[EasyConnectSubServiceController]");
      fprintf(stderr,"wait %d exit,number j = %d\n",*param_1,param3);
      fputc(10,stderr);
    } while (param3 != 0xfb);
    kill(*param_1,9);
    fprintf(stderr,"%s[Warn]","[EasyConnectSubServiceController]");
    fprintf(stderr,"kill -9 %d\n",*param_1);
    fputc(10,stderr);
    waitpid(*param_1,(int *)0x0,0);
LAB_00014898:
    *param_1 = 0;
  }
  return;
}
