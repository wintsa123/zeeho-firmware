// 功能：实现 BUF_strlcat：处理相关业务逻辑；调用 BUF_strlcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BUF_strlcat
// 地址：0x1ce598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t BUF_strlcat(char *dst,char *src,size_t siz)

{
  size_t sVar1;
  int iVar2;

  if (siz == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*dst != '\0') {
      iVar2 = 0;
      do {
        dst = dst + 1;
        siz = siz - 1;
        iVar2 = iVar2 + 1;
        if (siz == 0) break;
      } while (*dst != '\0');
    }
  }
  sVar1 = BUF_strlcpy(dst,src,siz);
  return sVar1 + iVar2;
}
