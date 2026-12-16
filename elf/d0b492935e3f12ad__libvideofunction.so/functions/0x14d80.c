// 功能：实现 EIPC_FunctionCall：处理相关业务逻辑；调用 IPC_FunctionCall、pthread_mutex_lock、memcpy、pthread_mutex_unlock、printf，使用字符串 "plz call EIPC_Init first. "，并访问全局量 DAT_0002719c，根据条件分支处理。
// 名称：EIPC_FunctionCall
// 地址：0x14d80
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 EIPC_FunctionCall(undefined4 param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *param3;

  if (DAT_0002719c == 0) {
    iVar2 = 0xa8;
    param3 = "plz call EIPC_Init first.\n";
  }
  else {
    if (DAT_00027198 == 0) {
      uVar1 = IPC_FunctionCall();
      return uVar1;
    }
    if ((int)param_3 < 0x201) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000273f0);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000271a4);
      DAT_000271cc = 0x1013;
      DAT_000271d0 = 0xff;
      DAT_000271d4 = 0;
      DAT_000271d8 = 0x21c;
      DAT_000271dc = 0xe19c;
      DAT_000271e0 = &DAT_00027194;
      DAT_000271e4 = param_3;
      memcpy(&DAT_000271e8,param_2,param_3);
      DAT_000273e8 = param_2;
      DAT_000273ec = param_3;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000271a4);
      iVar2 = IPC_FunctionCall(param_1,&DAT_000271cc,0x21c);
      if (iVar2 < 0) {
        printf("[ES][ERR]:%s-%d:%s","EIPC_FunctionCall",0xc4,"call failed.\n");
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000273f0);
        return 0xffffffff;
      }
      sem_wait((sem_t *)&DAT_000271bc);
      uVar1 = DAT_000271d0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000273f0);
      return uVar1;
    }
    iVar2 = 0xb0;
    param3 = "input data structure is too large.\n";
  }
  printf("[ES][ERR]:%s-%d:%s","EIPC_FunctionCall",iVar2,param3);
  return 0xffffffff;
}
