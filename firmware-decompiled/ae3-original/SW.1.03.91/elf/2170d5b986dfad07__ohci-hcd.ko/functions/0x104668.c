// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00104668
// address: 0x104668
// body: available
// range: 0x104668-0x10489b inclusive
// range: 0x1048a0-0x1048d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00104668(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  uint local_c;
  long local_8;
  
  _mcount();
  lVar7 = *(long *)(param_1 + 8);
  local_8 = *(long *)(param_1 + 0x40);
  local_c = 0x1000;
  lVar8 = *(long *)(lVar7 + 8);
  uVar3 = _raw_spin_lock_irqsave(lVar7);
  lVar4 = *(long *)(lVar7 + -0x228);
  lVar5 = *(long *)(lVar4 + 0x50);
  if (lVar5 == 0) {
    lVar5 = *(long *)(lVar4 + 0x10);
  }
  uVar1 = scnprintf(local_8,local_c,"bus %s, device %s\n%s\n%s\n",**(undefined8 **)(lVar4 + 0x88),
                    lVar5,*(undefined8 *)(lVar7 + -0x1a0),"ohci_hcd");
  local_c = local_c - uVar1;
  local_8 = local_8 + (ulong)uVar1;
  if ((*(ulong *)(lVar7 + -0x108) & 1) == 0) {
    iVar2 = scnprintf(local_8,local_c,"SUSPENDED (no register access)\n");
    local_c = local_c - iVar2;
  }
  else {
    FUN_00102dd0(lVar7,&local_8,&local_c);
    if (*(long *)(lVar7 + 0x10) != 0) {
      uVar1 = scnprintf(local_8,local_c,"hcca frame 0x%04x\n",
                        *(undefined2 *)(*(long *)(lVar7 + 0x10) + 0x80));
      local_c = local_c - uVar1;
      local_8 = local_8 + (ulong)uVar1;
    }
    uVar1 = *(uint *)(lVar8 + 0x34);
    DataSynchronizationBarrier(3,1,0);
    if ((int)uVar1 < 0) {
      puVar6 = &DAT_00108840;
    }
    else {
      puVar6 = &DAT_00107ff0;
    }
    uVar1 = scnprintf(local_8,local_c,"fmintvl 0x%08x %sFSMPS=0x%04x FI=0x%04x\n",uVar1,puVar6,
                      uVar1 >> 0x10 & 0xefff,(short)uVar1);
    local_c = local_c - uVar1;
    local_8 = local_8 + (ulong)uVar1;
    uVar1 = *(uint *)(lVar8 + 0x38);
    DataSynchronizationBarrier(3,1,0);
    if ((int)uVar1 < 0) {
      puVar6 = &DAT_00108848;
    }
    else {
      puVar6 = &DAT_00107ff0;
    }
    uVar1 = scnprintf(local_8,local_c,"fmremaining 0x%08x %sFR=0x%04x\n",uVar1,puVar6,uVar1 & 0x3fff
                     );
    local_c = local_c - uVar1;
    local_8 = local_8 + (ulong)uVar1;
    DataSynchronizationBarrier(3,1,0);
    uVar1 = scnprintf(local_8,local_c,"periodicstart 0x%04x\n",*(uint *)(lVar8 + 0x40) & 0x3fff);
    local_c = local_c - uVar1;
    local_8 = local_8 + (ulong)uVar1;
    DataSynchronizationBarrier(3,1,0);
    uVar1 = scnprintf(local_8,local_c,"lsthresh 0x%04x\n",*(uint *)(lVar8 + 0x44) & 0x3fff);
    local_c = local_c - uVar1;
    local_8 = local_8 + (ulong)uVar1;
    if (((uint)*(undefined8 *)(lVar7 + -0x108) >> 2 & 1) == 0) {
      puVar6 = &DAT_00108858;
    }
    else {
      puVar6 = &DAT_00108850;
    }
    uVar1 = scnprintf(local_8,local_c,"hub poll timer %s\n",puVar6);
    local_c = local_c - uVar1;
    local_8 = local_8 + (ulong)uVar1;
    FUN_00104150(lVar7,&local_8,&local_c);
  }
  _raw_spin_unlock_irqrestore(lVar7,uVar3);
  return 0x1000 - (ulong)local_c;
}

