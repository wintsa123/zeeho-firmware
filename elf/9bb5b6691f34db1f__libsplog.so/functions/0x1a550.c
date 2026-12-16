// 功能：实现 logcat：处理相关业务逻辑；调用 splog::LogService::logcat、strdup、operator_new、access、setupOutput，使用字符串 "/dev/log_main"，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logcat
// 地址：0x1a550
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logcat(void*) */

undefined4 splog::LogService::logcat(void *param_1)

{
  char *pcVar1;
  log_device_t *plVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  log_device_t *plVar7;

  pcVar1 = strdup("/dev/log_main");
  plVar2 = operator_new(0x18);
  *(char **)plVar2 = pcVar1;
  plVar2[4] = (log_device_t)0x0;
  *(undefined4 *)(plVar2 + 0x10) = 0;
  *(undefined4 *)(plVar2 + 0x14) = 0;
  *(undefined4 *)(plVar2 + 8) = 0xffffffff;
  *(undefined2 *)(plVar2 + 0xc) = 0x6d00;
  *(undefined4 *)((int)param_1 + 0x34) = 1;
  iVar3 = access("/dev/log_system",4);
  if (iVar3 == 0) {
    pcVar1 = strdup("/dev/log_system");
    puVar4 = operator_new(0x18);
    *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + 1;
    *puVar4 = pcVar1;
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[2] = 0xffffffff;
    *(undefined2 *)(puVar4 + 3) = 0x7300;
    *(undefined4 **)(plVar2 + 0x14) = puVar4;
  }
  setupOutput(param_1);
  plVar7 = plVar2;
  do {
    iVar3 = open64(*(char **)plVar7,0);
    *(int *)(plVar7 + 8) = iVar3;
    if (iVar3 < 0) {
      piVar5 = __errno_location();
      uVar6 = *(undefined4 *)plVar7;
      pcVar1 = strerror(*piVar5);
      __android_log_print(6,&DAT_0001bc28,"Unable to open log device \'%s\': %s\n",uVar6,pcVar1);
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    plVar7 = *(log_device_t **)(plVar7 + 0x14);
  } while (plVar7 != (log_device_t *)0x0);
  readLogLines(param_1,plVar2);
  do {
    close(*(int *)(plVar2 + 8));
    free(*(void **)plVar2);
    plVar7 = *(log_device_t **)(plVar2 + 0x14);
    operator_delete(plVar2,0x18);
    plVar2 = plVar7;
  } while (plVar7 != (log_device_t *)0x0);
  return 0;
}
