// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ffdc、FUN_0009003c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000f4b34
// 地址：0xf4b34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f4b34(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0008ffdc(*(undefined4 *)(param_1 + 8));
  if ((((iVar1 == 8) && (iVar1 = FUN_0008ffdc(*(undefined4 *)(param_1 + 0xc)), iVar1 == 8)) &&
      (puVar2 = (uint *)FUN_0009003c(*(undefined4 *)(param_1 + 8)),
      uVar3 = puVar2[7] ^ 0x18905f76 |
              puVar2[6] ^ 0xa53755c6 |
              puVar2[4] ^ 0x77622510 |
              puVar2[2] ^ 0x5fedb601 | *puVar2 ^ 0x18a9143c | puVar2[1] ^ 0x79e730d4 |
              puVar2[3] ^ 0x75ba95fc | puVar2[5] ^ 0x79fb732b, (int)(uVar3 - 1 & ~uVar3) < 0)) &&
     (puVar2 = (uint *)FUN_0009003c(*(undefined4 *)(param_1 + 0xc)),
     uVar3 = puVar2[7] ^ 0x8571ff18 |
             puVar2[6] ^ 0x25885d85 |
             *puVar2 ^ 0xce95560a | puVar2[1] ^ 0xddf25357 | puVar2[2] ^ 0xba19e45c |
             puVar2[3] ^ 0x8b4ab8e4 | puVar2[4] ^ 0xdd21f325 | puVar2[5] ^ 0xd2e88688,
     (int)(uVar3 - 1 & ~uVar3) < 0)) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    puVar2 = (uint *)FUN_0009003c(uVar4);
    iVar1 = FUN_0008ffdc(uVar4);
    if ((iVar1 == 7) &&
       (uVar3 = puVar2[1] | puVar2[2] | *puVar2 ^ 1 | ~puVar2[3] | ~puVar2[4] | ~puVar2[5] |
                ~(puVar2[6] ^ 1), (int)(uVar3 - 1 & ~uVar3) < 0)) {
      return 1;
    }
  }
  return 0;
}
