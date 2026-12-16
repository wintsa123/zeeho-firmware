// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008ba98、FUN_0008b908、FUN_0008bacc、FUN_0009d060，使用字符串 "~`!$^&*()=|\\{}[];"\'<>?"，并访问全局量 DAT_000aa7bd，根据条件分支处理。
// 名称：FUN_000200a4
// 地址：0x200a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000200a4(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined *puVar8;
  int aiStack_30 [2];
  undefined4 uStack_28;

  iVar3 = FUN_0008b934();
  cVar1 = *param_1;
  iVar2 = -(iVar3 + 0xfU & 0xfffffff8);
  iVar3 = -((iVar3 + 8U >> 1) * 4 + 7 & 0xfffffff8);
  iVar4 = FUN_0008ba98(param_1 + (cVar1 == '-'),"~`!$^&*()=|\\{}[];\"\'<>?");
  if (iVar4 == 0) {
    iVar5 = FUN_0008b908((int)aiStack_30 + iVar2,param_1);
    iVar4 = 0;
    aiStack_30[1] = iVar5;
    while (pcVar6 = (char *)FUN_0008bacc(aiStack_30 + 1,&DAT_000aa7bd), pcVar6 != (char *)0x0) {
      if (*pcVar6 != '\0') {
        *(char **)((int)aiStack_30 + iVar4 * 4 + iVar3 + iVar2) = pcVar6;
        iVar4 = iVar4 + 1;
      }
    }
    puVar8 = (undefined *)(iVar5 + (uint)(cVar1 == '-'));
    *(undefined4 *)((int)aiStack_30 + iVar4 * 4 + iVar3 + iVar2) = 0;
  }
  else {
    FUN_0009d060((int)aiStack_30 + iVar2,"exec %s",param_1 + (cVar1 == '-'));
    puVar7 = &DAT_000a6bcd;
    puVar8 = &DAT_000a6bce;
    if (cVar1 != '-') {
      puVar7 = &DAT_000a6bce;
    }
    *(undefined **)((int)aiStack_30 + iVar3 + iVar2) = puVar7;
    *(undefined **)((int)aiStack_30 + iVar3 + iVar2 + 4) = &DAT_000c69a3;
    *(int *)((int)aiStack_30 + iVar3 + iVar2 + 8) = (int)aiStack_30 + iVar2;
    *(undefined4 *)((int)aiStack_30 + iVar3 + iVar2 + 0xc) = 0;
  }
  if (cVar1 == '-') {
    FUN_00098b08(0,0x540e);
  }
  FUN_0008f500(puVar8,(int)aiStack_30 + iVar3 + iVar2);
  FUN_0001fef0(3,"can\'t run \'%s\': %m",puVar8);
  return;
}
