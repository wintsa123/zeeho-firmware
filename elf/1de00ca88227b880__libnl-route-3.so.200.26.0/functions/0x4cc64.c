// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cc08、FUN_0004cb00、FUN_0004ca0c，操作全局量 LAB_0004cc76，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004cc64
// 地址：0x4cc64
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004cc64(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;

  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 != 0) {
    iVar1 = *(int *)(iVar6 + *(int *)(param_2 + 0xc) * 4);
    if (iVar1 != 0) goto LAB_0004cc76;
  }
  FUN_0004cc08(param_2);
  iVar8 = *(int *)(param_2 + 0xc);
  iVar1 = *(int *)(param_2 + 0x14);
  iVar6 = FUN_0004cb00(*(undefined4 *)(param_2 + 4),0x4000,param_2);
  iVar2 = *(int *)(param_2 + 0x14);
  *(int *)(iVar1 + iVar8 * 4) = iVar6;
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar6 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(iVar2 + iVar6 * 4);
  }
LAB_0004cc76:
  FUN_0004ca0c(iVar1,param_1,param_2,iVar6,param_4);
  puVar4 = *(undefined4 **)(*(int *)(param_2 + 0x14) + *(int *)(param_2 + 0xc) * 4);
  puVar7 = (undefined1 *)puVar4[2];
  uVar3 = puVar4[4];
  uVar5 = *puVar4;
  *(undefined1 **)(param_2 + 0x24) = puVar7;
  *(undefined4 *)(param_2 + 0x1c) = uVar3;
  *(undefined1 **)(param_2 + 0x50) = puVar7;
  *(undefined4 *)(param_2 + 4) = uVar5;
  *(undefined1 *)(param_2 + 0x18) = *puVar7;
  return;
}
