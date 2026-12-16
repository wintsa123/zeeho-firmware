// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c5c4、FUN_000986b4，根据条件分支处理，返回处理结果。
// 名称：FUN_0009eeda
// 地址：0x9eeda
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009eeda(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  uStack_24 = 0xffffffff;
  uStack_1c = 0xffffffff;
  uStack_18 = 0xd0;
  iStack_14 = -1;
  uStack_20 = param_1;
  FUN_0008c5c4(0x9ef3d,&uStack_24);
  iVar1 = iStack_14;
  uVar3 = 0;
  if (iStack_14 != 0) {
    if (0 < iStack_14) {
      piVar2 = (int *)FUN_000986b4();
      *piVar2 = iVar1;
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
