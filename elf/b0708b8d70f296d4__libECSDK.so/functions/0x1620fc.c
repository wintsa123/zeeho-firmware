// 功能：内部函数：作为内部辅助例程执行数据处理；调用 GetRRDisplayString_rdb、LogMsgWithLevel、IsLocalDomain、CompleteDeregistration，使用字符串 "DiscardDeregistrations ERROR m->CurrentRecord…"，并访问全局量 LAB_00162148，根据条件分支处理。
// 名称：FUN_001620fc
// 地址：0x1620fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001620fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar2 = *(int *)(param_1 + 0x1fcc);
  if (iVar2 != 0) {
    uVar3 = GetRRDisplayString_rdb
                      (iVar2 + 4,*(int *)(iVar2 + 0x24) + 4,param_1 + 0x37,0x1fcc,param_4);
    LogMsgWithLevel(0,"DiscardDeregistrations ERROR m->CurrentRecord already set %s",uVar3);
  }
  piVar4 = *(int **)(param_1 + 0x1fc0);
  *(int **)(param_1 + 0x1fcc) = piVar4;
  do {
    while( true ) {
      if (piVar4 == (int *)0x0) {
        return;
      }
      if ((piVar4[7] != 0) || (*(char *)((int)piVar4 + 0x46) != '\0')) break;
      iVar2 = IsLocalDomain(piVar4[8]);
      if (iVar2 != 0) {
        cVar1 = *(char *)(piVar4 + 1);
        goto joined_r0x00162146;
      }
LAB_00162148:
      piVar4 = (int *)*piVar4;
      *(int **)(param_1 + 0x1fcc) = piVar4;
    }
    cVar1 = *(char *)(piVar4 + 1);
joined_r0x00162146:
    if (cVar1 != '\x01') goto LAB_00162148;
    CompleteDeregistration(param_1,piVar4);
    piVar4 = *(int **)(param_1 + 0x1fcc);
  } while( true );
}
