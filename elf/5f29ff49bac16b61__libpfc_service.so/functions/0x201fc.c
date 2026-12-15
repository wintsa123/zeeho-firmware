// 功能：实现 threadLoop：处理相关业务逻辑；调用 spplfctrl::BackGroundTransparencyThread::threadLoop、getpid、pthread_mutex_lock、__android_log_print、fcntl64，使用字符串 "PlatformControlImpl"，并访问全局量 LAB_00020232，根据条件分支处理。
// 名称：threadLoop
// 地址：0x201fc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundTransparencyThread::threadLoop() */

void __thiscall
spplfctrl::BackGroundTransparencyThread::threadLoop(BackGroundTransparencyThread *this)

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
LAB_00020232:
  do {
    while( true ) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000383ac);
      _Var5 = local_b0;
      __android_log_print(4,"PlatformControlImpl","[%s %d] (%d) try to sync FG","threadLoop",0xbe,
                          local_b0);
      local_c8[0] = 0;
      iVar1 = fcntl64(gBgLockFd,0xc,local_c8);
      piVar2 = __errno_location();
      _Var6 = local_b0;
      if (-1 < iVar1) break;
      pcVar3 = strerror(*piVar2);
      uVar4 = 0xc4;
LAB_00020292:
      __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR: (%d) fcntl: %s","threadLoop",uVar4
                          ,_Var6,pcVar3);
LAB_0002029a:
      this[0x65] = (BackGroundTransparencyThread)0x0;
    }
    if (local_c8[0] != 2) {
      if (1 < local_c8[0]) {
        __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR, unknow lock type.\n",
                            "threadLoop",0x11c,_Var5);
        goto LAB_0002029a;
      }
      __android_log_print(4,"PlatformControlImpl","[%s %d] Wait FG ready.\n","threadLoop",0xe9,_Var5
                         );
      local_c8[0] = 0;
      iVar1 = fcntl64(gBgLockFd,0xe,local_c8);
      _Var6 = local_b0;
      if (iVar1 < 0) {
        pcVar3 = strerror(*piVar2);
        uVar4 = 0xee;
        goto LAB_00020292;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0003837c);
      if (this[0x65] != (BackGroundTransparencyThread)0x0) {
        snprintf(acStack_a8,0x80,"echo %d > /sys/class/graphics/fb%d/blank",(uint)(byte)this[100],1)
        ;
        iVar1 = system(acStack_a8);
        if (iVar1 != 0) {
          __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s fail.\n","threadLoop",0x10b
                              ,acStack_a8);
        }
        this[0x65] = (BackGroundTransparencyThread)0x0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003837c);
        local_c8[0] = 2;
        iVar1 = fcntl64(gBgLockFd,0xe,local_c8);
        _Var6 = local_b0;
        if (-1 < iVar1) goto LAB_0002032c;
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR: (%d) fcntl: %s","threadLoop",
                            0x115,_Var6,pcVar3);
        goto LAB_000202ce;
      }
      __android_log_print(4,"PlatformControlImpl","[%s %d] Direct mode flush this cmd.\n",
                          "threadLoop",0xf7);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003837c);
      local_c8[0] = 2;
      iVar1 = fcntl64(gBgLockFd,0xe,local_c8);
      _Var6 = local_b0;
      if (iVar1 < 0) {
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"PlatformControlImpl","[%s %d] ERROR: (%d) fcntl: %s","threadLoop",
                            0xfe,_Var6,pcVar3);
      }
      goto LAB_00020232;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003837c);
    if (this[0x65] == (BackGroundTransparencyThread)0x0) {
      __android_log_print(4,"PlatformControlImpl","[%s %d] Direct mode flush this cmd.\n",
                          "threadLoop",0xcf,_Var5);
LAB_000202ce:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003837c);
    }
    else {
      __android_log_print(4,"PlatformControlImpl","[%s %d] Only BG update.\n","threadLoop",0xd4,
                          _Var5);
      snprintf(acStack_a8,0x80,"echo %d > /sys/class/graphics/fb%d/blank",(uint)(byte)this[100],1);
      iVar1 = system(acStack_a8);
      if (iVar1 != 0) {
        __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s fail.\n","threadLoop",0xdd,
                            acStack_a8);
        this[0x65] = (BackGroundTransparencyThread)0x0;
        goto LAB_000202ce;
      }
      this[0x65] = (BackGroundTransparencyThread)0x0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003837c);
LAB_0002032c:
      __android_log_print(4,"PlatformControlImpl","[%s %d] Done.\n","threadLoop",0x121);
    }
  } while( true );
}
