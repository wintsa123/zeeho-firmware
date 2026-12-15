// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000524e0、FUN_00051040、FUN_00050f38、xmlStrEqual，操作全局量 DAT_000a9d68、DAT_000d64dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005251a
// 地址：0x5251a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0005251a(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar4 = param_1[0x2e];
  if (iVar4 == 0) {
    FUN_000524e0(param_1,&DAT_000a9d68);
    FUN_00051040(param_1,&DAT_000a9d68);
    FUN_00050f38(param_1,&DAT_000a9d68);
    if (*param_1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(*param_1 + 0x38);
  }
  else {
    if (DAT_000d64dc == 0) {
      return 0;
    }
    piVar3 = &DAT_000d2f18;
    do {
      if (*piVar3 == 0) {
        return 0;
      }
      iVar1 = xmlStrEqual(iVar4);
      piVar3 = piVar3 + 1;
    } while (iVar1 == 0);
    FUN_000524e0(param_1,&DAT_000a9d68);
    FUN_00051040(param_1,&DAT_000a9d68);
    FUN_00050f38(param_1,&DAT_000a9d68);
    if (*param_1 == 0) {
      return 1;
    }
    pcVar2 = *(code **)(*param_1 + 0x38);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1[1],&DAT_000a9d68,0);
  }
  return 1;
}
