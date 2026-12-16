// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41df5c6c、LAB_41df5ca0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df5c48
// 地址：0x41df5c48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41df5c48(char *param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;

  cVar4 = *param_1;
  if (cVar4 == '\0') {
    return (char *)0x0;
  }
  iVar2 = 0;
  do {
    while( true ) {
      if (cVar4 == '\\') {
        uVar3 = ((param_2 ^ 0x40) & 0x7f) >> 6;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) break;
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      if (*pcVar1 == '\0') {
        return (char *)0x0;
      }
LAB_41df5c6c:
      cVar4 = *param_1;
      if (cVar4 == '\0') {
        return (char *)0x0;
      }
    }
    if (cVar4 != '}') {
      if (iVar2 == 0 && cVar4 == ',') goto LAB_41df5ca0;
      param_1 = param_1 + 1;
      if (cVar4 == '{') {
        iVar2 = iVar2 + 1;
      }
      goto LAB_41df5c6c;
    }
    if (iVar2 == 0) {
LAB_41df5ca0:
      if (*param_1 == '\0') {
        param_1 = (char *)0x0;
      }
      return param_1;
    }
    param_1 = param_1 + 1;
    cVar4 = *param_1;
    iVar2 = iVar2 + -1;
    if (cVar4 == '\0') {
      return (char *)0x0;
    }
  } while( true );
}
