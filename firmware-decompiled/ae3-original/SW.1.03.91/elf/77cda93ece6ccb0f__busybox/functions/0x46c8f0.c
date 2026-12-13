// 功能：功能未能确认；可见对 builtin_strncpy、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_0046c8f0
// address: 0x46c8f0
// body: available
// range: 0x46c8f0-0x46c9f3 inclusive
// range: 0x46c9f8-0x46ca23 inclusive
// range: 0x46ca28-0x46cab3 inclusive
// range: 0x46cab8-0x46cabf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046c8f0(undefined4 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined4 auStack_2e0 [128];
  int local_98;
  undefined2 local_94;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  undefined2 local_70;
  char local_6e [110];
  
  uVar5 = FUN_00402940(1,0x80801,0);
  if (-1 < (int)uVar5) {
    local_70 = 1;
    lVar2 = -(param_3 + 0x2aU & 0xfffffffffffffff0);
    uVar7 = uVar5 & 0xffffffff;
    builtin_strncpy(local_6e,"/var/run/nscd/socket",0x15);
    iVar4 = FUN_00402810(uVar5,&local_70,0x6e);
    if ((-1 < iVar4) || (lVar1 = tpidr_el0, *(int *)((undefined *)0x80 + lVar1) == 0x73)) {
      *(int *)((long)auStack_2e0 + lVar2 + 0x208) = (int)param_3;
      *(undefined4 *)((long)auStack_2e0 + lVar2 + 0x200) = 2;
      *(undefined4 *)((long)auStack_2e0 + lVar2 + 0x204) = param_1;
      FUN_00401d00((long)auStack_2e0 + lVar2 + 0x20c,param_2,param_3);
      lVar1 = tpidr_el0;
      bVar3 = true;
      while (lVar6 = FUN_00462788(uVar7,(long)auStack_2e0 + lVar2 + 0x200,param_3 + 0xc,0x4000),
            lVar6 == -1) {
        if (*(int *)((undefined *)0x80 + lVar1) != 4) {
          if (param_3 == -0xd) {
            return uVar7;
          }
          if (*(int *)((undefined *)0x80 + lVar1) != 0xb) goto LAB_0046ca10;
          FUN_0043c428(&local_80,0);
          if (bVar3) {
            iVar4 = 5000;
            local_90 = local_80 + 5;
            lStack_88 = lStack_78;
          }
          else {
            iVar4 = (int)((lStack_88 - lStack_78) / 1000) + ((int)local_90 - (int)local_80) * 1000;
          }
          local_94 = 0x1c;
          local_98 = (int)uVar5;
          iVar4 = FUN_0045fc98(&local_98,1,iVar4);
          if (iVar4 < 1) goto LAB_0046ca10;
          bVar3 = false;
        }
      }
      if (lVar6 == param_3 + 0xc) {
        return uVar7;
      }
    }
LAB_0046ca10:
    CallSupervisor(0);
  }
  return 0xffffffff;
}

