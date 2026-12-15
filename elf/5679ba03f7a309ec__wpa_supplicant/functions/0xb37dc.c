// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3574、FUN_000b3738、FUN_000b3758，使用字符串 "ASN.1: Expected OID"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b37dc
// 地址：0xb37dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b37dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  char local_1b;
  int local_18;
  int local_14;

  iVar1 = FUN_000b3574(param_1,param_2,&local_20);
  if ((((iVar1 < 0) || (local_14 == 0)) || (local_1b != '\0')) || (local_18 != 6)) {
    FUN_000b3738(&local_20,"ASN.1: Expected OID");
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = local_20 + local_14;
    uVar2 = FUN_000b3758(local_20,local_14,param_3);
  }
  return uVar2;
}
