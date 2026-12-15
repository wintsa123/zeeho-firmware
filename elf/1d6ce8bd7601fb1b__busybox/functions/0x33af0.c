// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033a84、FUN_00031d58、FUN_00091db2、FUN_00091df6，操作全局量 DAT_000b11d0、DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033af0
// 地址：0x33af0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00033af0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = FUN_00033a84();
  while (iVar2 = FUN_00031d58(&DAT_000b11d0), iVar2 != 0) {
    DAT_000d9228 = DAT_000d9228 + 4;
    uVar3 = FUN_00033a84();
    iVar2 = FUN_00091db2(uVar1);
    if (iVar2 == 0) {
      FUN_00091df6(uVar3);
    }
    else {
      FUN_00091df6(uVar1);
      uVar1 = uVar3;
    }
  }
  return uVar1;
}
