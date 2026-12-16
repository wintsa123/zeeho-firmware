// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260、FUN_0007d338、FUN_000429e0、FUN_000233f4、FUN_00044ba8，操作全局量 LAB_00044e2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044d80
// 地址：0x44d80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00044d80(int param_1,int param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [12];
  uint local_2c;
  ushort local_28;
  ushort local_26;

  iVar3 = *(int *)(param_1 + 0x34);
  (**(code **)(param_1 + 0x50))(param_1,param_2,auStack_38);
  *param_3 = local_26;
  if (local_28 != local_2c) {
    if (*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_1 + 0x14) < (local_26 - 1) + param_2) {
      iVar3 = FUN_00032260(0xfaf9);
      return iVar3;
    }
    uVar4 = *(uint *)(param_2 + (uint)local_26 + -4);
    iVar1 = FUN_0007d338((local_2c - local_28) + *(int *)(iVar3 + 0x24) + -5);
    if (iVar1 != 0) {
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      do {
        if (uVar4 < 2) {
LAB_00044e2c:
          local_3c = 0;
          local_40 = local_3c;
          iVar3 = FUN_00032260(0xfb09);
          return iVar3;
        }
        local_3c = 0;
        iVar1 = iVar1 + -1;
        if (*(uint *)(iVar3 + 0x2c) < uVar4) goto LAB_00044e2c;
        local_40 = local_3c;
        if ((iVar1 != 0) && (iVar2 = FUN_000429e0(iVar3,uVar4,&local_3c,&local_40), iVar2 != 0)) {
          return iVar2;
        }
        if (((local_3c == 0) && (local_3c = FUN_000233f4(iVar3,uVar4), local_3c == 0)) ||
           (*(short *)(*(int *)(local_3c + 0x48) + 0x1a) == 1)) {
          iVar2 = FUN_00044ba8(iVar3,local_3c,uVar4);
        }
        else {
          iVar2 = FUN_00032260(0xfb1d);
        }
        if ((local_3c != 0) && (*(int *)(local_3c + 0x48) != 0)) {
          FUN_0004264c();
        }
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = local_40;
      } while (iVar1 != 0);
    }
  }
  return 0;
}
