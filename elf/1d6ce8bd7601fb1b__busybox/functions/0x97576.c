// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009752a、FUN_0008bab0、FUN_0008b934、FUN_00097564，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097576
// 地址：0x97576
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097576(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r2;

  piVar1 = (int *)FUN_000986b4();
  *piVar1 = 0;
  iVar2 = FUN_0009752a(param_1);
  if (((iVar2 == 0) && (*piVar1 == 2)) &&
     (puVar3 = (undefined1 *)FUN_0008bab0(param_1,0x2f,extraout_r2,2,param_4),
     puVar3 != (undefined1 *)0x0)) {
    *puVar3 = 0;
    iVar4 = FUN_0009752a(param_1);
    if (iVar4 != 0) {
      iVar5 = FUN_0008b934();
      iVar2 = FUN_0008b934(puVar3 + 1);
      iVar2 = FUN_00097564(iVar4,iVar2 + iVar5 + 2);
      *(undefined1 *)(iVar2 + iVar5) = 0x2f;
      FUN_0008b908(iVar5 + 1 + iVar2,puVar3 + 1);
    }
  }
  return iVar2;
}
