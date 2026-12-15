// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001023c，操作全局量 LAB_00014d9a、LAB_00014d5a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014d28
// 地址：0x14d28
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_00014d28(int param_1,int param_2,uint param_3,int param_4,uint *param_5,undefined4 param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar6 = (uint)*(byte *)(param_4 + 0x43);
  if (uVar6 == 0) {
    if (param_3 == 8) {
      return 0xffffffe4;
    }
    iVar8 = *(int *)(param_1 + 0x130);
    uVar4 = param_3 + param_2 * 8;
    uVar7 = (uint)*(byte *)(param_4 + 0x44);
    uVar3 = iVar8 - (uint)*(byte *)(param_4 + 0x42);
    if (0x3f < uVar4) goto LAB_00014d9a;
LAB_00014d5a:
    do {
      pbVar1 = (byte *)(param_1 + 0x1ce + uVar4);
      uVar4 = uVar4 + uVar7;
      if (uVar3 < *pbVar1) {
        return 0xffffffe4;
      }
    } while (uVar4 < 0x40);
    if (uVar6 == 0) {
LAB_00014d9a:
      *param_5 = 0;
      return 0;
    }
    iVar2 = FUN_0001023c(param_1,param_4 + 0x28,param_6,param_2,param_3);
    if (iVar2 == 0) {
      return 0xffffffe4;
    }
    if (param_3 + 2 < 8) goto LAB_00014dbe;
  }
  else {
    if (5 < param_3) {
      return 0xffffffe4;
    }
    iVar8 = *(int *)(param_1 + 0x130);
    uVar4 = param_3 + param_2 * 8;
    uVar7 = (uint)*(byte *)(param_4 + 0x44);
    uVar3 = iVar8 - (uint)*(byte *)(param_4 + 0x42);
    if (uVar4 < 0x40) goto LAB_00014d5a;
    iVar2 = FUN_0001023c(param_1,param_4 + 0x28,param_6,param_2,param_3);
    if (iVar2 == 0) {
      return 0xffffffe4;
    }
LAB_00014dbe:
    uVar3 = param_3 + 2;
    if (uVar3 <= param_3 + 4) {
      uVar4 = 0;
      do {
        uVar5 = uVar3 + param_2 * 8;
        while (uVar5 < 0x40) {
          pbVar1 = (byte *)(param_1 + 0x1ce + uVar5);
          uVar5 = uVar5 + uVar7;
          if (iVar8 - uVar6 < (uint)*pbVar1) {
            return 0xffffffe4;
          }
        }
        uVar5 = uVar3 & 0xff;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 | 1 << uVar5 & 0xffU;
      } while ((uVar3 != 8) && (uVar3 != param_3 + 5));
      goto LAB_00014df8;
    }
  }
  uVar4 = 0;
LAB_00014df8:
  *param_5 = uVar4;
  return 0;
}
