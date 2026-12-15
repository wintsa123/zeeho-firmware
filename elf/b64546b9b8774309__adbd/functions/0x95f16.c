// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_00095ea2、FUN_00096ecc、FUN_00096ee6，使用字符串 "ech_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00095f16
// 地址：0x95f16
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00095f16(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_00029df8(0x18,"ech_lib.c",0x82);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0x2b,0x65,0x41,"ech_lib.c",0x85);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    uVar2 = FUN_00095ea2();
    puVar1[3] = uVar2;
    puVar1[1] = param_1;
    if (puVar1[1] == 0) {
      uVar2 = FUN_00096ecc();
      puVar1[1] = uVar2;
    }
    if (puVar1[1] != 0) {
      uVar2 = FUN_00096ee6(puVar1[1]);
      puVar1[3] = uVar2;
      if (puVar1[3] == 0) {
        FUN_00020326(0x2b,0x65,0x26,"ech_lib.c",0x95);
        FUN_0003d1ec(puVar1[1]);
        FUN_0002a054(puVar1);
        return (undefined4 *)0x0;
      }
    }
    puVar1[2] = *(undefined4 *)(puVar1[3] + 8);
    FUN_000534d0(0xd,puVar1,puVar1 + 4);
  }
  return puVar1;
}
