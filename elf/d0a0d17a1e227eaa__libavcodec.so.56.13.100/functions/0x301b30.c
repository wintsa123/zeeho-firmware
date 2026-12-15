// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT_00519934，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00301b30
// 地址：0x301b30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00301b30(int *param_1,int param_2,undefined4 *param_3,int *param_4,byte *param_5,int param_6
                )

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if ((int)((uint)*param_5 * 8 + 0xc) < param_6) {
    iVar6 = *param_1;
    uVar2 = *(uint *)(param_5 + (uint)*param_5 * 8 + 9);
    uVar5 = (uVar2 >> 8 & 0xff) << 0x10;
    uVar1 = (uVar2 >> 0x10 & 0xff) << 8;
    if (*(int *)(param_2 + 0x30) == 0x45) {
      uVar4 = (uVar2 << 0x18 & 0x1fffffff) >> 0x1b;
      uVar5 = (uVar5 & 0xfffff | uVar1 | uVar2 >> 0x18) >> 7;
    }
    else {
      uVar4 = (uVar2 << 0x18 & 0x7fffffff) >> 0x1d;
      uVar5 = (uVar5 & 0x7ffff | uVar1 | uVar2 >> 0x18) >> 6;
    }
    if (uVar4 == 3) {
      uVar1 = *(uint *)(iVar6 + 0x28);
      iVar3 = *(int *)(iVar6 + 0x2c);
      uVar5 = *(int *)(iVar6 + 0x30) - uVar5 & 0x1fff;
      param_1[10] = uVar1 - uVar5;
      param_1[0xb] = iVar3 - (uint)(uVar1 < uVar5);
    }
    else {
      iVar3 = param_1[0xb];
      if (iVar3 == -0x80000000 && param_1[10] == 0) {
        uVar1 = *(uint *)(iVar6 + 0x28);
        iVar3 = *(int *)(iVar6 + 0x2c);
        uVar5 = uVar5 - *(int *)(iVar6 + 0x30) & 0x1fff;
        param_1[10] = uVar1 + uVar5;
        param_1[0xb] = iVar3 + (uint)CARRY4(uVar1,uVar5);
      }
      else {
        *(int *)(iVar6 + 0x28) = param_1[10];
        *(int *)(iVar6 + 0x2c) = iVar3;
        *(uint *)(iVar6 + 0x30) = uVar5;
      }
    }
    param_1[8] = *(int *)(&DAT_00519934 + uVar4 * 4);
  }
  *param_3 = param_5;
  *param_4 = param_6;
  return param_6;
}
