// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、strlen、strncasecmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004d322
// 地址：0x4d322
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d322(int param_1,size_t *param_2)

{
  char *pcVar1;
  int iVar2;
  char *__s2;
  undefined4 uVar3;
  size_t local_10;
  char *local_c;

  __s2 = (char *)param_2[2];
  pcVar1 = strchr(*(char **)(param_1 + 8),0x3a);
  if (((pcVar1 == (char *)0x0) || (pcVar1[1] != '/')) || (pcVar1[2] != '/')) {
    uVar3 = 0x35;
  }
  else {
    pcVar1 = pcVar1 + 3;
    local_c = strchr(pcVar1,0x3a);
    if (local_c == (char *)0x0) {
      local_c = strchr(pcVar1,0x2f);
    }
    if (local_c == (char *)0x0) {
      local_10 = strlen(pcVar1);
    }
    else {
      local_10 = (int)local_c - (int)pcVar1;
    }
    if (local_10 == 0) {
      uVar3 = 0x35;
    }
    else if (*__s2 == '.') {
      if (((int)*param_2 < (int)local_10) &&
         (iVar2 = strncasecmp(pcVar1 + (local_10 - *param_2),__s2,*param_2), iVar2 == 0)) {
        return 0;
      }
      uVar3 = 0x2f;
    }
    else if ((local_10 == *param_2) && (iVar2 = strncasecmp(pcVar1,__s2,local_10), iVar2 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x2f;
    }
  }
  return uVar3;
}
