// 功能：功能未能确认；检查条件 param_4 != 0x89。
// rea decompile_all
// name: FUN_00d81c94
// address: 0xd81c94
// body: available
// range: 0xd81c94-0xd82143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d81c94(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,long param_5,
            undefined8 *param_6,ulong param_7,undefined8 param_8,undefined8 param_9,
            undefined8 param_10)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  long local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_160 [32];
  undefined1 *local_140;
  int local_138;
  undefined4 local_134;
  undefined1 local_130 [32];
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  uVar6 = *(ulong *)(param_5 + 0x20);
  local_170 = local_160;
  local_168 = 0;
  local_164 = 4;
  if (4 < uVar6) {
    FUN_00ffe354(&local_170,local_170,uVar6,8);
  }
  local_168 = (undefined4)uVar6;
  if (local_170 + (uVar6 & 0xffffffff) * 8 != local_170) {
    memset(local_170,0,
           ((long)(local_170 + (uVar6 & 0xffffffff) * 8) - (long)(local_170 + 8) &
           0xfffffffffffffff8U) + 8);
  }
  local_140 = local_130;
  local_138 = 0;
  local_134 = 4;
  if (4 < param_7) {
    FUN_00ffe354(&local_140,local_140,param_7,8);
  }
  iVar7 = (int)param_7;
  local_138 = iVar7;
  if (local_140 + (param_7 & 0xffffffff) * 8 != local_140) {
    memset(local_140,0,
           ((long)(local_140 + (param_7 & 0xffffffff) * 8) - (long)(local_140 + 8) &
           0xfffffffffffffff8U) + 8);
  }
  uVar3 = *(undefined8 *)(param_5 + 0x18);
  if (param_4 != 0x89) {
    iVar2 = (int)*(undefined8 *)(param_5 + 0x20);
    if (iVar2 != 0) {
      lVar8 = 0;
      iVar5 = 0;
      do {
        if (iVar7 != 0) {
          if ((param_4 - 0x1fU & 0xfffffffd) == 0 || param_4 == 0xb8) {
            lVar11 = 0;
            iVar10 = 0;
            do {
              if (iVar10 == 1) {
                *(undefined8 *)(local_140 + 8) = param_6[1];
              }
              else {
                lVar4 = FUN_00e98888(*(undefined8 *)((long)param_6 + lVar11),iVar5);
                if (lVar4 == 0) goto LAB_00d81df0;
                *(long *)(local_140 + lVar11) = lVar4;
              }
              iVar10 = iVar10 + 1;
              lVar11 = lVar11 + 8;
            } while (iVar10 != iVar7);
          }
          else {
            lVar11 = 0;
            do {
              lVar4 = FUN_00e98888(*(undefined8 *)((long)param_6 + lVar11),iVar5);
              if (lVar4 == 0) goto LAB_00d81df0;
              *(long *)(local_140 + lVar11) = lVar4;
              lVar11 = lVar11 + 8;
            } while (lVar11 != ((ulong)(iVar7 - 1) + 1) * 8);
          }
        }
        lVar11 = FUN_00d7a188(param_1,param_2,param_3,param_4,uVar3,local_140,local_138,param_9,
                              param_10);
        if (lVar11 == 0) {
LAB_00d81df0:
          uVar3 = 0;
          goto LAB_00d81df4;
        }
        iVar5 = iVar5 + 1;
        *(long *)(local_170 + lVar8) = lVar11;
        lVar8 = lVar8 + 8;
      } while (iVar2 != iVar5);
    }
    uVar3 = FUN_00e98150(local_170,local_168);
    goto LAB_00d81df4;
  }
  uVar3 = param_6[2];
  uVar9 = param_6[3];
  lVar8 = FUN_00d814dc(*param_6,param_5,param_8);
  local_108 = 0;
  iVar7 = (int)*(long *)(param_5 + 0x20);
  local_104 = 0x20;
  local_110 = auStack_100;
  if (iVar7 == 0) {
    uVar3 = 0;
    if (*(long *)(param_5 + 0x20) != 0) goto LAB_00d81df4;
LAB_00d820fc:
    uVar3 = FUN_00e98150();
  }
  else {
    iVar2 = 0;
    do {
      lVar11 = FUN_00e98888(uVar3,iVar2);
      if (lVar11 == 0) break;
      lVar4 = FUN_00e98888(uVar9,iVar2);
      if (lVar8 == 0) {
        local_178 = 0;
      }
      else {
        local_178 = FUN_00e98888(lVar8,iVar2);
      }
      if (*(char *)(lVar11 + 0x10) == '\t') {
        if (lVar4 != 0) {
          if (local_104 <= local_108) {
            FUN_00ffe354(&local_110,auStack_100,0,8);
          }
          *(long *)(local_110 + (ulong)local_108 * 8) = lVar4;
          local_108 = local_108 + 1;
          cVar1 = FUN_00e8e9b0(lVar11);
          if (cVar1 != '\0') {
            if (local_104 <= local_108) goto LAB_00d82058;
            goto LAB_00d81fc4;
          }
          goto LAB_00d82074;
        }
        if (local_178 != 0) {
          FUN_003c24e0(&local_110,&local_178);
          cVar1 = FUN_00e8e9b0(lVar11);
          if (cVar1 == '\0') goto LAB_00d82074;
        }
LAB_00d820bc:
        uVar3 = 0;
        goto LAB_00d820c4;
      }
      cVar1 = FUN_00e8e9b0(lVar11);
      if (cVar1 == '\0') {
LAB_00d82074:
        cVar1 = FUN_00e900c0(lVar11);
        if ((cVar1 == '\0') || (local_178 == 0)) goto LAB_00d820bc;
        FUN_003c24e0(&local_110,&local_178);
      }
      else {
        if (lVar4 == 0) goto LAB_00d820bc;
        if (local_104 <= local_108) {
LAB_00d82058:
          FUN_00ffe354(&local_110,auStack_100,0,8);
        }
LAB_00d81fc4:
        *(long *)(local_110 + (ulong)local_108 * 8) = lVar4;
        local_108 = local_108 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar7 != iVar2);
    uVar3 = 0;
    if (*(ulong *)(param_5 + 0x20) == (ulong)local_108) goto LAB_00d820fc;
  }
LAB_00d820c4:
  if (local_110 != auStack_100) {
    free(local_110);
  }
LAB_00d81df4:
  if (local_140 != local_130) {
    free(local_140);
  }
  if (local_170 != local_160) {
    free(local_170);
  }
  return uVar3;
}

