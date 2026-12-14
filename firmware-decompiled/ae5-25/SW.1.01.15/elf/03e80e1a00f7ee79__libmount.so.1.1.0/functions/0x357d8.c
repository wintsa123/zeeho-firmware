// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000357d8
// 地址：0x357d8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000357d8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int __c;
  int iVar3;

  iVar2 = (int)*param_1;
  __c = iVar2;
  iVar3 = 0;
  do {
    if (__c == 0) {
      return iVar2;
    }
    while (__c == 0x5c) {
      if (param_1[iVar3 + 1] == '\0') {
        return iVar3;
      }
      iVar3 = iVar3 + 2;
      __c = (int)param_1[iVar3];
      if (__c == 0) {
        return iVar3;
      }
    }
    pcVar1 = strchr(param_2,__c);
    if (pcVar1 != (char *)0x0) {
      return iVar3;
    }
    iVar2 = iVar3 + 1;
    __c = (int)param_1[iVar2];
    iVar3 = iVar2;
  } while( true );
}
