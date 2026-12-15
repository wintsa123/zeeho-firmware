// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_debug_at_always、s，使用字符串 "%s( %p ) <- %lu ++ "，并访问全局量 LAB_00013ad6，根据条件分支处理。
// 名称：FUN_00013a88
// 地址：0x13a88
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013a88(int param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = (uint)*param_2;
  if (*(int *)(param_1 + uVar4 * 0x40 + 0x44) == 0) {
    return 0x192fa3ad;
  }
  iVar5 = uVar4 * 0x40;
  uVar2 = *(uint *)(direct_config + 4);
  if (uVar2 < 0xe) {
    iVar3 = *(int *)(param_1 + iVar5 + 0x10) + 1;
    *(int *)(param_1 + iVar5 + 0x10) = iVar3;
    if (iVar3 != 0) goto LAB_00013ad6;
LAB_00013ac2:
    iVar3 = 0;
    *(int *)(iVar5 + param_1 + 0xc) = *(int *)(iVar5 + param_1 + 0xc) + 1;
  }
  else {
    iVar6 = param_1 + iVar5;
    direct_debug_at_always
              (&PTR_s_Direct_Serial_0002b11c,"%s( %p ) <- %lu ++\n","direct_serial_increase",
               iVar6 + 8,*(undefined4 *)(iVar6 + 0x10));
    iVar3 = *(int *)(iVar6 + 0x10) + 1;
    uVar2 = *(uint *)(direct_config + 4);
    *(int *)(iVar6 + 0x10) = iVar3;
    if (iVar3 == 0) goto LAB_00013ac2;
  }
  if (uVar2 < 0xe) {
    uVar4 = (uint)*param_2;
  }
  else {
    direct_debug_at_always(&PTR_s_Direct_Serial_0002b11c,"  -> %lu\n",iVar3);
    uVar4 = (uint)*param_2;
  }
LAB_00013ad6:
  iVar5 = param_1 + uVar4 * 0x40;
                    /* WARNING: Could not recover jumptable at 0x00013af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar5 + 0x44))(param_1 + 8,iVar5 + 8,param_2,param_3);
  return uVar1;
}
