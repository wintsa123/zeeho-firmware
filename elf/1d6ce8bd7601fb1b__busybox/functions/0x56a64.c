// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056a40、FUN_000553c8，操作全局量 DAT_000d9b94、LAB_00056ac0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056a64
// 地址：0x56a64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056a64(char *param_1,int param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  char *pcVar5;
  char *pcVar4;

  if (param_2 != 0) {
    if ((param_4 & 0x11) == 0) {
      iVar2 = param_2;
    }
    else {
      iVar2 = param_2 << 1;
    }
    pcVar1 = (char *)FUN_00056a40(iVar2,DAT_000d9b94,param_3,param_4,param_1,param_2,param_3);
    pcVar5 = param_1;
    do {
      pcVar4 = pcVar5 + 1;
      cVar3 = *pcVar5;
      if (cVar3 == '\0') {
        if ((param_4 & 2) != 0) goto LAB_00056ac0;
      }
      else {
        if ((param_4 & 0x11) != 0) {
          iVar2 = FUN_000553c8(cVar3,param_3);
          if ((iVar2 == 0xc) || (((param_4 & 1) != 0 || param_3 != 0 && (iVar2 == 2)))) {
            *pcVar1 = -0x7f;
            pcVar1 = pcVar1 + 1;
          }
        }
LAB_00056ac0:
        *pcVar1 = cVar3;
        pcVar1 = pcVar1 + 1;
      }
      pcVar5 = pcVar4;
    } while (pcVar4 != param_1 + param_2);
    DAT_000d9b94 = pcVar1;
  }
  return;
}
