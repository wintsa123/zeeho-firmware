// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b258、FUN_0004adc8，操作全局量 LAB_0004b452，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b3a4
// 地址：0x4b3a4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b3a4(int param_1,int *param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c [2];

  iVar5 = *param_2;
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if ((*(int *)(param_1 + 0x14) == param_2[1]) &&
     (uVar3 = iVar5 - *(int *)(param_1 + 0x18), uVar3 < *(uint *)(param_1 + 0x1c))) {
    iVar4 = uVar3 * 0x10;
    if ((*(int *)(param_1 + 0x20 + iVar4 + 0xc) != 0) || (*(char *)(param_1 + 0x20 + iVar4) != -1))
    {
      return 1;
    }
    iVar6 = *(int *)(param_3 + 0x30);
    uVar3 = 4;
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
    iVar4 = iVar6;
    while (uVar2 = FUN_0004b258(param_1,iVar4,iVar5,local_2c), uVar2 != 0) {
      if ((uVar2 & 0xff) != 0x40) {
LAB_0004b452:
        *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
        return 0;
      }
      uVar2 = FUN_0004adc8(iVar6,uVar3);
      if (uVar2 == 0 || param_4 == (undefined1 *)0x0) {
        if (uVar2 == 0) goto LAB_0004b452;
      }
      else {
        *param_4 = 1;
      }
      if (uVar3 == uVar2) {
        uVar3 = uVar3 * 2;
        if (uVar3 < uVar2) {
          uVar3 = *(uint *)(iVar6 + 0x14);
        }
        else if (*(uint *)(iVar6 + 0x14) <= uVar3) {
          uVar3 = *(uint *)(iVar6 + 0x14);
        }
      }
      iVar4 = *(int *)(param_3 + 0x30);
    }
    iVar5 = *(int *)(param_3 + 0x30);
    uVar1 = 1;
    iVar4 = *(int *)(iVar5 + 0x10);
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
    *(int *)(iVar5 + 0x10) = iVar4 + local_2c[0];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
