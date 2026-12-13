// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00102dd0
// address: 0x102dd0
// body: available
// range: 0x102dd0-0x103133 inclusive
// range: 0x103138-0x103147 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 09102babfd0a0e9067a9c854febbe55be8389dd77c2ae517e791a91fdbf55878
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102dd0(long param_1,long *param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint *puVar7;
  
  _mcount();
  puVar7 = *(uint **)(param_1 + 8);
  DataSynchronizationBarrier(3,1,0);
  if (param_2 != (long *)0x0) {
    if (*(uint *)(param_1 + 0x380) < 3) {
      puVar4 = (&PTR_s_halted_00107410)[*(uint *)(param_1 + 0x380)];
    }
    else {
      puVar4 = &DAT_00108400;
    }
    uVar2 = scnprintf(*param_2,*param_3,"OHCI %d.%d, %s legacy support registers, rh state %s\n",
                      (*puVar7 & 0xff) >> 4 & 3,*puVar7 & 0xf,&DAT_00108488,puVar4);
    *param_3 = *param_3 - uVar2;
    *param_2 = *param_2 + (ulong)uVar2;
  }
  DataSynchronizationBarrier(3,1,0);
  if (param_2 != (long *)0x0) {
    uVar2 = scnprintf(*param_2,*param_3,"control 0x%03x%s%s%s HCFS=%s%s%s%s%s CBSR=%d\n");
    *param_3 = *param_3 - uVar2;
    *param_2 = *param_2 + (ulong)uVar2;
  }
  uVar2 = puVar7[2];
  DataSynchronizationBarrier(3,1,0);
  if (param_2 == (long *)0x0) goto LAB_00102f5c;
  if ((uVar2 >> 3 & 1) == 0) {
    puVar4 = &DAT_00107ff0;
    if ((uVar2 >> 2 & 1) != 0) goto LAB_001030c0;
LAB_00102f24:
    puVar5 = &DAT_00107ff0;
    if ((uVar2 >> 1 & 1) == 0) goto LAB_00102f2c;
LAB_001030c8:
    puVar6 = &DAT_00108478;
    if ((uVar2 & 1) != 0) goto LAB_001030d0;
LAB_00102f34:
    puVar3 = &DAT_00107ff0;
  }
  else {
    puVar4 = &DAT_00108468;
    if ((uVar2 >> 2 & 1) == 0) goto LAB_00102f24;
LAB_001030c0:
    puVar5 = &DAT_00108470;
    if ((uVar2 >> 1 & 1) != 0) goto LAB_001030c8;
LAB_00102f2c:
    puVar6 = &DAT_00107ff0;
    if ((uVar2 & 1) == 0) goto LAB_00102f34;
LAB_001030d0:
    puVar3 = &DAT_00108480;
  }
  uVar2 = scnprintf(*param_2,*param_3,"cmdstatus 0x%05x SOC=%d%s%s%s%s\n",uVar2,uVar2 >> 0x10 & 3,
                    puVar4,puVar5,puVar6,puVar3);
  *param_3 = *param_3 - uVar2;
  *param_2 = *param_2 + (ulong)uVar2;
LAB_00102f5c:
  DataSynchronizationBarrier(3,1,0);
  FUN_00102bf0("intrstatus",puVar7[3],param_2,param_3);
  DataSynchronizationBarrier(3,1,0);
  FUN_00102bf0("intrenable",puVar7[4],param_2,param_3);
  DataSynchronizationBarrier(3,1,0);
  bVar1 = param_2 != (long *)0x0;
  if (bVar1 && puVar7[7] != 0) {
    FUN_00102d60("ed_periodcurrent",puVar7[7],param_2,param_3);
  }
  DataSynchronizationBarrier(3,1,0);
  if (bVar1 && puVar7[8] != 0) {
    FUN_00102d60("ed_controlhead",puVar7[8],param_2,param_3);
  }
  DataSynchronizationBarrier(3,1,0);
  if (bVar1 && puVar7[9] != 0) {
    FUN_00102d60("ed_controlcurrent",puVar7[9],param_2,param_3);
  }
  DataSynchronizationBarrier(3,1,0);
  if (bVar1 && puVar7[10] != 0) {
    FUN_00102d60("ed_bulkhead",puVar7[10],param_2,param_3);
  }
  DataSynchronizationBarrier(3,1,0);
  if (bVar1 && puVar7[0xb] != 0) {
    FUN_00102d60("ed_bulkcurrent",puVar7[0xb],param_2,param_3);
  }
  DataSynchronizationBarrier(3,1,0);
  if (bVar1 && puVar7[0xc] != 0) {
    FUN_00102d60("donehead",puVar7[0xc],param_2,param_3);
  }
  return;
}

