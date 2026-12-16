// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033d58、FUN_00031d58、FUN_000337b4、FUN_00091df6、FUN_000976be，操作全局量 DAT_000bb754、DAT_000aa770，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033834
// 地址：0x33834
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00033834(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  iVar1 = FUN_00033d58();
  while (((iVar2 = FUN_00031d58(&DAT_000bb754), iVar2 != 0 ||
          (iVar2 = FUN_00031d58(&DAT_000aa770), iVar2 != 0)) ||
         (iVar2 = FUN_00031d58(&DAT_000b8aea), iVar2 != 0))) {
    DAT_000d9228 = DAT_000d9228 + 4;
    uVar3 = FUN_00033d58();
    uVar4 = FUN_000337b4(iVar1,uVar3,iVar2);
    FUN_00091df6(iVar1);
    FUN_00091df6(uVar3);
    iVar1 = FUN_000976be(0x10);
    *(undefined8 *)(iVar1 + 8) = uVar4;
  }
  return iVar1;
}
