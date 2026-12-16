// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000108f0、FUN_00012dc0、FUN_00014d28、FUN_000109a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014e1c
// 地址：0x14e1c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

uint FUN_00014e1c(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_2c [2];

  puVar9 = (undefined4 *)*param_2;
  *puVar9 = 1;
  if (*(short *)((int)param_2 + 0x3e) == 29999) {
    local_2c[0] = 0;
    uVar2 = FUN_000108f0(param_2[10]);
    uVar3 = uVar2;
    if (uVar2 < 0xfffff001) {
      if (uVar2 != 0) {
        FUN_00012dc0(param_1 + 0x20e,uVar2);
      }
      bVar7 = *(byte *)((int)param_2 + 0x45);
      uVar8 = (uint)bVar7;
      if (uVar8 == 0) {
        uVar3 = FUN_00014d28(param_1,0,0,param_2,local_2c,uVar2);
        if (uVar3 == 0) {
          uVar1 = *(ushort *)(param_2 + 0xf);
          uVar6 = 0;
joined_r0x00014ec6:
          if (uVar1 == 0) {
            uVar5 = 0xff;
            *(ushort *)((int)param_2 + 0x3e) = uVar1;
            *(char *)(param_2 + 0x10) = (char)uVar1;
            *(byte *)((int)param_2 + 0x41) = bVar7;
          }
          else {
            uVar3 = *(uint *)(param_1 + 0x1b0);
            *(byte *)((int)param_2 + 0x41) = bVar7;
            uVar5 = (ushort)(1 << (uVar6 & 0xff)) | (ushort)(local_2c[0] << 8);
            uVar3 = uVar1 - 1 & uVar3;
            *(short *)((int)param_2 + 0x3e) = (short)uVar3;
            *(byte *)(param_2 + 0x10) = (byte)uVar3 & *(char *)((int)param_2 + 0x45) - 1U;
          }
          *(ushort *)((int)param_2 + 0x3a) = uVar5;
          uVar3 = puVar9[2];
          puVar9[2] = uVar3 & 0xffff0000;
          puVar9[2] = uVar3 & 0xffff0000 | (uint)*(ushort *)((int)param_2 + 0x3a);
          FUN_000109a0(param_1,param_2,1);
          return 0;
        }
      }
      else {
        do {
          uVar6 = 0;
          uVar4 = *(int *)(param_1 + 0x1b0) + 1;
          *(uint *)(param_1 + 0x1b0) = uVar4;
          bVar7 = *(byte *)((int)param_2 + 0x45);
          do {
            uVar3 = FUN_00014d28(param_1,bVar7 - 1 & uVar4,uVar6,param_2,local_2c,uVar2);
            if (uVar3 == 0) {
              uVar1 = *(ushort *)(param_2 + 0xf);
              bVar7 = (byte)uVar6;
              goto joined_r0x00014ec6;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != 8);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
