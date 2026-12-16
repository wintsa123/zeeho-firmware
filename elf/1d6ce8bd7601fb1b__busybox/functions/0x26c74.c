// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、FUN_0009763a，使用字符串 "empty filename"，并访问全局量 LAB_00026c9c，根据条件分支处理。
// 名称：FUN_00026c74
// 地址：0x26c74
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00026c74(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  pcVar1 = param_1;
  do {
    do {
      pcVar2 = pcVar1;
      iVar4 = (int)pcVar2 - (int)param_1;
      bVar3 = *pcVar2 - 9;
      pcVar1 = pcVar2 + 1;
    } while (bVar3 == 0x17);
  } while (bVar3 < 5);
  iVar5 = iVar4;
  do {
    iVar6 = 0;
    if (param_1[iVar5] == '\0') {
LAB_00026c9c:
      if (iVar5 == iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("empty filename");
      }
      iVar4 = (iVar5 - iVar4) + iVar6;
      iVar4 = FUN_0009763a(pcVar2,iVar4 + 1,bVar3,iVar4,param_4);
      *param_2 = iVar4;
      if (iVar6 != 0) {
        *(undefined1 *)(iVar4 + iVar5) = 0x5c;
      }
      return iVar5;
    }
    if (param_1[iVar5] == '\n') {
      iVar6 = 1;
      goto LAB_00026c9c;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
