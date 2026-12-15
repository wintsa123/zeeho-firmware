// 功能：功能未能确认；可见对 _mcount、full_name_hash 的调用。
// rea decompile_all
// name: atbm_internal_cmd_stainfo
// address: 0x1684b8
// body: available
// range: 0x1684b8-0x168653 inclusive
// range: 0x168658-0x1687f7 inclusive
// range: 0x1687fc-0x168853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_internal_cmd_stainfo(long param_1,uint *param_2)

{
  uint uVar1;
  long *plVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  byte bVar13;
  long *plVar14;
  undefined4 uVar15;
  long *plVar16;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong local_98;
  long local_90;
  undefined8 local_88;
  long local_80 [16];
  
  _mcount();
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  if (*(long *)(param_2 + 4) == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1687f8);
    (*pcVar6)();
  }
  uVar9 = param_2[6];
  lVar10 = 0;
  if (((char)uVar9 != '\0') && (*(long *)(param_2 + 8) == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1687f4);
    (*pcVar6)();
  }
  do {
    local_80[lVar10] = 0;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x10);
  uVar11 = 0;
  if ((char)uVar9 != '\0') {
    do {
      lVar12 = *(long *)(param_2 + 8) + uVar11 * 0x18;
      iVar7 = full_name_hash(0,lVar12,6);
      uVar9 = (uint)(iVar7 * 0x61c88647) >> 0x1c;
      lVar10 = local_80[uVar9];
      *(long *)(lVar12 + 8) = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = lVar12 + 8;
      }
      local_80[uVar9] = lVar12 + 8;
      uVar1 = (int)uVar11 + 1;
      *(long **)(lVar12 + 0x10) = local_80 + uVar9;
      uVar11 = (ulong)(byte)uVar1;
    } while ((uVar1 & 0xff) < (uint)(byte)param_2[6]);
  }
  plVar2 = (long *)(param_1 + 0x348);
  mutex_lock(param_1 + 0x310);
  sta_handle = *(code **)(param_2 + 4);
  plVar16 = *(long **)(param_1 + 0x348);
  if (plVar16 != plVar2) {
    uVar15 = 0;
    uVar3 = 0;
    uVar5 = 0;
    do {
      while (((lVar10 = plVar16[4], *(uint *)(lVar10 + 0xc70) != param_2[1] ||
              (*(char *)((long)plVar16 + 0xab) == '\0')) ||
             (*(char *)((long)plVar16 + 0xaa) != '\0'))) {
LAB_001685e0:
        plVar16 = (long *)*plVar16;
        if (plVar16 == plVar2) goto LAB_00168784;
      }
      if ((char)param_2[6] != '\0') {
        iVar7 = full_name_hash(0,plVar16 + 0x201,6);
        for (plVar14 = (long *)local_80[(uint)(iVar7 * 0x61c88647) >> 0x1c]; plVar14 != (long *)0x0;
            plVar14 = (long *)*plVar14) {
          iVar7 = memcmp(plVar14 + -1,plVar16 + 0x201,6);
          if (iVar7 == 0) goto LAB_00168674;
        }
        goto LAB_001685e0;
      }
LAB_00168674:
      uVar9 = *param_2;
      if ((uVar9 >> 7 & 1) != 0) {
        bVar13 = 0;
        if (((uint)plVar16[0x16] >> 0x17 & 1) != 0) {
          bVar13 = (byte)((ulong)plVar16[0x16] >> 0x18) & 1 ^ 1;
        }
        local_e0 = CONCAT17(bVar13,CONCAT16((char)*(undefined2 *)(*(long *)(param_1 + 0x13d8) + 6),
                                            (undefined6)local_e0));
      }
      if ((uVar9 >> 5 & 1) != 0) {
        local_d8 = CONCAT44((int)(char)-(char)((ulong)plVar16[0x3c] >> (plVar16[0x3d] & 0x3fU)),
                            *(undefined4 *)((long)plVar16 + 0x1c4));
      }
      if ((uVar9 >> 3 & 1) != 0) {
        local_c0 = plVar16[0x31];
        local_c8 = plVar16[0x160];
      }
      local_90 = lVar10;
      if ((uVar9 >> 6 & 1) != 0) {
        if ((plVar16 != (long *)0x0) && (lVar10 = plVar16[0xf], lVar10 != 0)) {
          if ((*(uint *)(lVar10 + 0x3bc) & 0x400) != 0) {
            uVar5 = 1;
          }
          uVar3 = *(undefined1 *)(lVar10 + 0x358);
          if (*(char *)(lVar10 + 0x36e) < '\x01') {
            uVar15 = 1;
          }
        }
        uVar8 = atbm_get_rate_from_rateid(uVar3,uVar5,uVar15);
        local_d0 = CONCAT44(local_d0._4_4_,uVar8);
        uVar9 = *param_2;
      }
      if ((uVar9 >> 8 & 1) != 0) {
        __rcu_read_lock();
        local_a8 = 0;
        local_a0 = 0;
        local_b8 = 0;
        local_b0 = 0;
        uVar11 = local_98 >> 8;
        local_98 = local_98 & 0xffffffffffffff00;
        lVar10 = plVar16[4];
        if (*(int *)(lVar10 + 0xc70) == 2) {
          if ((*(long *)(lVar10 + 0x560) != 0) &&
             (lVar10 = ieee80211_bss_get_ie(*(long *)(lVar10 + 0x560),0), lVar10 != 0)) {
            memcpy(&local_b8,(void *)(lVar10 + 2),(ulong)*(byte *)(lVar10 + 1));
            local_98 = CONCAT71(local_98._1_7_,*(undefined1 *)(lVar10 + 1));
          }
        }
        else {
          if (*(int *)(lVar10 + 0xc70) != 3) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1687dc);
            (*pcVar6)();
          }
          cVar4 = (char)*(ulong *)(lVar10 + 0xd28);
          local_98 = CONCAT71((int7)uVar11,cVar4);
          if (cVar4 != '\0') {
            memcpy(&local_b8,(void *)(lVar10 + 0xd04),*(ulong *)(lVar10 + 0xd28) & 0xff);
          }
        }
        __rcu_read_unlock();
        uVar9 = *param_2;
      }
      local_88 = CONCAT44(local_88._4_4_,uVar9);
      local_e0._0_6_ = CONCAT42(*(undefined4 *)((long)plVar16 + 0x100a),(short)plVar16[0x201]);
      if (sta_handle != (code *)0x0) {
        (*sta_handle)(&local_e0,*(undefined8 *)(param_2 + 2));
      }
      local_e0 = 0;
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = 0;
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      local_90 = 0;
      local_88 = 0;
      plVar16 = (long *)*plVar16;
    } while (plVar16 != plVar2);
  }
LAB_00168784:
  mutex_unlock(param_1 + 0x310);
  return 1;
}

