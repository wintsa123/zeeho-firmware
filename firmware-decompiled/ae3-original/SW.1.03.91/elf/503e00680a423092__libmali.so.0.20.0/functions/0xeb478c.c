// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00eb478c
// address: 0xeb478c
// body: available
// range: 0xeb478c-0xeb4b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb478c(long param_1,ulong *param_2,long param_3,char param_4)

{
  ulong *puVar1;
  char cVar2;
  long lVar3;
  ulong *__ptr;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong *local_90;
  uint local_88;
  uint local_84;
  ulong local_80 [16];
  
  lVar10 = *(long *)(param_1 + 0x120);
  if (lVar10 == 0) {
    lVar3 = *(long *)(param_1 + 0x128);
    if (lVar3 == 0) {
      return;
    }
    cVar2 = *(char *)(param_1 + 0x130);
    if ((param_4 == '\0') && (cVar2 != '\x01')) goto LAB_00eb47d8;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x130);
    if ((param_4 == '\0') && (cVar2 != '\x01')) {
      thunk_FUN_00ec2afc(lVar10);
      lVar3 = *(long *)(param_1 + 0x128);
      if (lVar3 == 0) {
        return;
      }
LAB_00eb47d8:
      thunk_FUN_00ec2210(lVar3,param_2,param_3);
      return;
    }
  }
  puVar1 = param_2 + param_3 * 2;
  puVar4 = local_80;
  local_88 = 0;
  local_84 = 8;
  local_90 = puVar4;
  if (puVar1 != param_2) {
    uVar5 = 0;
    __ptr = puVar4;
    do {
      uVar6 = param_2[1];
      uVar11 = *param_2;
      lVar10 = (long)(uVar5 * 0x10) >> 6;
      puVar9 = __ptr;
      if (lVar10 == 0) {
LAB_00eb4a30:
        lVar10 = (long)(__ptr + uVar5 * 2) - (long)puVar9 >> 4;
        if (lVar10 == 2) {
LAB_00eb4a98:
          if ((*puVar9 != uVar11) || (puVar9[1] != uVar6)) {
            puVar9 = puVar9 + 2;
            uVar8 = *puVar9;
joined_r0x00eb4abc:
            if ((uVar8 != uVar11) || (puVar9[1] != uVar6)) goto LAB_00eb4944;
          }
          goto joined_r0x00eb4940;
        }
        if (lVar10 == 3) {
          if ((*puVar9 == uVar11) && (puVar9[1] == uVar6)) goto joined_r0x00eb4940;
          puVar9 = puVar9 + 2;
          goto LAB_00eb4a98;
        }
        if (lVar10 == 1) {
          uVar8 = *puVar9;
          goto joined_r0x00eb4abc;
        }
LAB_00eb4944:
        cVar2 = FUN_00eb4270(param_1,uVar11,uVar6);
        __ptr = local_90;
        if ((cVar2 != '\0') && ((uVar6 & 0xfffffffffffffff8) != uVar11)) {
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,puVar4,0,0x10);
          }
          local_90[(ulong)local_88 * 2] = uVar11;
          (local_90 + (ulong)local_88 * 2)[1] = uVar6;
          local_88 = local_88 + 1;
          __ptr = local_90;
          if (*(char *)(param_1 + 0x130) == '\x01') {
            FUN_00eb440c(param_1,uVar6 >> 2 & 1,uVar11,uVar6 & 0xfffffffffffffff8);
            __ptr = local_90;
          }
        }
      }
      else {
        if ((*__ptr != uVar11) || (__ptr[1] != uVar6)) {
          if ((uVar11 == __ptr[2]) && (uVar6 == __ptr[3])) {
            puVar9 = __ptr + 2;
          }
          else {
            puVar7 = __ptr;
            while( true ) {
              puVar9 = puVar7 + 8;
              if ((puVar7[4] == uVar11) && (puVar7[5] == uVar6)) {
                puVar9 = puVar7 + 4;
                goto joined_r0x00eb4940;
              }
              if ((puVar7[6] == uVar11) && (puVar7[7] == uVar6)) {
                puVar9 = puVar7 + 6;
                goto joined_r0x00eb4940;
              }
              lVar10 = lVar10 + -1;
              if (lVar10 == 0) goto LAB_00eb4a30;
              if ((puVar7[8] == uVar11) && (puVar7[9] == uVar6)) goto joined_r0x00eb4940;
              if ((puVar7[10] == uVar11) && (puVar7[0xb] == uVar6)) break;
              puVar7 = puVar9;
            }
            puVar9 = puVar7 + 10;
          }
        }
joined_r0x00eb4940:
        if (__ptr + uVar5 * 2 == puVar9) goto LAB_00eb4944;
      }
      if (puVar1 == param_2 + 2) goto LAB_00eb49b0;
      param_2 = param_2 + 2;
      uVar5 = (ulong)local_88;
    } while( true );
  }
  if (cVar2 == '\x01') {
    return;
  }
  goto LAB_00eb49c0;
LAB_00eb49b0:
  if (*(char *)(param_1 + 0x130) == '\x01') goto LAB_00eb49f4;
  lVar10 = *(long *)(param_1 + 0x120);
  puVar4 = __ptr;
LAB_00eb49c0:
  if (lVar10 != 0) {
    thunk_FUN_00ec2afc(lVar10,puVar4,local_88);
    puVar4 = local_90;
  }
  __ptr = puVar4;
  if (*(long *)(param_1 + 0x128) != 0) {
    thunk_FUN_00ec2210(*(long *)(param_1 + 0x128),puVar4,local_88);
    __ptr = local_90;
  }
LAB_00eb49f4:
  if (__ptr == local_80) {
    return;
  }
  free(__ptr);
  return;
}

