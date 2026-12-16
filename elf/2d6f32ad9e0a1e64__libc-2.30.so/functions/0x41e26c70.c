// 功能：实现 xdecrypt：处理相关业务逻辑；调用 strlen、malloc、FUN_41e26b20、passwd2des、cbc_crypt，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。
// 名称：xdecrypt
// 地址：0x41e26c70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 xdecrypt(char *param_1,undefined4 param_2)

{
  char cVar1;
  size_t sVar2;
  char *__buf;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  uint __size;
  char acStack_28 [8];
  char local_20 [12];

  sVar2 = strlen(param_1);
  __size = sVar2 >> 1;
  __buf = malloc(__size);
  FUN_41e26b20(__size,param_1,__buf);
  passwd2des(param_2,acStack_28);
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  iVar3 = cbc_crypt(acStack_28,__buf,__size,1,local_20);
  if (1 < iVar3) {
    free(__buf);
    return 0;
  }
  if (__size != 0) {
    pbVar4 = (byte *)(__buf + -1);
    pcVar5 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      pcVar6 = pcVar5 + 2;
      cVar1 = "0123456789abcdef"[*pbVar4 >> 4];
      pcVar5[1] = "0123456789abcdef"[*pbVar4 & 0xf];
      *pcVar5 = cVar1;
      pcVar5 = pcVar6;
    } while (param_1 + __size * 2 != pcVar6);
  }
  param_1[__size * 2] = '\0';
  free(__buf);
  return 1;
}
