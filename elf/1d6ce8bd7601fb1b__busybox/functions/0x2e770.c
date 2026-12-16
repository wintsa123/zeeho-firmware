// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e4dc、FUN_0002b794，操作全局量 DAT_000d9ab0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002e770
// 地址：0x2e770
// 组件：busybox
// 反编译器：Ghidra 12.2

ulonglong FUN_0002e770(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;

  uVar6 = FUN_0002e4dc();
  piVar1 = DAT_000d9ab0;
  uVar2 = *(undefined4 *)(*DAT_000d9ab0 + 4);
  *DAT_000d9ab0 = *DAT_000d9ab0 + 4;
  iVar3 = FUN_0002b794(uVar2);
  iVar4 = *piVar1;
  if (iVar3 == 0x23) {
    uVar2 = *(undefined4 *)(iVar4 + 4);
    *piVar1 = iVar4 + 4;
    FUN_0002b794(uVar2);
    lVar7 = FUN_0002e770();
    if (lVar7 == 0) {
      uVar5 = 0;
    }
    else if (uVar6 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    uVar6 = (ulonglong)uVar5;
  }
  else {
    *piVar1 = iVar4 + -4;
  }
  return uVar6;
}
