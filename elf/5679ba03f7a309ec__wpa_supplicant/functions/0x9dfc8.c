// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d640、FUN_0009d74c、FUN_0009d7b6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009dfc8
// 地址：0x9dfc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009dfc8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  iStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_0009d640(param_1,&uStack_14);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0009d74c(*(undefined4 *)(param_1 + 0xc),&iStack_18);
    uVar2 = FUN_0009d7b6(*(undefined4 *)(param_1 + 0x464),iVar1,uVar2);
  }
  return uVar2;
}
