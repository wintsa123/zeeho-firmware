// 功能：实现 rtw_ps_annc：处理相关业务逻辑；调用 is_client_associated_to_ap、issue_nulldata，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_ps_annc
// 地址：0x39310
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ps_annc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  uVar1 = 0;
  if ((iVar3 != 0) && (uVar1 = 0, (*(uint *)(iVar3 + 0x18) & 8) != 0)) {
    iVar2 = is_client_associated_to_ap(iVar3);
    if (iVar2 == 1) {
      issue_nulldata(iVar3,0,param_2,3,500);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
