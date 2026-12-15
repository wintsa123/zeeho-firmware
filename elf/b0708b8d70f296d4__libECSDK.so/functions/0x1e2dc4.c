// 功能：实现 pem_check_suffix：检查条件或比较数据并返回判断结果；调用 strlen、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pem_check_suffix
// 地址：0x1e2dc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * pem_check_suffix(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *__s1;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if ((int)(sVar2 + 1) < (int)sVar1) {
    __s1 = param_1 + (sVar1 - sVar2);
    iVar3 = strcmp(__s1,param_2);
    if (iVar3 == 0) {
      pcVar4 = (char *)0x0;
      if (__s1[-1] == ' ') {
        pcVar4 = __s1 + (-1 - (int)param_1);
      }
      return pcVar4;
    }
  }
  return (char *)0x0;
}
