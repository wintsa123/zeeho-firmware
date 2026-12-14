// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000336f0
// 地址：0x336f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000336f0(char *param_1,char *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;

  if (param_1 == (char *)0x0) {
    return;
  }
  cVar5 = *param_1;
  if (cVar5 == '\0') {
    *param_2 = '\0';
    return;
  }
  if (param_3 != 1) {
    pcVar6 = param_2 + -1;
    uVar4 = 0;
    do {
      param_2 = pcVar6 + 2;
      if ((((cVar5 == '\\') && (uVar4 + 3 < param_3 - 1U)) &&
          (pbVar1 = (byte *)(param_1 + 1), (*pbVar1 & 0xf8) == 0x30)) &&
         ((pbVar2 = (byte *)(param_1 + 2), (*pbVar2 & 0xf8) == 0x30 &&
          (pbVar3 = (byte *)(param_1 + 3), (*pbVar3 & 0xf8) == 0x30)))) {
        param_1 = param_1 + 4;
        uVar4 = uVar4 + 4;
        cVar5 = (*pbVar3 & 7) + ((*pbVar1 & 7) * '\b' + (*pbVar2 & 7)) * '\b';
      }
      else {
        param_1 = param_1 + 1;
        uVar4 = uVar4 + 1;
      }
      pcVar6 = pcVar6 + 1;
      *pcVar6 = cVar5;
      cVar5 = *param_1;
    } while ((cVar5 != '\0') && (uVar4 < param_3 - 1U));
  }
  *param_2 = '\0';
  return;
}
