// 功能：实现 GetFractionValueFromString：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：GetFractionValueFromString
// 地址：0x987c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 GetFractionValueFromString(char *param_1,char *param_2,char *param_3,int *param_4)

{
  char cVar1;
  int iVar2;

  *param_4 = 0;
  *param_2 = '\0';
  *param_3 = '\0';
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    if (cVar1 != '\t' && cVar1 != ' ') break;
    *param_4 = *param_4 + 1;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (9 < (byte)(cVar1 - 0x30U)) {
    return 0;
  }
  while( true ) {
    cVar1 = *param_2;
    *param_2 = cVar1 * '\n';
    *param_2 = cVar1 * '\n' + *param_1 + -0x30;
    iVar2 = *param_4;
    *param_4 = iVar2 + 1;
    cVar1 = param_1[1];
    if (cVar1 == '.') break;
    param_1 = param_1 + 1;
    if (9 < (byte)(cVar1 - 0x30U)) {
      return 1;
    }
  }
  *param_4 = iVar2 + 2;
  if (9 < (byte)(param_1[2] - 0x30U)) {
    return 0;
  }
  *param_3 = *param_3 + ' ' + param_1[2] * '\n';
  *param_4 = *param_4 + 1;
  if ((byte)(param_1[3] - 0x30U) < 10) {
    *param_3 = param_1[3] + *param_3 + -0x30;
    *param_4 = *param_4 + 1;
    return 1;
  }
  return 1;
}
