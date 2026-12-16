// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn、strcspn、strchr、FUN_000357d8，使用字符串 "\'""，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036a88
// 地址：0x36a88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00036a88(int *param_1,size_t *param_2,char *param_3,int param_4)

{
  char cVar1;
  size_t sVar2;
  char *__s;
  char *pcVar3;
  int __c;
  char local_24 [8];

  pcVar3 = (char *)*param_1;
  if (*pcVar3 == '\0') {
    return (char *)0x0;
  }
  sVar2 = strspn(pcVar3,param_3);
  __s = pcVar3 + sVar2;
  cVar1 = pcVar3[sVar2];
  __c = (int)cVar1;
  if (__c != 0) {
    if (param_4 == 0) {
      sVar2 = strcspn(__s,param_3);
      *param_2 = sVar2;
      *param_1 = (int)(__s + sVar2);
      return __s;
    }
    pcVar3 = strchr("\'\"",__c);
    if (pcVar3 == (char *)0x0) {
      sVar2 = FUN_000357d8(__s,param_3);
      *param_2 = sVar2;
      if ((__s[sVar2] == 0) || (pcVar3 = strchr(param_3,(int)__s[sVar2]), pcVar3 != (char *)0x0)) {
        *param_1 = (int)(__s + sVar2);
        return __s;
      }
    }
    else {
      local_24[1] = 0;
      local_24[0] = cVar1;
      sVar2 = FUN_000357d8(__s + 1,local_24);
      *param_2 = sVar2;
      if (__s[sVar2 + 1] != 0 && __c == __s[sVar2 + 1]) {
        if ((__s[sVar2 + 2] == 0) ||
           (pcVar3 = strchr(param_3,(int)__s[sVar2 + 2]), pcVar3 != (char *)0x0)) {
          *param_1 = (int)(__s + sVar2 + 2);
          return __s + 1;
        }
      }
    }
  }
  *param_1 = (int)__s;
  return (char *)0x0;
}
