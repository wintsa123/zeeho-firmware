// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009ea0c，操作全局量 LAB_00095848，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009582a
// 地址：0x9582a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009582a(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  iVar1 = FUN_0008b934();
  *(undefined1 *)(param_1 + iVar1) = 0x2e;
  pcVar4 = (char *)(param_1 + -1);
LAB_00095848:
  pcVar3 = (char *)(param_1 + iVar1);
  do {
    if (pcVar3 <= pcVar4) {
      *(undefined1 *)(param_1 + iVar1) = 0;
      return;
    }
    if (*pcVar3 == '.') {
      *pcVar3 = '\0';
      iVar2 = FUN_0009ea0c(param_1,0);
      if (iVar2 == 0) break;
      *pcVar3 = '.';
    }
    pcVar3 = pcVar3 + -1;
  } while( true );
  *pcVar3 = '/';
  pcVar4 = pcVar3;
  goto LAB_00095848;
}
