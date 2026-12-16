// 功能：实现 rtw_halmac_dlfw：处理相关业务逻辑；调用 FUN_000b92d4、rtw_hal_power_on、FUN_000b97e4、FUN_000b8a3c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_halmac_dlfw
// 地址：0xb9a70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_dlfw(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0 || param_2 == 0) {
    return -0x16;
  }
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x104) + 0x4558) + 0x24) == '\x01') {
    iVar1 = FUN_000b92d4(param_1);
  }
  else {
    iVar1 = rtw_hal_power_on();
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_000b92d4(param_1,param_2,param_3,0);
      if (iVar1 == 0) {
        iVar1 = FUN_000b97e4(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_000b8a3c(param_1);
          iVar1 = -(uint)(iVar1 != 0);
        }
        else {
          iVar1 = -1;
        }
      }
    }
  }
  return iVar1;
}
