// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08、FUN_000986b4、FUN_000986bc、FUN_00080780，根据条件分支处理，返回处理结果。
// 名称：FUN_0009744a
// 地址：0x9744a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009744a(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined1 uStack00000000;

  iVar1 = FUN_00098b08();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_000986b4();
    uVar3 = FUN_000986bc(*puVar2);
    FUN_00080780(in_r3,&uStack00000000,uVar3);
  }
  return iVar1;
}
