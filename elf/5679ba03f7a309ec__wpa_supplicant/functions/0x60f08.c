// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4、FUN_00053dd0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00060f08
// 地址：0x60f08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00060f08(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1bc [248];
  int local_c4;
  undefined1 auStack_6c [88];

  if (((param_1 != 0) && (param_2 != 0)) && (iVar3 = *(int *)(param_1 + 4), 0x18 < iVar3)) {
    iVar4 = *(int *)(param_1 + 8);
    iVar1 = FUN_00074bf4(param_2,auStack_1bc);
    if (((iVar1 != 0) || (local_c4 == 0)) ||
       (iVar1 = FUN_00053dd0(iVar4 + 0x10,auStack_6c), iVar1 != 0)) {
      return 1;
    }
    uVar2 = (uint)*(byte *)(iVar4 + 0x18);
    iVar4 = iVar4 + 0x19;
    if ((int)(uVar2 * 8) <= iVar3 + -0x19) {
      while (uVar2 != 0) {
        uVar2 = uVar2 - 1 & 0xff;
        iVar3 = FUN_00053dd0(iVar4,auStack_6c,local_c4);
        if (iVar3 != 0) {
          return 1;
        }
        iVar4 = iVar4 + 8;
      }
    }
  }
  return 0;
}
