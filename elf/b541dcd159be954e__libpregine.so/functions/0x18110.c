// 功能：实现 PE_WaitPEIdleStop：清理、释放相关资源或注销对象；调用 IPC_FunctionCall、__android_log_print、GL_TaskSleep，使用字符串 "FilePlayerIPC"，根据条件分支处理，包含循环遍历。
// 名称：PE_WaitPEIdleStop
// 地址：0x18110
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PE_WaitPEIdleStop(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_2c;

  bVar4 = param_2 != -1;
  iVar1 = 10;
  local_2c = 10;
  if (bVar4) {
    iVar1 = 0x66666667;
  }
  local_40 = 0x100b;
  if (bVar4) {
    iVar3 = param_2 >> 0x1f;
    iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)param_2) >> 0x20);
  }
  else {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (bVar4) {
    iVar3 = (iVar1 >> 2) - iVar3;
  }
  local_38 = param_1;
  do {
    iVar2 = iVar2 + 1;
    iVar1 = IPC_FunctionCall(1,&local_40,0x18);
    if (iVar1 < 0) {
      return -0x38;
    }
    if (local_3c == 0) {
      return 0;
    }
    if (bVar4) {
      if (iVar3 == 0) {
        __android_log_print(3,"FilePlayerIPC","PE_WaitPEIdleStop: TimeOut [%d]ms\n",param_2);
        return local_3c;
      }
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return local_3c;
      }
    }
    else if ((0x32 < iVar2) &&
            (((uint)(iVar2 * -0x33333333) >> 1 | iVar2 * -0x80000000) < 0x1999999a)) {
      __android_log_print(3,"FilePlayerIPC",
                          "Warning: [PE_WaitPEIdleStop] Wait Over [%d]ms, Plz Check logical Err\n",
                          iVar2 * 10);
    }
    GL_TaskSleep(10);
  } while( true );
}
