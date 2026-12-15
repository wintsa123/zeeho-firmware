// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、memcmp、FUN_000337a0，使用字符串 "RADIUS DAS: NAS-IPv6-Address mismatch"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f0bc
// 地址：0x1f0bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f0bc(int *param_1,undefined4 *param_2)

{
  size_t __n;
  int iVar1;
  char *pcVar2;
  void *__s2;

  __s2 = (void *)param_2[1];
  if ((__s2 == (void *)0x0) ||
     (((pcVar2 = *(char **)(*param_1 + 0x98), pcVar2 != (char *)0x0 &&
       (__n = strlen(pcVar2), __n == param_2[2])) && (iVar1 = memcmp(pcVar2,__s2,__n), iVar1 == 0)))
     ) {
    if (((void *)*param_2 == (void *)0x0) ||
       ((*(int *)(*param_1 + 0x84) == 2 &&
        (iVar1 = memcmp((void *)(*param_1 + 0x88),(void *)*param_2,4), iVar1 == 0)))) {
      if ((void *)param_2[3] == (void *)0x0) {
        return 0;
      }
      if ((*(int *)(*param_1 + 0x84) == 10) &&
         (iVar1 = memcmp((void *)(*param_1 + 0x88),(void *)param_2[3],0x10), iVar1 == 0)) {
        return 0;
      }
      pcVar2 = "RADIUS DAS: NAS-IPv6-Address mismatch";
    }
    else {
      pcVar2 = "RADIUS DAS: NAS-IP-Address mismatch";
    }
  }
  else {
    pcVar2 = "RADIUS DAS: NAS-Identifier mismatch";
  }
  FUN_000337a0(2,pcVar2);
  return 1;
}
