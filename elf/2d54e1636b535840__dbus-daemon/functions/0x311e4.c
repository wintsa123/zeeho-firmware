// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003120c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000311e4
// 地址：0x311e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000311e4(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar3 = (char *)*param_1;
  pcVar5 = pcVar3;
  if (pcVar3 == pcVar3 + param_1[1]) {
    cVar1 = *param_2;
  }
  else {
    do {
      pcVar2 = param_2;
      cVar1 = '\0';
      if (*pcVar2 == '\0') goto LAB_0003120c;
      pcVar4 = pcVar5 + 1;
      if (*pcVar5 != *pcVar2) {
        return false;
      }
      param_2 = pcVar2 + 1;
      pcVar5 = pcVar4;
    } while (pcVar3 + param_1[1] != pcVar4);
    cVar1 = pcVar2[1];
  }
LAB_0003120c:
  return cVar1 == '\0';
}
