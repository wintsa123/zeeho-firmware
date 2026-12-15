// 功能：实现 debugserver_encode_string：转换、编码或序列化数据；调用 strlen、calloc，使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历。
// 名称：debugserver_encode_string
// 地址：0x20760
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void debugserver_encode_string(char *param_1,int *param_2,size_t *param_3)

{
  size_t sVar1;
  size_t __nmemb;
  void *pvVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;

  sVar1 = strlen(param_1);
  __nmemb = (sVar1 + 2) * 2;
  *param_3 = __nmemb;
  pvVar2 = calloc(__nmemb,1);
  *param_2 = (int)pvVar2;
  if (sVar1 != 0) {
    pbVar5 = (byte *)(param_1 + -1);
    pbVar6 = pbVar5 + sVar1;
    iVar4 = 0;
    while( true ) {
      pbVar5 = pbVar5 + 1;
      *(char *)((int)pvVar2 + iVar4) = "0123456789ABCDEF"[*pbVar5 >> 4];
      iVar3 = *param_2 + iVar4;
      iVar4 = iVar4 + 2;
      *(char *)(iVar3 + 1) = "0123456789ABCDEF"[*pbVar5 & 0xf];
      if (pbVar6 == pbVar5) break;
      pvVar2 = (void *)*param_2;
    }
  }
  return;
}
