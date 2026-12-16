// 功能：调用 strlen 计算字符串长度；调用 malloc 分配堆内存。
// 名称：debugserver_encode_string
// 地址：0x22840
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void debugserver_encode_string(char *param_1,int *param_2,size_t *param_3)

{
  size_t sVar1;
  void *__s;
  byte *pbVar2;
  int iVar3;

  sVar1 = strlen(param_1);
  sVar1 = (sVar1 + 2) * 2;
  *param_3 = sVar1;
  __s = malloc(sVar1);
  *param_2 = (int)__s;
  memset(__s,0,sVar1);
  pbVar2 = (byte *)(param_1 + -1);
  for (iVar3 = 1; iVar3 != sVar1 - 3; iVar3 = iVar3 + 2) {
    pbVar2 = pbVar2 + 1;
    *(char *)(*param_2 + iVar3 + -1) = "0123456789ABCDEF"[*pbVar2 >> 4];
    *(char *)(*param_2 + iVar3) = "0123456789ABCDEF"[*pbVar2 & 0xf];
  }
  return;
}
