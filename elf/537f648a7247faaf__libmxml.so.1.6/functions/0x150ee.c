// 功能：实现 _mxml_strlcat：处理相关业务逻辑；调用 strlen、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_mxml_strlcat
// 地址：0x150ee
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

size_t _mxml_strlcat(char *param_1,char *param_2,uint param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *__dest;
  uint __n;

  sVar1 = strlen(param_1);
  if (sVar1 + 1 < param_3) {
    sVar2 = strlen(param_2);
    __n = (param_3 - 1) - sVar1;
    if (sVar2 <= __n) {
      __n = sVar2;
    }
    __dest = param_1 + sVar1;
    sVar1 = sVar1 + __n;
    memmove(__dest,param_2,__n);
    param_1[sVar1] = '\0';
  }
  return sVar1;
}
