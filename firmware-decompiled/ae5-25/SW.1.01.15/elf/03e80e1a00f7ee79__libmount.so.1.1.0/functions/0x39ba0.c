// 功能：功能未能确认；可见对 strdup、getpid 的调用。
// 名称：FUN_00039ba0
// 地址：0x39ba0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00039ba0(int param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  char *local_14;

  iVar1 = FUN_00038ff8();
  local_14 = (char *)0x0;
  if ((iVar1 == 0) || (FUN_0003de48(iVar1,&local_14,"loop/backing_file"), local_14 == (char *)0x0))
  {
    if ((-1 < *(int *)(param_1 + 0x98) << 0x19) && (iVar1 = FUN_00039a74(param_1), iVar1 != 0)) {
      *(undefined2 *)(iVar1 + 0x76) = 0x2a;
      local_14 = strdup((char *)(iVar1 + 0x38));
    }
  }
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_backing_file [%s]",local_14);
    return local_14;
  }
  return local_14;
}
