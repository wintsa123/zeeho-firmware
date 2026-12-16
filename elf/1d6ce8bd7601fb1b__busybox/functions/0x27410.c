// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977d8、FUN_00080dec、FUN_00097514、FUN_0008b934、FUN_0009cfa8，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027410
// 地址：0x27410
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00027410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x34) != 0) {
    iVar3 = *(int *)(DAT_000d9a80 + 0x2c) + 1;
    if (iVar3 != 0) {
      FUN_000977d8(*(int *)(DAT_000d9a80 + 0x2c),*(undefined4 *)(DAT_000d9a80 + 0x30),param_3,iVar3,
                   param_4);
      FUN_00080dec(*(undefined4 *)(iVar1 + 0x2c));
    }
    FUN_00080dec(*(undefined4 *)(iVar1 + 0x30));
    if (**(char **)(iVar1 + 0x34) != '\0') {
      iVar3 = FUN_00097514();
      iVar2 = FUN_0008b934();
      *(undefined1 *)(iVar2 + iVar3 + -6) = 0;
      FUN_0009cfa8(*(undefined4 *)(iVar1 + 0x34),iVar3);
      FUN_0008603c(iVar3);
      FUN_0008603c(*(undefined4 *)(iVar1 + 0x34));
    }
    *(undefined4 *)(iVar1 + 0x34) = 0;
  }
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
  return;
}
