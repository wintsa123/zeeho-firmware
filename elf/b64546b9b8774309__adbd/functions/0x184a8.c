// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001ed60、FUN_00017ff4、builtin_strncpy、strncpy、getenv，使用字符串 "ANDROID_SOCKET_"，并访问全局量 DAT_000e34b4，根据条件分支处理。
// 名称：FUN_000184a8
// 地址：0x184a8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000184a8(void)

{
  FILE *pFVar1;
  char *__nptr;
  int *piVar2;
  long __fd;
  int iVar3;
  char local_58 [20];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  FUN_0001ed60(&DAT_000e34b4);
  FUN_00017ff4();
  uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[0x10] = '\0';
  local_58[0x11] = '\0';
  local_58[0x12] = '\0';
  local_58[0x13] = '\0';
  builtin_strncpy(local_58,"ANDROID_SOCKET_",0x10);
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_34 = uStack_44;
  uStack_2c = uStack_44;
  uStack_24 = uStack_44;
  uStack_1c = uStack_44;
  strncpy(local_58 + 0xf,"adbd",0x30);
  uStack_1c = uStack_1c & 0xffffff;
  __nptr = getenv(local_58);
  if (__nptr != (char *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0;
    __fd = strtol(__nptr,(char **)0x0,10);
    if ((*piVar2 == 0) && (-1 < __fd)) {
      iVar3 = listen(__fd,4);
      if (-1 < iVar3) {
        FUN_00014770(&DAT_000e34bc,__fd,0x17f45,0);
        FUN_00014b5c(&DAT_000e34bc,1);
        return;
      }
      if (DAT_000e6488 << 0x15 < 0) {
        iVar3 = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_init");
        pFVar1 = stderr;
        *piVar2 = iVar3;
        fprintf(pFVar1,"Failed to listen on \'%d\'\n",__fd);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = iVar3;
        return;
      }
      return;
    }
  }
  if (DAT_000e6488 << 0x15 < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_init");
    pFVar1 = stderr;
    *piVar2 = iVar3;
    fwrite("Failed to get adbd socket\n",1,0x1a,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar3;
    return;
  }
  return;
}
