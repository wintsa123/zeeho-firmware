// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 asprintf、__errno_location、umask、mkostemp64、free，使用字符串 "%s.XXXXXX"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025d44
// 地址：0x25d44
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00025d44(char *param_1,undefined4 *param_2)

{
  int iVar1;
  __mode_t __mask;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  char *local_14;

  if (param_1 == (char *)0x0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    iVar1 = asprintf(&local_14,"%s.XXXXXX",param_1);
    if (iVar1 < 1) {
      piVar3 = __errno_location();
      return -*piVar3;
    }
    __mask = umask(0x3f);
    uVar2 = mkostemp64(local_14,0x800c2);
    if ((int)uVar2 < 0) {
      piVar3 = __errno_location();
      uVar2 = -*piVar3;
    }
    umask(__mask);
    uVar4 = ~uVar2 >> 0x1f;
    if (param_2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      free(local_14);
      return uVar2;
    }
    *param_2 = local_14;
  }
  return uVar2;
}
