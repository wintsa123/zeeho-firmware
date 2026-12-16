// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009777e、FUN_000976be、FUN_00097188、FUN_0008a2ac、FUN_0009ea74，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009587e
// 地址：0x9587e
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009587e(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_84;
  undefined1 auStack_80 [48];
  int local_50;
  undefined4 local_4c;

  iVar4 = 0;
  uVar1 = FUN_0009777e(param_1,0);
  piVar5 = &local_84;
  do {
    piVar2 = (int *)FUN_000976be(0x204);
    *piVar5 = (int)piVar2;
    iVar3 = FUN_00097188(uVar1,piVar2 + 1,0x200);
    if (iVar3 < 1) break;
    iVar4 = iVar4 + iVar3;
    piVar5 = piVar2;
  } while (iVar3 == 0x200);
  FUN_0008a2ac(uVar1,auStack_80);
  FUN_0009ea74(uVar1);
  local_4c = 0;
  local_50 = iVar4;
  FUN_0005c9c8(param_1,auStack_80,0x30);
  for (; 0 < iVar4; iVar4 = iVar4 + -0x200) {
    FUN_00080e00(1,local_84 + 4,0x200);
    iVar3 = *(int *)local_84;
    FUN_0008603c(local_84);
    local_84 = iVar3;
  }
  return;
}
