// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00094e0c、LAB_00094e1a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094e08
// 地址：0x94e08
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00094e08(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = (char *)(param_1 + 1);
  iVar3 = 0;
LAB_00094e0c:
  do {
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
LAB_00094e1a:
      if (*pcVar2 == '\0') {
        pcVar2 = (char *)0x0;
      }
      return pcVar2;
    }
    if (cVar1 != '\\') {
      if (cVar1 == '}') {
        if (iVar3 == 0) goto LAB_00094e1a;
        iVar3 = iVar3 + -1;
      }
      else if ((cVar1 == ',') && (iVar3 == 0)) goto LAB_00094e1a;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == '{') {
        iVar3 = iVar3 + 1;
      }
      goto LAB_00094e0c;
    }
    if (pcVar2[1] == '\0') {
      pcVar2 = pcVar2 + 1;
      goto LAB_00094e1a;
    }
    pcVar2 = pcVar2 + 2;
  } while( true );
}
