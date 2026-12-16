// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_0003dba0、get_time_s，使用字符串 "__play_hadnler into:%d"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00038d48
// 地址：0x38d48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038d48(void)

{
  int iVar1;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  char acStack_12c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"__play_hadnler into:%d",DAT_000c0888);
  }
  while (DAT_000c0888 != '\0') {
    while (__n = FUN_0003dba0(8000,1,&DAT_000c0898,0xa0), 0 < (int)__n) {
      iVar1 = get_time_s();
      if (DAT_000c09d8 == 0) {
        DAT_000c09dc = DAT_000c09dc + __n;
        DAT_000c09d8 = iVar1;
      }
      else {
        DAT_000c09dc = DAT_000c09dc + __n;
        if (0 < iVar1 - DAT_000c09d8) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            sVar4 = __n;
            uVar3 = FUN_00087bc0(DAT_000c09dc,iVar1 - DAT_000c09d8);
            __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d",&DAT_0008df68,uVar3,sVar4);
          }
          DAT_000c09dc = 0;
          DAT_000c09d8 = iVar1;
        }
      }
      iVar1 = get_a2dp_audio_dump();
      if (iVar1 != 0) {
        if (DAT_000c09e0 == (FILE *)0x0) {
          iVar1 = access("/tmp/sp/media/flash/userdata",0);
          if (iVar1 == 0) {
            snprintf(acStack_12c,0x100,"%s/%s.pcm","/tmp/sp/media/flash/userdata/goc","PLAY");
            DAT_000c09e0 = fopen(acStack_12c,"w");
          }
          if (DAT_000c09e0 == (FILE *)0x0) goto LAB_00038de8;
        }
        fwrite(&DAT_000c0898,1,__n,DAT_000c09e0);
      }
LAB_00038de8:
      FUN_00038c5c(&DAT_000c0898,__n);
      if (DAT_000c0888 == '\0') goto LAB_00038df8;
    }
    usleep(10000);
  }
LAB_00038df8:
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"play thread over");
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
