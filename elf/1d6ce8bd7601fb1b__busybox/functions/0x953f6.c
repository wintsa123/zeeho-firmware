// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099c88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000953f6
// 地址：0x953f6
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_000953f6(char *param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5,
                   int param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;

  iVar6 = 0;
  pcVar7 = (char *)(param_4 + -1);
  iVar8 = param_4;
  do {
    if (pcVar7 < param_1) {
      return (char *)0x0;
    }
    uVar1 = *param_3;
    if (param_6 == 0) {
      puVar3 = param_3;
    }
    else {
      *param_3 = 0;
      puVar3 = param_2;
    }
    iVar2 = FUN_00099c88(param_4,puVar3,0,param_6,iVar8);
    *param_3 = uVar1;
    if (iVar2 == 0) {
      return pcVar7;
    }
    pcVar5 = pcVar7 + -1;
    if (param_5 != 0) {
      iVar6 = iVar6 + -1;
      if (iVar6 < 0) {
        pcVar4 = pcVar5;
        do {
          iVar6 = (int)pcVar5 - (int)pcVar4;
          if (pcVar4 <= param_1) break;
          pcVar4 = pcVar4 + -1;
        } while (*pcVar4 == -0x7f);
      }
      if (iVar6 << 0x1f < 0) {
        iVar6 = iVar6 + -1;
        pcVar5 = pcVar7 + -2;
      }
    }
    param_3 = param_3 + -1;
    pcVar7 = pcVar5;
  } while( true );
}
