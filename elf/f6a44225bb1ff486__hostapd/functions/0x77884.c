// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007761c、FUN_000777e0、FUN_00077800，使用字符串 "ASN.1: Expected OID"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077884
// 地址：0x77884
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00077884(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  char local_1b;
  int local_18;
  int local_14;

  iVar1 = FUN_0007761c(param_1,param_2,&local_20);
  if ((((iVar1 < 0) || (local_14 == 0)) || (local_1b != '\0')) || (local_18 != 6)) {
    FUN_000777e0(&local_20,"ASN.1: Expected OID");
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = local_20 + local_14;
    uVar2 = FUN_00077800(local_20,local_14,param_3);
  }
  return uVar2;
}
