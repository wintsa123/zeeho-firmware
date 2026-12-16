// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3970、FUN_000b37dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b39ac
// 地址：0xb39ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000b39ac(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  int local_20 [3];
  int local_14;

  local_24 = param_1;
  iVar1 = FUN_000b3970(param_1,param_2,local_20,param_6);
  if ((iVar1 < 0) || (iVar1 = FUN_000b37dc(local_20[0],local_14,param_3,&local_24), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_4 != (int *)0x0) {
      if (param_5 == (int *)0x0) {
        return 0;
      }
      *param_4 = local_24;
      *param_5 = (local_20[0] + local_14) - local_24;
    }
    uVar2 = 0;
  }
  return uVar2;
}
