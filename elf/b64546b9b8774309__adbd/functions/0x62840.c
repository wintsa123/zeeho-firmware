// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008df82、FUN_00020326，使用字符串 "ec_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00062840
// 地址：0x62840
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00062840(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0008df82(param_1);
    if ((((*(int *)(iVar1 + 0x14) == 0x65189) && (*(int *)(param_1 + 0x5c) != 0)) &&
        (*(int *)(param_1 + 0x60) != 0)) && (*(int *)(param_1 + 100) == 0)) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(param_1 + 0x60);
      }
      uVar2 = 1;
    }
    else {
      FUN_00020326(0x10,0xc2,0x42,"ec_asn1.c",0x5f);
      uVar2 = 0;
    }
  }
  return uVar2;
}
