// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、configuration，使用字符串 "BSS Load: Invalid BSS load update configurati…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00093260
// 地址：0x93260
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00093260(int param_1,uint *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x5c);
  uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0xc);
  if ((iVar2 == 0) || (uVar3 == 0)) {
    FUN_000204c8(5,"BSS Load: Invalid BSS load update configuration (period=%u beacon_int=%u)");
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = iVar2 * uVar3;
    *param_2 = (uVar3 / 1000 << 10) / 1000;
    *param_3 = (uVar3 % 1000) * 0x400;
    uVar1 = 0;
  }
  return uVar1;
}
