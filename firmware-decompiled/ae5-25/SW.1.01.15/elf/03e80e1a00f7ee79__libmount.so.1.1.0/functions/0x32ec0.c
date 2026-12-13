// 功能：功能未能确认；可见对 getenv、asprintf 的调用。
// 名称：FUN_00032ec0
// 地址：0x32ec0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00032ec0(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  __mode_t __mask;
  char *local_14;

  if ((param_2 == (char *)0x0) && (param_2 = getenv("TMPDIR"), param_2 == (char *)0x0)) {
    param_2 = "/tmp/";
  }
  iVar1 = asprintf(&local_14,"%s/%s.XXXXXX",param_2,param_3);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    __mask = umask(0x3f);
    iVar1 = FUN_00032eb4(local_14);
    umask(__mask);
    if (iVar1 == -1) {
      free(local_14);
      local_14 = (char *)0x0;
    }
    *param_1 = local_14;
  }
  return iVar1;
}
