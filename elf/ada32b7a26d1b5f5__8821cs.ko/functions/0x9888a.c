// 功能：实现 GetU1ByteIntegerFromStringInDecimal：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：GetU1ByteIntegerFromStringInDecimal
// 地址：0x9888a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 GetU1ByteIntegerFromStringInDecimal(char *param_1,char *param_2)

{
  ushort uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;

  *param_2 = '\0';
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 1;
  }
  uVar4 = 0;
  pcVar2 = param_1;
  do {
    if (9 < (byte)(cVar3 - 0x30U)) {
      return 0;
    }
    cVar3 = *param_2;
    *param_2 = cVar3 * '\n';
    *param_2 = cVar3 * '\n' + *pcVar2 + -0x30;
    uVar1 = (short)uVar4 + 1;
    uVar4 = (uint)uVar1;
    pcVar2 = param_1 + uVar1;
    cVar3 = param_1[uVar4];
  } while (cVar3 != '\0');
  return 1;
}
