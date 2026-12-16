// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_0002a054，使用字符串 "x509_lu.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007f6c4
// 地址：0x7f6c4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007f6c4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_00029df8(0x14,"x509_lu.c",0x45);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = param_1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    if ((*(int *)(param_1 + 4) != 0) && (iVar2 = (**(code **)(param_1 + 4))(puVar1), iVar2 == 0)) {
      FUN_0002a054(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
