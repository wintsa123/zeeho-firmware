// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c53c、FUN_00022c9c、FUN_0001edf8，操作全局量 DAT_0009a1ac、DAT_0009a174，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000230a4
// 地址：0x230a4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_000230a4(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar2 = DAT_0009a1ac * 0x34 + 0x3c;
  puVar1 = (undefined4 *)FUN_0001c53c(iVar2,iVar2 >> 0x1f);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = &DAT_0009a174;
    if (DAT_0009a1ac != 0) {
      puVar4 = puVar1 + 0xf;
      puVar1[0x12] = 10;
    }
    if (*(char *)((int)puVar4 + 0x22) == '\0') {
      *(undefined1 *)((int)puVar4 + 0x22) = 1;
      puVar4[0xb] = puVar4 + 5;
      puVar4[0xc] = puVar4 + 5;
    }
    *puVar1 = puVar4;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_1 + param_2 + 0x20;
    puVar1[4] = (uint)(param_3 != 0);
    FUN_00022c9c(puVar1 + 0xb,puVar1 + 0xc);
    if (param_3 == 0) {
      iVar2 = puVar1[0xb];
    }
    else {
      iVar2 = puVar4[2];
      iVar3 = puVar4[1];
      puVar1[5] = 10;
      puVar4[2] = iVar2 + 10;
      puVar4[3] = iVar3 - iVar2;
      iVar2 = puVar1[0xb];
    }
    if (iVar2 == 0) {
      FUN_0001edf8(puVar1);
      return (undefined4 *)0x0;
    }
  }
  return puVar1;
}
