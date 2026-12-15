// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00024214、FUN_00027290、CRYPTO_free、FUN_00024178，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024788
// 地址：0x24788
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00024788(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar1 = FUN_00024214(*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    return 0;
  }
  piVar6 = *(int **)(iVar1 + 8);
  FUN_00027290(param_1 + 0x64c);
  iVar2 = piVar6[1];
  *(int *)(param_1 + 0xee0) = *piVar6;
  *(int *)(param_1 + 0xee4) = iVar2;
  iVar2 = piVar6[2];
  iVar7 = piVar6[4];
  iVar8 = piVar6[5];
  *(int *)(param_1 + 0x650) = piVar6[3];
  *(int *)(param_1 + 0x64c) = iVar2;
  *(int *)(param_1 + 0x654) = iVar7;
  *(int *)(param_1 + 0x658) = iVar8;
  *(int *)(param_1 + 0x65c) = piVar6[6];
  piVar3 = (int *)(param_1 + 0x8e0);
  piVar4 = piVar6 + 7;
  do {
    piVar5 = piVar4 + 4;
    iVar8 = piVar4[1];
    iVar2 = piVar4[2];
    iVar7 = piVar4[3];
    *piVar3 = *piVar4;
    piVar3[1] = iVar8;
    piVar3[2] = iVar2;
    piVar3[3] = iVar7;
    piVar3 = piVar3 + 4;
    piVar4 = piVar5;
  } while (piVar5 != piVar6 + 0x13);
  iVar2 = *piVar6;
  *(undefined4 *)(param_1 + 0xf0a) = *(undefined4 *)(iVar2 + 5);
  *(undefined2 *)(param_1 + 0xf0e) = *(undefined2 *)(iVar2 + 9);
  CRYPTO_free(*(void **)(iVar1 + 8));
  FUN_00024178(iVar1);
  return 1;
}
