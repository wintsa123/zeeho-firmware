// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、__libc_secure_getenv、FUN_00010d28、FUN_000111ac、coprocessor_movefromRt，使用字符串 "HESIOD_CONFIG"，并访问全局量 LAB_00011270，根据条件分支处理。
// 名称：FUN_000111e0
// 地址：0x111e0
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000111e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *__dest;
  undefined4 *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_14;

  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar1[1] = 0;
  puVar1[2] = 1;
  *puVar1 = 0;
  puVar1[3] = 4;
  pcVar2 = (char *)__libc_secure_getenv("HESIOD_CONFIG");
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "/etc/hesiod.conf";
  }
  iVar3 = FUN_00010d28(puVar1,pcVar2);
  if (iVar3 < 0) {
LAB_00011270:
    FUN_000111ac(puVar1);
    local_14 = 0xffffffff;
  }
  else {
    pcVar2 = (char *)__libc_secure_getenv("HES_DOMAIN");
    if (pcVar2 == (char *)0x0) {
      if (puVar1[1] == 0) {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar5 = 8;
        goto LAB_00011270;
      }
    }
    else {
      free((void *)puVar1[1]);
      sVar4 = strlen(pcVar2);
      __dest = malloc(sVar4 + 2);
      puVar1[1] = __dest;
      if (__dest == (char *)0x0) goto LAB_00011270;
      if (*pcVar2 != '.') {
        *__dest = '.';
        __dest = __dest + 1;
      }
      strcpy(__dest,pcVar2);
    }
    *param_1 = puVar1;
    local_14 = 0;
  }
  return local_14;
}
