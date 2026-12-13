// 功能：功能未能确认；可见对 _mcount、sg_init_one 的调用。
// rea decompile_all
// name: mmc_io_rw_extended
// address: 0x10f050
// body: available
// range: 0x10f050-0x10f1db inclusive
// range: 0x10f1e0-0x10f293 inclusive
// range: 0x10f298-0x10f2bb inclusive
// range: 0x10f2c0-0x10f2c3 inclusive
// range: 0x10f2c8-0x10f373 inclusive
// range: 0x10f378-0x10f37b inclusive
// range: 0x10f380-0x10f397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong mmc_io_rw_extended(long *param_1,int param_2,int param_3,uint param_4,int param_5,
                        ulong param_6,uint param_7,uint param_8)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong *local_140 [2];
  undefined1 auStack_130 [32];
  undefined8 local_110;
  ulong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  local_88 = 0;
  local_80 = (undefined8 *)0x0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_78 = (undefined8 *)0x0;
  uStack_70 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_90 = 0;
  local_8 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar5 = *(uint *)(*param_1 + 0x324);
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = (ulong *)0x0;
  if (param_8 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10f37c);
    (*pcVar2)();
  }
  uVar9 = param_4 & 0xfffe0000;
  if ((param_4 & 0xfffe0000) == 0) {
    uVar3 = 0;
    if (param_2 != 0) {
      uVar3 = 0x80000000;
    }
    local_80 = &local_110;
    local_78 = &local_d0;
    if (param_7 == 0) {
      uVar8 = param_8;
      if (param_8 == 0x200) {
        uVar8 = 0;
      }
      param_7 = 1;
    }
    else {
      uVar8 = param_7 | 0x8000000;
    }
    local_f8 = 0x1b5;
    local_110 = CONCAT44(uVar8 | param_4 << 9 | param_3 << 0x1c |
                                 uVar3 | (uint)(param_5 != 0) << 0x1a,0x35);
    uVar8 = param_7 * param_8;
    uVar3 = 0x200;
    if (param_2 != 0) {
      uVar3 = 0x100;
    }
    local_c8 = CONCAT44(param_7,param_8);
    local_c0 = (ulong)uVar3 << 0x20;
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = (uVar8 - 1) / uVar5;
    }
    uVar3 = uVar3 + 1;
    if (uVar3 < 2) {
      local_98 = (ulong *)auStack_130;
      local_a0 = 1;
      sg_init_one(local_98,param_6,uVar8);
      mmc_set_data_timeout(&local_d0,param_1);
      mmc_wait_for_req(*param_1,&local_88);
    }
    else {
      iVar4 = sg_alloc_table(local_140,uVar3,0x24000c0);
      if (iVar4 != 0) {
        return 0xfffffff4;
      }
      local_a0 = CONCAT44(local_a0._4_4_,uVar3);
      uVar3 = 0;
      local_98 = local_140[0];
      puVar6 = local_140[0];
      do {
        if ((param_6 < 0xffffffc000000000) ||
           (iVar4 = pfn_valid((param_6 & 0x3fffffffff) + _memstart_addr >> 0xc), iVar4 == 0)) {
          uVar7 = vmalloc_to_page(param_6 + uVar9);
          uVar1 = uVar5;
          if (uVar8 < uVar5) {
            uVar1 = uVar8;
          }
          if ((uVar7 & 3) != 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10f2c4);
            (*pcVar2)();
          }
          *(uint *)(puVar6 + 1) = (uint)(param_6 + uVar9) & 0xfff;
          *(uint *)((long)puVar6 + 0xc) = uVar1;
          *puVar6 = *puVar6 & 3 | uVar7;
        }
        else {
          *(uint *)(puVar6 + 1) = (uint)(param_6 + uVar9) & 0xfff;
          uVar1 = uVar5;
          if (uVar8 < uVar5) {
            uVar1 = uVar8;
          }
          *puVar6 = *puVar6 & 3 | 0xffffffbf00000000 | (param_6 + uVar9 >> 0xc & 0x3ffffff) << 6;
          *(uint *)((long)puVar6 + 0xc) = uVar1;
        }
        uVar3 = uVar3 + 1;
        uVar8 = uVar8 - uVar5;
        uVar9 = uVar9 + uVar5;
        puVar6 = (ulong *)sg_next(puVar6);
      } while (uVar3 < (uint)local_a0);
      mmc_set_data_timeout(&local_d0,param_1);
      mmc_wait_for_req(*param_1,&local_88);
      sg_free_table(local_140);
    }
    if ((int)local_f0 != 0) {
      return local_f0 & 0xffffffff;
    }
    if ((int)local_c0 != 0) {
      return local_c0 & 0xffffffff;
    }
    if ((*(uint *)(*param_1 + 0x314) >> 4 & 1) != 0) {
      return local_c0 & 0xffffffff;
    }
    if (((uint)local_108 >> 0xb & 1) != 0) {
      return 0xfffffffb;
    }
    if (((uint)local_108 >> 9 & 1) == 0) {
      uVar5 = 0;
      if ((local_108 & 0x100) != 0) {
        uVar5 = 0xffffffde;
      }
      return (ulong)uVar5;
    }
  }
  return 0xffffffea;
}

