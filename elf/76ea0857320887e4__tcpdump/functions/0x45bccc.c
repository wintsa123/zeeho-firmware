// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_0045bccc
// address: 0x45bccc
// body: available
// range: 0x45bccc-0x45be9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045bccc(long param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  code *pcVar7;
  ulong uVar8;
  char *pcVar9;
  char cVar10;
  
  if (((3 < param_3) && (3 < *(ulong *)(param_1 + 0x80))) &&
     (param_2 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
    pcVar7 = *(code **)(param_1 + 0x98);
    param_3 = param_3 - 4;
    puVar5 = param_2 + 1;
    uVar6 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar2 = FUN_0046c6ac(&DAT_00472768,"Unknown",uVar6);
    (*pcVar7)(param_1,"Vendor: %s (%u)",uVar2,uVar6);
    while( true ) {
      if (param_3 < 2) {
        return;
      }
      uVar3 = *(ulong *)(param_1 + 0x80);
      if ((uVar3 < 2) || ((uint *)(uVar3 - 2) < puVar5)) break;
      bVar1 = *(byte *)((long)puVar5 + 1);
      if (bVar1 < 2) {
        pcVar4 = "\n\t    Vendor Attribute: %u, Length: %u (bogus, must be >= 2)";
LAB_0045bdbc:
                    /* WARNING: Could not recover jumptable at 0x0045bdd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,pcVar4,(char)*puVar5,bVar1);
        return;
      }
      uVar6 = (uint)bVar1;
      if (param_3 < uVar6) {
        pcVar4 = 
        "\n\t    Vendor Attribute: %u, Length: %u (bogus, goes past end of vendor-specific attribute)"
        ;
        goto LAB_0045bdbc;
      }
      uVar8 = (ulong)(uVar6 - 2);
      pcVar4 = (char *)((long)puVar5 + 2);
      if ((uVar3 < uVar8) || ((char *)(uVar3 - uVar8) < pcVar4)) break;
      (**(code **)(param_1 + 0x98))
                (param_1,"\n\t    Vendor Attribute: %u, Length: %u, Value: ",(char)*puVar5,uVar8);
      pcVar9 = pcVar4;
      while ((char *)((long)puVar5 + uVar8 + 2) != pcVar9) {
        cVar10 = *pcVar9;
        if (0x5e < (byte)(cVar10 - 0x20U)) {
          cVar10 = '.';
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1,cVar10);
        pcVar9 = pcVar9 + 1;
      }
      puVar5 = (uint *)(pcVar4 + uVar8);
      param_3 = param_3 - uVar6;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0045be9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|radius]");
  return;
}

