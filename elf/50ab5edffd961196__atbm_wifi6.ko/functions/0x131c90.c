// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00131c90
// address: 0x131c90
// body: available
// range: 0x131c90-0x131d4b inclusive
// range: 0x131d50-0x131ee3 inclusive
// range: 0x131ee8-0x131ef3 inclusive
// range: 0x131ef8-0x131f13 inclusive
// range: 0x131f18-0x131f5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00131c90(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  long lVar8;
  bool bVar9;
  char *pcVar10;
  void *pvVar11;
  ulong __n;
  char *pcVar12;
  char *pcVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70 [14];
  
  _mcount();
  uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    printk(&DAT_002b91b0,atbm_log);
    uVar14 = 0xffffffea;
  }
  else if (*(int *)(param_1 + 0x14f0) == 3) {
    pcVar10 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar10 == (char *)0x0) {
      return 0xfffffff4;
    }
    uVar15 = (ulong)(ushort)param_3[1];
    lVar8 = sp_el0;
    bVar9 = CARRY8(*param_3,uVar15);
    uVar2 = *param_3 + uVar15;
    uVar3 = 0;
    if (!bVar9 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar8 + 8);
    }
    if (bVar9) {
      uVar2 = 0xffffffffffffffff;
    }
    __n = uVar15;
    if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar9) || uVar2 == uVar3 + !bVar9) {
      __n = __arch_copy_from_user();
    }
    if (__n == 0) {
      uVar4 = (ushort)param_3[1];
      if (uVar4 != 0) {
        bVar9 = false;
        pcVar12 = (char *)0x0;
        pcVar13 = pcVar10;
        do {
          while (*pcVar13 == ',') {
            if (bVar9) {
              if (pcVar12 != (char *)0x0 && pcVar13 != (char *)0x0) {
                iVar5 = ((int)pcVar13 - (int)pcVar12) + -1;
                uStack_d0 = 0;
                local_c8 = 0;
                uStack_c0 = 0;
                local_b8 = 0;
                uStack_b0 = 0;
                iVar6 = (((uint)uVar4 - ((int)pcVar12 - (int)pcVar10)) - iVar5) + -3;
                local_a8 = 0;
                uStack_a0 = 0;
                local_98 = 0;
                uStack_90 = 0;
                local_d8 = 0x4d42544100dd;
                local_88 = 0;
                uStack_80 = 0;
                local_78 = 0;
                memcpy(&uStack_d0,pcVar12 + 1,(long)iVar5);
                local_d8._0_7_ = CONCAT16((char)iVar5,(undefined6)local_d8);
                pvVar11 = memcpy(&uStack_b0,pcVar13 + 1,(long)iVar6);
                uVar7 = (undefined1)iVar6;
                local_d8._0_2_ = CONCAT11(0x66,(undefined1)local_d8);
                local_d8 = CONCAT17(uVar7,(undefined7)local_d8);
                printk(&DAT_002ba528,atbm_log,&uStack_d0,(char)iVar5,pvVar11,uVar7);
                local_70[0] = 0;
                local_70[1] = 0;
                local_70[2] = 0;
                local_70[3] = 0;
                local_70[4] = 0;
                local_70[5] = 0;
                local_70[6] = 0;
                local_70[7] = 0;
                local_70[8] = 0;
                local_70[9] = 0;
                local_70[10] = 0;
                local_70[0xb] = 0;
                local_70[0xc] = 0;
                local_70[0xd] = 0;
                memcpy(local_70 + 1,&local_d8,0x68);
                local_70[0] = param_1 + 0x880;
                ieee80211_send_probe_resp_mgmt_queue(uVar14,local_70,1);
                goto LAB_00131e90;
              }
              goto LAB_00131ecc;
            }
            pcVar1 = pcVar13 + 1;
            bVar9 = true;
            pcVar12 = pcVar13;
            pcVar13 = pcVar1;
            if (pcVar1 == pcVar10 + (ulong)(uVar4 - 1) + 1) goto LAB_00131ecc;
          }
          pcVar13 = pcVar13 + 1;
        } while (pcVar13 != pcVar10 + (ulong)(uVar4 - 1) + 1);
      }
LAB_00131ecc:
      printk(&DAT_002b91d0,atbm_log,pcVar10);
LAB_00131e90:
      uVar14 = 0;
    }
    else {
      uVar14 = 0xffffffea;
      memset(pcVar10 + (uVar15 - __n),0,__n);
    }
    atbm_mem_free(pcVar10);
  }
  else {
    printk(&DAT_002ba4f8,atbm_log);
    uVar14 = 0;
  }
  return uVar14;
}

