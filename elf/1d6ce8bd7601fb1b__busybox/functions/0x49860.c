// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d07a、FUN_000974ac，使用字符串 "bad argument \'%s\'"，并访问全局量 DAT_000af6e9，根据条件分支处理。
// 名称：FUN_00049860
// 地址：0x49860
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00049860(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_c;

  local_c = param_2;
  iVar2 = FUN_0009d07a(param_1,&DAT_000af6e9,&local_c,param_4,param_1);
  if (iVar2 != 1) {
    if ((*param_1 != '%') ||
       (((cVar1 = param_1[1], cVar1 != '%' && (cVar1 != '+')) && (cVar1 != '\0')))) {
      FUN_000974ac("bad argument \'%s\'",param_1);
      return 0;
    }
    local_c = *(int *)(DAT_000d9a80 + 0x30);
    if (local_c == 0) {
      FUN_000974ac("no current job");
      return 0;
    }
  }
  piVar3 = *(int **)(DAT_000d9a80 + 0x38);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      FUN_000974ac("%u: no such job");
      return 0;
    }
    if (piVar3[4] == local_c) break;
    piVar3 = (int *)*piVar3;
  }
  return (int)piVar3;
}
