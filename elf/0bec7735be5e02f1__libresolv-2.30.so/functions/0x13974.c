// 功能：实现 __dn_count_labels：检查条件或比较数据并返回判断结果；调用 strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__dn_count_labels
// 地址：0x13974
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __dn_count_labels(char *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (sVar1 != 0) {
    pcVar4 = param_1 + -1;
    iVar2 = 0;
    pcVar3 = pcVar4 + sVar1;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '.') {
        iVar2 = iVar2 + 1;
      }
    } while (pcVar4 != pcVar3);
    if ((*param_1 == '*') && (iVar2 != 0)) {
      iVar2 = iVar2 + -1;
    }
    if (param_1[sVar1 - 1] != '.') {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
