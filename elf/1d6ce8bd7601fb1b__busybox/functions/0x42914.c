// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060，操作全局量 DAT_000d9a80、DAT_000b1b9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042914
// 地址：0x42914
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00042914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x4c) < 0x20) {
    puVar3 = *(undefined1 **)(DAT_000d9a80 + (*(int *)(DAT_000d9a80 + 0x4c) + 0x14) * 4);
    puVar4 = puVar3 + 1;
    *puVar3 = 0x2f;
    iVar2 = FUN_0009d060(puVar4,&DAT_000b1b9c,*(undefined4 *)(iVar1 + 0x14),param_1,param_4);
    *(undefined1 **)(iVar1 + (*(int *)(iVar1 + 0x4c) + 0x15) * 4) = puVar4 + iVar2;
  }
  *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
  return;
}
