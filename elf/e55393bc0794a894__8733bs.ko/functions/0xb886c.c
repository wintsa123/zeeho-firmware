// 功能：读取 psd_status_87xx。
// 名称：get_psd_status_87xx
// 地址：0xb886c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_psd_status_87xx(int param_1,int *param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x188);
  *param_2 = iVar3;
  if (param_3 == 0 || param_4 == (uint *)0x0) {
    uVar1 = 0x2c;
  }
  else if (iVar3 == 4) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x18c);
    if (*param_4 < uVar2) {
      *param_4 = uVar2;
      uVar1 = 0x41;
    }
    else {
      *param_4 = uVar2;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                (*(undefined4 *)(param_1 + 0xfc),param_3,*(undefined4 *)(param_1 + 400),uVar2,
                 param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
