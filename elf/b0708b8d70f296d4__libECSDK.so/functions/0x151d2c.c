// 功能：实现 MakeDomainLabelFromLiteralString：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：MakeDomainLabelFromLiteralString
// 地址：0x151d2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool MakeDomainLabelFromLiteralString(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = param_1 + 1;
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    pcVar3 = pcVar2;
    do {
      param_2 = param_2 + 1;
      pcVar2 = pcVar3 + 1;
      *pcVar3 = cVar1;
      cVar1 = *param_2;
      pcVar3 = pcVar2;
    } while ((cVar1 == '\0' || pcVar2 <= param_1 + 0x40) &&
             (cVar1 != '\0' && param_1 + 0x40 != pcVar2));
  }
  *param_1 = ((char)pcVar2 - (char)param_1) + -1;
  return *param_2 == '\0';
}
