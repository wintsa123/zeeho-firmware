// 功能：实现 mnt_new_lock：执行同步、等待或加解锁操作；调用 strlen、malloc、snprintf、getpid、asprintf，使用字符串 "%s~"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_new_lock
// 地址：0x1b91c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * mnt_new_lock(char *param_1,__pid_t param_2)

{
  FILE *param0;
  size_t sVar1;
  char *__s;
  int iVar2;
  undefined4 *puVar3;
  __pid_t param2;
  char *__ptr;
  char *local_1c;

  local_1c = (char *)0x0;
  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  sVar1 = strlen(param_1);
  __s = malloc(sVar1 + 6);
  if (__s != (char *)0x0) {
    snprintf(__s,sVar1 + 6,"%s~",param_1);
    if (param_2 == 0) {
      param_2 = getpid();
    }
    iVar2 = asprintf(&local_1c,"%s~.%d",param_1,param_2);
    if (iVar2 != -1) {
      puVar3 = calloc(1,0x90);
      __ptr = local_1c;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[2] = 0xffffffff;
        *puVar3 = __s;
        puVar3[1] = local_1c;
        param0 = stderr;
        if (DAT_00058808 << 0x1b < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
          FUN_0001b8c0(puVar3,"alloc: default linkfile=%s, lockfile=%s",local_1c,__s);
          return puVar3;
        }
        return puVar3;
      }
      goto LAB_0001b9d0;
    }
  }
  __ptr = (char *)0x0;
LAB_0001b9d0:
  free(__s);
  free(__ptr);
  return (undefined4 *)0x0;
}
