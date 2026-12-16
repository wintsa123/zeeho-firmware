// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055570、FUN_00095398，使用字符串 "builtin"，并访问全局量 DAT_000d9ac8，根据条件分支处理。
// 名称：FUN_000555d4
// 地址：0x555d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000555d4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;

  iVar6 = -1;
  iVar7 = 0;
  iVar5 = 9999;
  pcVar4 = (char *)(*(int *)(DAT_000d9ac8 + 0xd0) + 5);
  do {
    cVar1 = *pcVar4;
    pcVar8 = param_1 + 1;
    cVar2 = *param_1;
    if (cVar1 == cVar2) {
      param_1 = pcVar4;
LAB_00055610:
      if (cVar2 == '\0') {
        if (DAT_000d91b8 < 0) {
          if (iVar6 != -1) {
            DAT_000d91b8 = iVar6;
          }
        }
        else if (iVar6 == -1) {
          iVar5 = 0;
        }
        FUN_00055570(iVar5);
        DAT_000d91b8 = iVar6;
        return;
      }
    }
    else {
      iVar5 = iVar7;
      if (cVar1 == '\0') {
        if (cVar2 != ':') goto LAB_00055604;
LAB_0005560e:
        iVar5 = iVar7 + 1;
        goto LAB_00055610;
      }
      if (cVar1 != ':') {
LAB_00055604:
        goto LAB_00055610;
      }
      if (cVar2 == '\0') goto LAB_0005560e;
    }
    if (cVar2 == '%') {
      if (iVar6 == -1) {
        iVar3 = FUN_00095398(pcVar8,"builtin",pcVar4,0x25,param_4);
        if (iVar3 != 0) {
          iVar6 = iVar7;
        }
      }
    }
    else if (cVar2 == ':') {
      iVar7 = iVar7 + 1;
    }
    pcVar4 = param_1 + 1;
    param_1 = pcVar8;
  } while( true );
}
