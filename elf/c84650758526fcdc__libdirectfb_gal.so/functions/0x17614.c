// 功能：实现 gal_config_set：设置、写入或发送数据；调用 strcmp、strstr，使用字符串 "none"，根据条件分支处理，包含循环遍历。
// 名称：gal_config_set
// 地址：0x17614
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 gal_config_set(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;

  iVar4 = 0;
  pcVar2 = (char *)(param_1 + 0xb05c);
  while( true ) {
    iVar1 = strcmp(param_2,pcVar2);
    if (iVar1 == 0) break;
    iVar4 = iVar4 + 1;
    pcVar2 = pcVar2 + 0x1010;
    if (iVar4 == 7) {
      return 0;
    }
  }
  if (param_3 == (char *)0x0) {
    return 0;
  }
  if (*param_3 == '\0') {
    return 0;
  }
  pcVar2 = strstr(param_3,"none");
  if (pcVar2 != (char *)0x0) {
    *(undefined1 *)(param_1 + iVar4 * 0x1010 + 0xc064) = 1;
  }
  param_1 = param_1 + iVar4 * 0x1010;
  if (*(int *)(param_1 + 0xc05c) < 1) {
    return 0;
  }
  pcVar2 = *(char **)(param_1 + 0xc060);
  pcVar5 = pcVar2 + *(int *)(param_1 + 0xc05c) * 0x1008;
  do {
    pcVar3 = strstr(param_3,pcVar2);
    if (pcVar3 != (char *)0x0) {
      *(uint *)(param_1 + 0xc068) = *(uint *)(param_1 + 0xc068) | *(uint *)(pcVar2 + 0x1004);
    }
    pcVar2 = pcVar2 + 0x1008;
  } while (pcVar5 != pcVar2);
  return 0;
}
