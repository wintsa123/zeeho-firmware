// 功能：实现 PEM_dek_info：处理相关业务逻辑；调用 strlen、BIO_snprintf，使用字符串 "DEK-Info: %s,"，根据条件分支处理，包含循环遍历。
// 名称：PEM_dek_info
// 地址：0x126350
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PEM_dek_info(char *buf,char *type,int len,char *str)

{
  size_t sVar1;
  int iVar2;
  size_t param1;
  char *param0;
  byte *pbVar3;
  byte *pbVar4;

  sVar1 = strlen(buf);
  iVar2 = BIO_snprintf(buf + sVar1,0x400 - sVar1,"DEK-Info: %s,",type);
  if (0 < iVar2) {
    param1 = (0x400 - sVar1) - iVar2;
    param0 = buf + sVar1 + iVar2;
    if (0 < len) {
      pbVar3 = (byte *)(str + -1);
      pbVar4 = pbVar3 + len;
      do {
        pbVar3 = pbVar3 + 1;
        iVar2 = BIO_snprintf(param0,param1,"%02X",(uint)*pbVar3);
        param1 = param1 - iVar2;
        param0 = param0 + iVar2;
        if (iVar2 < 1) {
          return;
        }
      } while (pbVar3 != pbVar4);
    }
    if (1 < (int)param1) {
      param0[0] = '\n';
      param0[1] = '\0';
      return;
    }
  }
  return;
}
