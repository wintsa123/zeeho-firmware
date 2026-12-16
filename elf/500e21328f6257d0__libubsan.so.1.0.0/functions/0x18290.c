// 功能：实现 __ubsan_handle_cfi_bad_type：解析输入并执行相应处理流程；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000177dc、FUN_000154b4，使用字符串 "virtual call"，按多分支选择处理路径，包含循环遍历。
// 名称：__ubsan_handle_cfi_bad_type
// 地址：0x18290
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_cfi_bad_type
               (undefined1 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_164;
  char *local_160;
  char *local_15c;
  char *local_158;
  char *pcStack_154;
  char *local_150 [3];
  undefined1 auStack_144 [44];
  undefined4 local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_54;
  char *pcStack_50;
  char *local_4c;
  char *pcStack_48;
  char *local_3c;
  char *pcStack_38;

  puVar6 = (undefined4 *)(param_1 + 0xc);
  do {
    ExclusiveAccess(puVar6);
    pcVar10 = (char *)*puVar6;
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = 0xffffffff;
  DataMemoryBarrier(0x1b);
  pcVar12 = *(char **)(param_1 + 4);
  pcVar11 = *(char **)(param_1 + 8);
  local_15c = pcVar12;
  local_158 = pcVar11;
  pcStack_154 = pcVar10;
  iVar3 = FUN_000177dc(pcVar12,pcVar11,pcVar10,param_4,param_5,param_6,0x19);
  if (iVar3 == 0) {
    local_118 = 1;
    local_114 = pcVar12;
    local_110 = pcVar11;
    local_10c = pcVar10;
    FUN_000154b4(auStack_144,param_4,param_5,param_6,1,pcVar12,pcVar11,pcVar10,local_108,uStack_104,
                 0x19);
    pcVar9 = (char *)0x0;
    if (param_3 != 0) {
      FUN_00018b48(local_150,param_2);
      pcVar9 = local_150[0];
    }
    switch(*param_1) {
    case 0:
      local_164 = "virtual call";
      break;
    case 1:
      local_164 = "non-virtual call";
      break;
    case 2:
      local_164 = "base-to-derived cast";
      break;
    case 3:
      local_164 = "cast to unrelated type";
      break;
    case 4:
    case 5:
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    case 6:
      local_164 = "virtual pointer to member function call";
    }
    local_f8 = "control flow integrity check for type %0 failed during %1 (vtable address %2)";
    local_fc = 0x19;
    local_118 = 1;
    local_100 = 0;
    local_70 = (char *)0x0;
    local_6c = (char *)0x0;
    local_68 = (char *)0x0;
    local_64 = (char *)0x0;
    local_60 = (char *)0x0;
    local_54 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_4c = (char *)0x0;
    pcStack_48 = (char *)0x0;
    local_3c = (char *)0x0;
    pcStack_38 = (char *)0x0;
    local_114 = pcVar12;
    local_110 = pcVar11;
    local_10c = pcVar10;
    iVar3 = FUN_00014b14(&local_118,*(undefined4 *)(param_1 + 0x10));
    iVar7 = *(int *)(iVar3 + 0xa8);
    if (iVar7 == 8) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",8,0,0);
    }
    iVar5 = iVar7 * 0x10 + 0x28;
    *(int *)(iVar3 + 0xa8) = iVar7 + 1;
    *(undefined4 *)(iVar3 + iVar5) = 0;
    *(char **)(iVar3 + iVar5 + 8) = local_164;
    if (iVar7 + 1 == 8) {
                    /* WARNING: Subroutine does not return */
      FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/ubsan/ubsan_diag.h"
                   ,0xbf,"((NumArgs != MaxArgs)) != (0)",iVar7,0,0);
    }
    iVar5 = iVar7 * 0x10 + 0x38;
    *(int *)(iVar3 + 0xa8) = iVar7 + 2;
    *(undefined4 *)(iVar3 + iVar5) = 5;
    *(undefined4 *)(iVar3 + iVar5 + 8) = param_2;
    FUN_00014c98(&local_118);
    local_108 = param_2;
    if (pcVar9 == (char *)0x0) {
      local_fc = 0x19;
      local_100 = 1;
      local_f8 = "invalid vtable";
      local_118 = 2;
      local_114 = pcVar9;
      local_110 = pcVar9;
      local_10c = pcVar9;
      local_70 = pcVar9;
      local_6c = pcVar9;
      local_68 = pcVar9;
      local_64 = pcVar9;
      local_60 = pcVar9;
      local_54 = pcVar9;
      pcStack_50 = pcVar9;
      local_4c = pcVar9;
      pcStack_48 = pcVar9;
      local_3c = pcVar9;
      pcStack_38 = pcVar9;
      FUN_00014c98(&local_118);
    }
    else {
      local_114 = (char *)0x0;
      local_110 = (char *)0x0;
      local_fc = 0x19;
      local_10c = (char *)0x0;
      local_100 = 1;
      local_6c = (char *)0x0;
      local_68 = (char *)0x0;
      local_64 = (char *)0x0;
      local_60 = (char *)0x0;
      local_54 = (char *)0x0;
      pcStack_50 = (char *)0x0;
      local_4c = (char *)0x0;
      pcStack_48 = (char *)0x0;
      local_3c = (char *)0x0;
      pcStack_38 = (char *)0x0;
      local_70 = (char *)0x1;
      local_f0 = 1;
      local_f8 = "vtable is of type %0";
      local_118 = 2;
      local_e8 = pcVar9;
      FUN_00014c98(&local_118);
    }
    uVar4 = FUN_00028e48();
    local_160 = (char *)0x0;
    iVar3 = FUN_00029128(uVar4,param_2,&local_160,&local_118);
    if (iVar3 == 0) {
      pcVar9 = "(unknown)";
    }
    else {
      pcVar9 = local_160;
      if (local_160 == (char *)0x0) {
        pcVar9 = "(unknown)";
      }
    }
    uVar4 = FUN_00028e48();
    local_160 = (char *)0x0;
    iVar3 = FUN_00029128(uVar4,param_5,&local_160,&local_118);
    if (iVar3 == 0) {
      iVar3 = FUN_0001f9a0("(unknown)",pcVar9);
      pcVar8 = "(unknown)";
      pcVar2 = local_e8;
    }
    else {
      pcVar8 = local_160;
      if (local_160 == (char *)0x0) {
        pcVar8 = "(unknown)";
      }
      iVar3 = FUN_0001f9a0(pcVar8,pcVar9);
      pcVar2 = local_e8;
    }
    local_e8 = pcVar8;
    if (iVar3 != 0) {
      local_f8 = "check failed in %0, vtable located in %1";
      local_118 = 1;
      local_100 = 1;
      local_fc = 0x19;
      local_6c = (char *)0x0;
      local_68 = (char *)0x0;
      local_64 = (char *)0x0;
      local_60 = (char *)0x0;
      local_54 = (char *)0x0;
      pcStack_50 = (char *)0x0;
      local_4c = (char *)0x0;
      pcStack_48 = (char *)0x0;
      local_3c = (char *)0x0;
      pcStack_38 = (char *)0x0;
      local_f0 = 0;
      local_e0 = 0;
      local_70 = (char *)0x2;
      local_114 = pcVar12;
      local_110 = pcVar11;
      local_10c = pcVar10;
      local_d8 = pcVar9;
      FUN_00014c98(&local_118);
      pcVar2 = local_e8;
    }
    local_e8 = pcVar2;
    FUN_000154f0(auStack_144);
  }
  return;
}
