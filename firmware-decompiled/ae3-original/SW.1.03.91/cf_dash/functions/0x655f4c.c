// 功能：功能未能确认；可见对 QTimer::singleShotImpl 的调用。
// rea decompile_all
// name: FUN_00655f4c
// address: 0x655f4c
// body: available
// range: 0x655f4c-0x6560ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00655f4c(long param_1,uint param_2,char param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  param_2 = param_2 & 0xff;
  lVar3 = FUN_0061ae00();
  if ((*(char *)(lVar3 + 0x44) == '\0') && (cVar2 = *(char *)(param_1 + 0x30), cVar2 != '\0')) {
    lVar3 = FUN_0061ae00();
    iVar1 = *(int *)(lVar3 + 0x68);
    if (iVar1 - 1U < 5) {
      if (param_3 == '\x10') {
        if (param_2 == 6) {
          if ((iVar1 == 3) ||
             ((iVar1 == 5 && (lVar3 = FUN_0061ae00(), *(char *)(lVar3 + 0x89) == '\0')))) {
            FUN_0061ae00();
            FUN_0061a330();
            return (bool)cVar2;
          }
        }
        else if (param_2 < 7) {
          if (1 < param_2 - 2) {
            return false;
          }
          if (iVar1 != 4) {
            if (iVar1 == 5) {
              lVar3 = FUN_0061ae00();
              return *(char *)(lVar3 + 0x89) == '\0';
            }
            return (bool)cVar2;
          }
        }
        else {
          if (param_2 != 7) {
            return false;
          }
          if (iVar1 == 3) {
            FUN_0061ae00();
            FUN_00618ec8();
            return (bool)cVar2;
          }
          if ((iVar1 == 5) && (lVar3 = FUN_0061ae00(), *(char *)(lVar3 + 0x89) == '\0')) {
            uVar4 = FUN_0061ae00();
            FUN_006199e0(uVar4,1);
            return (bool)cVar2;
          }
        }
      }
      else if (param_3 == '0') {
        if (param_2 != 7) {
          return false;
        }
        if (iVar1 != 5) {
          FUN_0061ae00();
          FUN_0061a7c8();
          return (bool)cVar2;
        }
        lVar3 = FUN_0061ae00();
        if (*(char *)(lVar3 + 0x89) == '\0') {
          FUN_0061ae00();
          FUN_0061a598();
          return (bool)cVar2;
        }
        FUN_0061ae00();
        FUN_0061a7c8();
        puVar5 = operator_new(0x18);
        *puVar5 = 1;
        *(undefined1 **)(puVar5 + 2) = &LAB_00655b20;
        QTimer::singleShotImpl(1000,0,0,puVar5);
        return (bool)cVar2;
      }
    }
  }
  return false;
}

