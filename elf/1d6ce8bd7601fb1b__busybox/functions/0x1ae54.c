// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c298、FUN_0003c1e0、FUN_000974ee、FUN_0008603c，使用字符串 "%s%s"，包含循环遍历。
// 名称：FUN_0001ae54
// 地址：0x1ae54
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001ae54(code *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0;
  while (iVar1 = FUN_0003c298(0x45d,iVar4), iVar1 != 0) {
    uVar2 = FUN_0003c1e0(0x45c,iVar4);
    uVar2 = FUN_0003c298(0x45e,uVar2);
    uVar3 = FUN_0003c298(0x45d,iVar4);
    uVar2 = FUN_000974ee("%s%s",uVar2,uVar3);
    (*param_1)(uVar2,iVar4);
    FUN_0008603c(uVar2);
    iVar4 = iVar4 + 1;
  }
  return;
}
