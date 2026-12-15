// 功能：功能未能确认；可见对 pcre_fullinfo 的调用。
// rea decompile_all
// name: pcre_study
// address: 0x11e428
// body: available
// range: 0x11e428-0x11e62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * pcre_study(int *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 local_ec;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  
  local_ec = 0;
  *param_3 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x50435245)) {
    pcVar3 = "argument is not a compiled regular expression";
LAB_0011e468:
    *param_3 = pcVar3;
    return (undefined8 *)0x0;
  }
  if ((param_1[3] & 1U) == 0) {
    pcVar3 = "argument not compiled in 8 bit mode";
    goto LAB_0011e468;
  }
  uVar5 = param_2 & 0xfffffff0;
  if ((param_2 & 0xfffffff0) != 0) {
    pcVar3 = "unknown or incorrect option bit(s) set";
    goto LAB_0011e468;
  }
  lVar1 = (long)param_1 +
          (ulong)*(ushort *)((long)param_1 + 0x22) +
          (long)(int)((uint)*(ushort *)((long)param_1 + 0x26) * (uint)*(ushort *)(param_1 + 9));
  if ((*(ulong *)(param_1 + 2) & 0x11000000010) == 0) {
    local_e8 = *(long *)(param_1 + 0xc);
    if (local_e8 == 0) {
      pcre_fullinfo(param_1,0,0xb,&local_e8);
    }
    lStack_b8 = local_e8 + 0x100;
    local_c0 = local_e8;
    local_b0 = local_e8 + 0x200;
    lStack_a8 = local_e8 + 0x340;
    local_e0 = 0;
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    iVar2 = FUN_0011de20(lVar1,&local_e0,(uint)param_1[2] >> 0xb & 1,&local_c0);
    uVar5 = (uint)(iVar2 == 1);
    if (iVar2 != 3) goto LAB_0011e53c;
  }
  else {
LAB_0011e53c:
    iVar2 = FUN_0011d4f0(param_1,lVar1,lVar1,param_1[2],0,&local_ec);
    if (iVar2 != -3) {
      if (iVar2 != -2) {
        if ((iVar2 < 1 && (uVar5 & 1) == 0) && ((param_2 >> 3 & 1) == 0)) {
          return (undefined8 *)0x0;
        }
        puVar4 = (undefined8 *)(*(code *)pcre_malloc)(0x6c);
        if (puVar4 == (undefined8 *)0x0) {
          *param_3 = "failed to get memory";
          return (undefined8 *)0x0;
        }
        *puVar4 = 1;
        puVar4[8] = 0x2c;
        puVar4[1] = puVar4 + 8;
        if (uVar5 == 0) {
          puVar4[9] = 0;
          puVar4[10] = 0;
          puVar4[0xb] = 0;
          puVar4[0xc] = 0;
        }
        else {
          *(undefined4 *)((long)puVar4 + 0x44) = 1;
          puVar4[9] = local_e0;
          puVar4[10] = uStack_d8;
          puVar4[0xb] = local_d0;
          puVar4[0xc] = uStack_c8;
        }
        if (iVar2 < 1) {
          *(undefined4 *)(puVar4 + 0xd) = 0;
          return puVar4;
        }
        *(int *)(puVar4 + 0xd) = iVar2;
        *(uint *)((long)puVar4 + 0x44) = *(uint *)((long)puVar4 + 0x44) | 2;
        return puVar4;
      }
      pcVar3 = "internal error: missing capturing bracket";
      goto LAB_0011e574;
    }
  }
  pcVar3 = "internal error: opcode not recognized";
LAB_0011e574:
  *param_3 = pcVar3;
  return (undefined8 *)0x0;
}

