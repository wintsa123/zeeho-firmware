// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e248、FUN_0008b934、FUN_0005551c，操作全局量 DAT_000d9a5c、DAT_000d91bc，读写参数对象字段。
// 名称：FUN_0004e424
// 地址：0x4e424
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004e424(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  FUN_0004e248();
  *(undefined4 *)(DAT_000d91bc + 0x14) = param_1;
  uVar2 = FUN_0008b934(param_1);
  iVar1 = DAT_000d91bc;
  *(undefined4 *)(DAT_000d91bc + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  *(undefined4 *)(iVar1 + 4) = 1;
  FUN_0005551c();
  return;
}
