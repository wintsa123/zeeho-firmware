// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a67c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bada
// 地址：0x3bada
// 组件：hostapd
// 反编译器：Ghidra 12.2

char FUN_0003bada(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = 0;
  do {
    if (iVar3 == iVar1) {
      return '\0';
    }
    uVar4 = FUN_0003a67c(param_1);
    pcVar2 = (char *)(param_2 + -1);
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') {
        return *(char *)uVar4;
      }
    } while (*pcVar2 != *(char *)uVar4);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20) + 1;
  } while( true );
}
