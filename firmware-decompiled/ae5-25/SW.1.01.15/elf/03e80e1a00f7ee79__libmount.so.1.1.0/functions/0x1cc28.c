// 功能：实现 mnt_optstr_deduplicate_option：处理相关业务逻辑；调用 FUN_0001c9a4、strlen、FUN_0001cbbc，操作全局量 LAB_0001ccb0，根据条件分支处理，包含循环遍历。
// 名称：mnt_optstr_deduplicate_option
// 地址：0x1cc28
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_optstr_deduplicate_option(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int local_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  int local_30;
  char *pcStack_2c;

  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    return 0xffffffea;
  }
  iVar7 = 0;
  pcVar8 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar1 = (char *)*param_1;
  pcVar5 = (char *)0x0;
  iVar6 = 0;
  while( true ) {
    local_3c = iVar7;
    pcStack_38 = pcVar8;
    uStack_34 = uVar9;
    local_30 = iVar7;
    pcStack_2c = pcVar8;
    uVar2 = FUN_0001c9a4(pcVar1,param_2,&local_3c);
    if (uVar2 != 0) break;
    if (iVar6 != 0) {
      sVar3 = strlen((char *)*param_1);
      FUN_0001cbbc(param_1,iVar6,pcVar5);
      sVar4 = strlen((char *)*param_1);
      local_3c = local_3c + (sVar4 - sVar3);
      pcStack_38 = pcStack_38 + (sVar4 - sVar3);
    }
    pcVar1 = pcStack_38 + 1;
    if ((pcStack_38 == (char *)0x0) || (*pcStack_38 == '\0')) goto LAB_0001ccb0;
    pcVar5 = pcStack_38;
    iVar6 = local_3c;
    if (pcStack_38[1] == '\0') goto LAB_0001ccb0;
  }
  local_3c = iVar6;
  if ((int)uVar2 < 0) {
    return uVar2;
  }
LAB_0001ccb0:
  return (uint)(local_3c == 0);
}
