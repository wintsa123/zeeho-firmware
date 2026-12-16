// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00070e94
// 地址：0x70e94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00070e94(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (param_1 == param_2) {
    return true;
  }
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return false;
  }
  do {
    if (*param_1 == *param_2) {
      param_1 = param_1 + 1;
      pcVar2 = param_2 + 1;
    }
    else {
      pcVar2 = param_2;
      pcVar1 = param_1;
      if (*param_2 == '*') {
        pcVar2 = param_1;
        pcVar1 = param_2;
      }
      if (*pcVar2 == '\0') {
        return false;
      }
      param_1 = pcVar1 + 1;
      if (*pcVar1 != '*') {
        return false;
      }
      do {
        if (*pcVar2 == '|') break;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
    }
    param_2 = pcVar2;
    if (*pcVar2 == '\0') {
      return *param_1 == '\0';
    }
  } while( true );
}
