// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099c88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009328a
// 地址：0x9328a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009328a(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  char acStack_1018 [4095];
  char local_19 [5];

  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar2 = 0;
    pcVar3 = (char *)(param_1[1] + -1);
    while( true ) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      if (*pcVar3 == '/') {
        iVar2 = iVar2 + 1;
      }
    }
    pcVar3 = (char *)(param_2 + -1);
    pcVar4 = acStack_1018;
    while( true ) {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      if (cVar1 == '\0') break;
      if (pcVar3 == (char *)(param_2 + 0xfff)) {
        pcVar4 = local_19;
        break;
      }
      if ((cVar1 == '/') && (bVar5 = iVar2 == 0, iVar2 = iVar2 + -1, bVar5)) break;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    }
    *pcVar4 = '\0';
    iVar2 = FUN_00099c88(param_1[1],acStack_1018,0);
    if (iVar2 == 0) {
      return (int)param_1;
    }
    param_1 = (int *)*param_1;
  } while( true );
}
