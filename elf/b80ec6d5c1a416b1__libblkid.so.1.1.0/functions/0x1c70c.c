// 功能：实现 blkid_get_devname：查询、读取或获取所需数据；调用 blkid_get_cache、getpid、fprintf、FUN_0001c604、blkid_find_dev_with_tag，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_get_devname
// 地址：0x1c70c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * blkid_get_devname(int param_1,char *param_2,char *param_3)

{
  FILE *param0;
  int iVar1;
  char *pcVar2;
  __pid_t param2;
  char *pcVar3;
  char *pcVar4;
  int local_24;
  void *local_20;
  void *local_1c;

  local_20 = (void *)0x0;
  local_1c = (void *)0x0;
  if ((param_2 == (char *)0x0) ||
     ((local_24 = param_1, param_1 == 0 && (iVar1 = blkid_get_cache(&local_24,0), iVar1 < 0)))) {
    return (char *)0x0;
  }
  param0 = stderr;
  if (DAT_0004f5b4 << 0x13 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","TAG");
    if (param_3 == (char *)0x0) {
      pcVar4 = "";
      pcVar2 = "";
    }
    else {
      pcVar4 = "=";
      pcVar2 = param_3;
    }
    if (param_1 == 0) {
      pcVar3 = "from disk";
    }
    else {
      pcVar3 = "in cache";
    }
    FUN_0001c604("looking for %s%s%s %s",param_2,pcVar4,pcVar2,pcVar3);
    if (param_3 == (char *)0x0) goto LAB_0001c76a;
LAB_0001c73c:
    iVar1 = blkid_find_dev_with_tag(local_24,param_2,param_3);
joined_r0x0001c79e:
    if ((iVar1 == 0) || (*(char **)(iVar1 + 0x14) == (char *)0x0)) {
      param_3 = (char *)0x0;
      free(local_20);
      free(local_1c);
      goto joined_r0x0001c760;
    }
    param_3 = strdup(*(char **)(iVar1 + 0x14));
  }
  else {
    if (param_3 != (char *)0x0) goto LAB_0001c73c;
LAB_0001c76a:
    pcVar2 = strchr(param_2,0x3d);
    if (pcVar2 != (char *)0x0) {
      iVar1 = blkid_parse_tag_string(param_2,&local_20,&local_1c);
      if (((iVar1 != 0) || (param_3 = (char *)0x0, local_20 == (void *)0x0)) ||
         (param_3 = (char *)0x0, local_1c == (void *)0x0)) goto LAB_0001c754;
      iVar1 = blkid_find_dev_with_tag(local_24,local_20,local_1c);
      goto joined_r0x0001c79e;
    }
    param_3 = strdup(param_2);
  }
LAB_0001c754:
  free(local_20);
  free(local_1c);
joined_r0x0001c760:
  if (param_1 == 0) {
    blkid_put_cache(local_24);
    return param_3;
  }
  return param_3;
}
