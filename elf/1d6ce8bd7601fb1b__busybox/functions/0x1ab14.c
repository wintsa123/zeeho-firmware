// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000804c4、FUN_00097610、FUN_0009c6cc、FUN_0008ec00、FUN_0009c61e，操作全局量 DAT_000d9a80、DAT_000b9306，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ab14
// 地址：0x1ab14
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001ab14(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = FUN_000804c4();
  uVar5 = 0;
  if (iVar1 != 0) {
    uVar5 = 0;
    iVar4 = (*(int *)(DAT_000d9a80 + 8) + 4) * 0x10;
    uVar2 = FUN_00097610(iVar4);
    while ((iVar3 = FUN_0009c6cc(uVar2,iVar4,iVar1), iVar3 != 0 && (uVar5 < 0x100))) {
      iVar3 = FUN_0008ec00(uVar2,&DAT_000b9306);
      if (iVar3 - 1U < 0xf) {
        uVar5 = uVar5 + 1;
      }
    }
    FUN_0009c61e(iVar1);
    FUN_0008603c(uVar2);
  }
  return uVar5;
}
