// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019e60、__errno_location、FUN_00026300、FUN_00026074、FUN_0001a6ac，操作全局量 DAT_00039e48、DAT_00039e50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000229c8
// 地址：0x229c8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_000229c8(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *(uint *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 != 0 || 0xffff < uVar5) {
    iVar1 = FUN_00019e60(param_1,param_2,uVar5 - 0x1000,iVar6 + -1 + (uint)(0xfff < uVar5),0x68,0);
    if (iVar1 == 0) {
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      if ((iVar6 != 0) && (-1 < iVar6)) {
        return -iVar6;
      }
    }
    else {
      uVar3 = *(uint *)(iVar1 + 0x3c);
      if ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
          ) + 0x7c8bfd95 < 2) {
        uVar4 = *(uint *)(iVar1 + 0x28);
        uVar3 = *(uint *)(iVar1 + 0x2c);
        FUN_00026300(param_1,iVar1 + 0x28,8,&DAT_00039e48,
                     uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18,
                     uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18);
        FUN_00026074(param_1,&DAT_00039e50);
        iVar6 = FUN_0001a6ac(param_1,4,uVar5 - 0xfc4,iVar6 + -1 + (uint)(0xfc3 < uVar5),4,
                             iVar1 + 0x3c);
        if (iVar6 == 0) {
          return 0;
        }
      }
    }
    uVar5 = *(uint *)(param_1 + 0x10);
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 != 0 || 0xffff < uVar5) {
      iVar1 = FUN_00019e60(param_1,0,uVar5 - 0x1000,iVar6 + -1 + (uint)(0xfff < uVar5),0x570,0);
      if (iVar1 == 0) {
        piVar2 = __errno_location();
        if (*piVar2 != 0) {
          return -*piVar2;
        }
      }
      else if (*(int *)(iVar1 + 0x3c) == 0x6d027483) {
        uVar4 = *(uint *)(iVar1 + 0x30);
        uVar3 = *(uint *)(iVar1 + 0x34);
        FUN_00026300(param_1,iVar1 + 0x30,8,&DAT_00039e48,
                     uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18,
                     uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18);
        FUN_00026074(param_1,&DAT_00039e54);
        iVar6 = FUN_0001a6ac(param_1,4,uVar5 - 0xfc4,iVar6 + -1 + (uint)(0xfc3 < uVar5),4,
                             iVar1 + 0x3c);
        return (uint)(iVar6 != 0);
      }
    }
  }
  return 1;
}
