// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00208f84
// address: 0x208f84
// body: available
// range: 0x208bac-0x208ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00208f84(EC_GROUP *param_1,EC_POINT *param_2,long param_3,long param_4)

{
  undefined1 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined1 local_140;
  undefined1 uStack_13f;
  undefined1 uStack_13e;
  undefined1 uStack_13d;
  undefined1 uStack_13c;
  undefined1 uStack_13b;
  undefined1 uStack_13a;
  undefined1 uStack_139;
  undefined1 uStack_138;
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 uStack_135;
  undefined1 uStack_134;
  undefined1 uStack_133;
  undefined1 uStack_132;
  undefined1 uStack_131;
  undefined1 uStack_130;
  undefined1 uStack_12f;
  undefined1 uStack_12e;
  undefined1 uStack_12d;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  undefined1 uStack_129;
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [16];
  
  iVar2 = EC_POINT_is_at_infinity(param_1,param_2);
  if (iVar2 != 0) {
    ERR_put_error(0x10,0xf0,0x6a,"crypto/ec/ecp_nistz256.c",0x550);
    return 0;
  }
  iVar2 = FUN_002088bc(auStack_120,*(undefined8 *)(param_2 + 0x10));
  if (iVar2 != 0) {
    iVar2 = FUN_002088bc(auStack_100,*(undefined8 *)(param_2 + 0x18));
    if (iVar2 != 0) {
      iVar2 = FUN_002088bc(auStack_e0,*(undefined8 *)(param_2 + 0x20));
      if (iVar2 != 0) {
        puVar1 = auStack_40 + 0x20;
        FUN_002071b0(puVar1,auStack_e0);
        FUN_00207180(auStack_c0,puVar1,auStack_e0);
        FUN_002071b0(puVar1,auStack_c0);
        FUN_002071b0(puVar1,puVar1);
        iVar2 = 7;
        FUN_00207180(auStack_a0,puVar1,auStack_c0);
        FUN_002071b0(puVar1,auStack_a0);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_00207180(auStack_80,puVar1,auStack_a0);
        FUN_002071b0(puVar1,auStack_80);
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        iVar2 = 0xf;
        FUN_00207180(auStack_60,puVar1,auStack_80);
        FUN_002071b0(puVar1,auStack_60);
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_00207180(auStack_40,puVar1,auStack_60);
        FUN_002071b0(puVar1,auStack_40);
        iVar2 = 0x1f;
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_00207180(puVar1,puVar1,auStack_e0);
        iVar2 = 0x80;
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_00207180(puVar1,puVar1,auStack_40);
        iVar2 = 0x20;
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_00207180(puVar1,puVar1,auStack_40);
        iVar2 = 0x10;
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_00207180(puVar1,puVar1,auStack_60);
        iVar2 = 8;
        do {
          FUN_002071b0(puVar1,puVar1);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        FUN_00207180(puVar1,puVar1,auStack_80);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_00207180(puVar1,puVar1,auStack_a0);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_00207180(puVar1,puVar1,auStack_c0);
        FUN_002071b0(puVar1,puVar1);
        FUN_002071b0(puVar1,puVar1);
        FUN_00207180(puVar1,puVar1,auStack_e0);
        local_140 = (undefined1)unaff_x19;
        uStack_13f = (undefined1)((ulong)unaff_x19 >> 8);
        uStack_13e = (undefined1)((ulong)unaff_x19 >> 0x10);
        uStack_13d = (undefined1)((ulong)unaff_x19 >> 0x18);
        uStack_13c = (undefined1)((ulong)unaff_x19 >> 0x20);
        uStack_13b = (undefined1)((ulong)unaff_x19 >> 0x28);
        uStack_13a = (undefined1)((ulong)unaff_x19 >> 0x30);
        uStack_139 = (undefined1)((ulong)unaff_x19 >> 0x38);
        uStack_138 = (undefined1)unaff_x20;
        uStack_137 = (undefined1)((ulong)unaff_x20 >> 8);
        uStack_136 = (undefined1)((ulong)unaff_x20 >> 0x10);
        uStack_135 = (undefined1)((ulong)unaff_x20 >> 0x18);
        uStack_134 = (undefined1)((ulong)unaff_x20 >> 0x20);
        uStack_133 = (undefined1)((ulong)unaff_x20 >> 0x28);
        uStack_132 = (undefined1)((ulong)unaff_x20 >> 0x30);
        uStack_131 = (undefined1)((ulong)unaff_x20 >> 0x38);
        uStack_130 = (undefined1)unaff_x21;
        uStack_12f = (undefined1)((ulong)unaff_x21 >> 8);
        uStack_12e = (undefined1)((ulong)unaff_x21 >> 0x10);
        uStack_12d = (undefined1)((ulong)unaff_x21 >> 0x18);
        uStack_12c = (undefined1)((ulong)unaff_x21 >> 0x20);
        uStack_12b = (undefined1)((ulong)unaff_x21 >> 0x28);
        uStack_12a = (undefined1)((ulong)unaff_x21 >> 0x30);
        uStack_129 = (undefined1)((ulong)unaff_x21 >> 0x38);
        FUN_002071b0(auStack_a0,&local_140);
        FUN_00207180(auStack_80,auStack_a0,auStack_120);
        if (param_3 != 0) {
          FUN_00207140(auStack_40,auStack_80);
          uVar3 = FUN_001a477c(param_3,auStack_40,4);
          if ((int)uVar3 == 0) {
            return uVar3;
          }
        }
        if (param_4 == 0) {
          return 1;
        }
        FUN_00207180(&local_140,&local_140,auStack_a0);
        FUN_00207180(auStack_60,&local_140,auStack_100);
        FUN_00207140(puVar1,auStack_60);
        iVar2 = FUN_001a477c(param_4,puVar1,4);
        return (ulong)(iVar2 != 0);
      }
    }
  }
  ERR_put_error(0x10,0xf0,0x92,"crypto/ec/ecp_nistz256.c",0x557);
  return 0;
}

