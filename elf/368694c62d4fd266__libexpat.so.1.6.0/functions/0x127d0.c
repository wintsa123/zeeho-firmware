// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000127f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000127d0
// 地址：0x127d0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_000127d0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  cVar2 = *param_1;
  if (cVar2 == '\0') {
    *param_1 = '\0';
    return;
  }
  pcVar1 = param_1;
  pcVar4 = param_1;
  do {
    if (((byte)(cVar2 - 10) < 0x17) && ((1 << (uint)(byte)(cVar2 - 10) & 0x400009U) != 0)) {
      pcVar3 = pcVar1;
      if ((param_1 == pcVar1) || (pcVar1[-1] == ' ')) goto LAB_000127f0;
      *pcVar1 = ' ';
      cVar2 = pcVar4[1];
      pcVar1 = pcVar1 + 1;
    }
    else {
      pcVar3 = pcVar1 + 1;
      *pcVar1 = cVar2;
LAB_000127f0:
      cVar2 = pcVar4[1];
      pcVar1 = pcVar3;
    }
    pcVar4 = pcVar4 + 1;
    if (cVar2 == '\0') {
      if ((pcVar1 != param_1) && (param_1 = pcVar1, pcVar1[-1] == ' ')) {
        param_1 = pcVar1 + -1;
      }
      *param_1 = '\0';
      return;
    }
  } while( true );
}
