// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00046816，根据条件分支处理，返回处理结果。
// 名称：FUN_00046e7c
// 地址：0x46e7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00046e7c(int param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  int iVar1;
  int local_68;
  int local_64;
  int local_5c;
  int local_54;
  int local_50;
  int local_44;
  int local_40;
  int local_3c;
  int local_34;
  int local_2c;
  int local_28;
  int local_1c;

  if ((param_2 != (void *)0x0) && (param_4 != (void *)0x0)) {
    if ((param_3 == param_5) && (iVar1 = memcmp(param_2,param_4,param_3), iVar1 == 0)) {
      return 0;
    }
    if ((((((param_1 != 0) && (iVar1 = FUN_00046816(param_2,param_3,&local_68), -1 < iVar1)) &&
          (iVar1 = FUN_00046816(param_4,param_5,&local_40), -1 < iVar1)) &&
         ((local_68 == local_40 && (local_64 == local_3c)))) &&
        ((local_5c == local_34 && ((local_54 == local_2c && (local_50 == local_28)))))) &&
       (local_44 == local_1c)) {
      return 0;
    }
  }
  return 0xffffffff;
}
