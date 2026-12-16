// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094b7a、FUN_0008b864、FUN_0004be94、FUN_000986b4、FUN_00081074，操作全局量 DAT_000a7bb9、DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004d85c
// 地址：0x4d85c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d85c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  piVar1 = (int *)FUN_00094b7a();
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    return 2;
  }
  iVar2 = FUN_0008b864(iVar5,0x2f);
  if (iVar2 == 0) {
    iVar2 = FUN_0004be94(iVar5);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_000986b4();
      *puVar3 = 2;
      FUN_00081074(iVar5);
      return 1;
    }
    iVar5 = iVar2;
  }
  else {
    iVar2 = 0;
  }
  FUN_000977fe(iVar5,&DAT_000a7bb9);
  iVar4 = FUN_00050adc();
  FUN_0008603c(iVar2);
  iVar5 = DAT_000d9a80;
  if (iVar4 == 0) {
    return 1;
  }
  iVar2 = piVar1[1];
  uVar6 = *(undefined4 *)(DAT_000d9a80 + 0x50);
  *(undefined4 *)(DAT_000d9a80 + 0x50) = 0xffffffff;
  if (iVar2 != 0) {
    FUN_00050a78(&uStack_28,piVar1);
  }
  *(undefined4 *)(iVar5 + 0x58) = 0;
  FUN_0004d828(iVar4);
  FUN_00050aa8(iVar4);
  if (iVar2 != 0) {
    FUN_00050a40(&uStack_28,piVar1);
  }
  *(undefined4 *)(iVar5 + 0x50) = uVar6;
  return *(undefined4 *)(iVar5 + 0x58);
}
