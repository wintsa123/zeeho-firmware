// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033920、FUN_00031d58、FUN_00091db2、FUN_00091df6、FUN_000976be，操作全局量 DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033a84
// 地址：0x33a84
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00033a84(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00033920();
  while (iVar2 = FUN_00031d58("&"), iVar2 != 0) {
    DAT_000d9228 = DAT_000d9228 + 4;
    uVar3 = FUN_00033920();
    iVar2 = FUN_00091db2(iVar1);
    if ((iVar2 == 0) && (iVar2 = FUN_00091db2(uVar3), iVar2 == 0)) {
      FUN_00091df6(uVar3);
    }
    else {
      FUN_00091df6(iVar1);
      FUN_00091df6(uVar3);
      iVar1 = FUN_000976be(0x10);
      *(undefined8 *)(iVar1 + 8) = 0;
    }
  }
  return iVar1;
}
