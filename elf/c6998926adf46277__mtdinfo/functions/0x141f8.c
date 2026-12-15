// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtoull、fprintf、strcmp，使用字符串 "incorrect amount of bytes: "%s" "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000141f8
// 地址：0x141f8
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

ulonglong FUN_000141f8(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *__s1;
  ulonglong uVar4;
  char *local_1c [2];

  uVar4 = strtoull(param_1,local_1c,0);
  if (local_1c[0] == param_1 || (longlong)uVar4 < 0) {
    fprintf(stderr,"incorrect amount of bytes: \"%s\"\n",param_1);
    uVar4 = 0xffffffffffffffff;
  }
  else {
    cVar1 = *local_1c[0];
    if (cVar1 != '\0') {
      __s1 = local_1c[0];
      if (cVar1 == ' ' || cVar1 == '\t') {
        do {
          __s1 = __s1 + 1;
        } while (*__s1 == '\t' || *__s1 == ' ');
      }
      iVar2 = strcmp(__s1,"KiB");
      if (iVar2 == 0) {
        uVar3 = 0x400;
      }
      else {
        iVar2 = strcmp(__s1,"MiB");
        if (iVar2 == 0) {
          uVar3 = 0x100000;
        }
        else {
          iVar2 = strcmp(__s1,"GiB");
          uVar3 = 0x40000000;
          if (iVar2 != 0) {
            fprintf(stderr,"bad size specifier: \"%s\" - should be \'KiB\', \'MiB\' or \'GiB\'\n",
                    local_1c[0]);
            return 0xffffffffffffffff;
          }
        }
      }
      return uVar4 * uVar3;
    }
  }
  return uVar4;
}
