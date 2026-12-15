// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124fc，操作全局量 DAT_00027234，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014464
// 地址：0x14464
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

bool FUN_00014464(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_38 [4];
  undefined4 auStack_34 [8];

  puVar3 = param_3;
  pbVar5 = local_38;
  do {
    puVar4 = puVar3 + 2;
    uVar2 = puVar3[1];
    *(undefined4 *)pbVar5 = *puVar3;
    *(undefined4 *)(pbVar5 + 4) = uVar2;
    pbVar5 = pbVar5 + 8;
    puVar3 = puVar4;
  } while (puVar4 != param_3 + 8);
  local_38[0] = local_38[0] & 0x7f;
  iVar1 = FUN_000124fc(param_1,param_2,local_38,0x20,param_5,param_6);
  if (iVar1 == 0x20) {
    DAT_00027234 = DAT_00027234 + 1;
  }
  return iVar1 == 0x20;
}
