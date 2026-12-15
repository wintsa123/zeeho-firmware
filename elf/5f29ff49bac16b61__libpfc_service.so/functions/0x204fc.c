// 功能：实现 threadLoop：处理相关业务逻辑；调用 spplfctrl::BackGroundFlipThread::threadLoop、getpid、pthread_mutex_lock、__android_log_print、fcntl64，使用字符串 "PlatformControlImpl"，并访问全局量 LAB_00020532，根据条件分支处理。
// 名称：threadLoop
// 地址：0x204fc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundFlipThread::threadLoop() */

void __thiscall spplfctrl::BackGroundFlipThread::threadLoop(BackGroundFlipThread *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  __pid_t _Var5;
  __pid_t _Var6;
  ushort local_c8 [4];
  undefined8 local_c0;
  undefined8 local_b8;
  __pid_t local_b0;
  char acStack_a8 [132];

  local_c8[1] = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = getpid();
LAB_00020532:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00038394);
  _Var5 = local_b0;
  __android_log_print(4,"PlatformControlImpl","[%s %d] (%d) try to sync FG","threadLoop",0x143,
                      local_b0);
  local_c8[0] = 0;
  iVar1 = fcntl64(gBgLockFd,0xc,local_c8);
  piVar2 = __errno_location();
  _Var6 = local_b0;
  if (iVar1 < 0) {
    pcVar3 = strerror(*piVar2);
    uVar4 = 0x149;
  }
  else {
    if (local_c8[0] == 2) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00038364);
      if (this[0x68] == (BackGroundFlipThread)0x0) {
        __android_log_print(4,"PlatformControlImpl","[%s %d] Direct mode flush this cmd.\n",
                            "threadLoop",0x153,_Var5);
      }
      else {
        __android_log_print(4,"PlatformControlImpl","[%s %d] Only BG update.\n","threadLoop",0x158,
                            _Var5);
        snprintf(acStack_a8,0x80,"echo \"%d sw\" > /sys/module/sp_fb/parameters/mon",1);
        iVar1 = system(acStack_a8);
        if (iVar1 == 0) {
          this[0x68] = (BackGroundFlipThread)0x0;
          *(uint *)(this + 100) = (uint)(*(int *)(this + 100) == 0);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038364);
LAB_00020632:
          __android_log_print(4,"PlatformControlImpl","[%s %d] Done.\n","threadLoop",0x1a5);
          goto LAB_00020532;
        }
        __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s to flip fb fail.\n",
                            "threadLoop",0x161,acStack_a8);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038364);
      goto LAB_00020532;
    }
    if (1 < local_c8[0]) {
      __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR, unknow lock type.\n","threadLoop",
                          0x1a0,_Var5);
      this[0x68] = (BackGroundFlipThread)0x0;
      goto LAB_00020532;
    }
    __android_log_print(4,"PlatformControlImpl","[%s %d] Wait FG ready.\n","threadLoop",0x16e,_Var5)
    ;
    local_c8[0] = 0;
    iVar1 = fcntl64(gBgLockFd,0xe,local_c8);
    _Var6 = local_b0;
    if (iVar1 < 0) {
      pcVar3 = strerror(*piVar2);
      uVar4 = 0x173;
      goto LAB_0002059a;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00038364);
    if (this[0x68] == (BackGroundFlipThread)0x0) {
      __android_log_print(4,"PlatformControlImpl","[%s %d] Direct mode flush this cmd.\n",
                          "threadLoop",0x17a);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038364);
      local_c8[0] = 2;
      iVar1 = fcntl64(gBgLockFd,0xe,local_c8);
      _Var6 = local_b0;
      if (-1 < iVar1) goto LAB_00020532;
      pcVar3 = strerror(*piVar2);
      uVar4 = 0x181;
    }
    else {
      snprintf(acStack_a8,0x80,"echo \"%d sw\" > /sys/module/sp_fb/parameters/mon",1);
      iVar1 = system(acStack_a8);
      if (iVar1 != 0) {
        __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s to flip fb fail.\n",
                            "threadLoop",0x18e,acStack_a8);
      }
      *(uint *)(this + 100) = (uint)(*(int *)(this + 100) == 0);
      this[0x68] = (BackGroundFlipThread)0x0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038364);
      local_c8[0] = 2;
      iVar1 = fcntl64(gBgLockFd,0xe,local_c8);
      _Var6 = local_b0;
      if (-1 < iVar1) goto LAB_00020632;
      pcVar3 = strerror(*piVar2);
      uVar4 = 0x19a;
    }
  }
LAB_0002059a:
  __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR: (%d) fcntl: %s","threadLoop",uVar4,
                      _Var6,pcVar3);
  goto LAB_00020532;
}
