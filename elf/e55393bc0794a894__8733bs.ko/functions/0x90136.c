// 功能：实现 rtw_chip_rftype_to_hal_rftype：处理相关业务逻辑；调用 trx_num_to_rf_type，根据条件分支处理，读写参数对象字段。
// 名称：rtw_chip_rftype_to_hal_rftype
// 地址：0x90136
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_chip_rftype_to_hal_rftype(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x44f0) + 0x10);
  uVar1 = 1;
  uVar2 = 1;
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      uVar2 = 2;
      uVar1 = 1;
    }
    else if (iVar3 == 2) {
      uVar2 = 2;
      uVar1 = 2;
    }
    else if (iVar3 == 3) {
      uVar2 = 3;
      uVar1 = 2;
    }
    else if (iVar3 == 4) {
      uVar2 = 4;
      uVar1 = 2;
    }
    else if (iVar3 == 5) {
      uVar2 = 3;
      uVar1 = 3;
    }
    else if (iVar3 == 6) {
      uVar2 = 4;
      uVar1 = 3;
    }
    else if (iVar3 == 7) {
      uVar1 = 4;
      uVar2 = uVar1;
    }
    else {
      uVar2 = 0;
      uVar1 = 0;
    }
  }
  if (param_2 != 0) {
    if (param_2 <= uVar1) {
      uVar1 = param_2;
    }
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
  }
  trx_num_to_rf_type(uVar1,uVar2,iVar3,param_2,param_4);
  return;
}
