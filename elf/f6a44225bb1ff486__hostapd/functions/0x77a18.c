// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007761c、FUN_000777e0，使用字符串 "ASN.1: Expected SEQUENCE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077a18
// 地址：0x77a18
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00077a18(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007761c();
  if (((iVar1 < 0) || (*(char *)((int)param_3 + 5) != '\0')) || (param_3[2] != 0x10)) {
    FUN_000777e0(param_3,"ASN.1: Expected SEQUENCE");
    uVar2 = 0xffffffff;
  }
  else if (param_4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    *param_4 = *param_3 + param_3[3];
    uVar2 = 0;
  }
  return uVar2;
}
