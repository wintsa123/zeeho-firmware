// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c230、FUN_0009cfb4、FUN_0009ac78、FUN_000a8b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007ef14
// 地址：0x7ef14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ef14(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  *(undefined1 *)(param_1 + 0x337) = 0;
  FUN_0009c230(param_1 + 0x470,0,3,3,1);
  FUN_0009cfb4(param_1 + 0x518,0,0x40);
  FUN_0009cfb4(param_1 + 0x524,0,0x40);
  iVar2 = FUN_0009ac78(param_1 + 0x530,0x47,1,0,0,0,0,0,1,1);
  if (iVar2 != 0) {
    return 3;
  }
  puVar3 = (undefined4 *)(param_1 + 0x324c);
  do {
    puVar1 = puVar3 + 1;
    *puVar1 = 0x40000000;
    puVar3[0x17] = 0x40000000;
    puVar3 = puVar1;
  } while ((undefined4 *)(param_1 + 0x32a4) != puVar1);
  FUN_000a8b30(param_1 + 0x3300,0x58);
  FUN_000a8b30(param_1 + 0x3358,0x58);
  return 0;
}
