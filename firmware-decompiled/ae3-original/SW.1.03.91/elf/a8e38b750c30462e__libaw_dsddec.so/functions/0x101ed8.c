// 功能：功能未能确认；可见对 dsd_read_raw、memcmp 的调用。
// rea decompile_all
// name: aw_dsd_open
// address: 0x101ed8
// body: available
// range: 0x101ed8-0x101fab inclusive
// range: 0x101fb0-0x101fd3 inclusive
// range: 0x101fd8-0x10200f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8ef2e22111f72903fc50458f390a6fdca03863911c97470d3c5907ed2117243d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101fa8 to 0x101ba0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void aw_dsd_open(void *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auStack_8 [8];
  
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0x20) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)((long)param_1 + 0x30) = 0;
  *(undefined8 *)((long)param_1 + 0x38) = 0;
  dsd_read_raw(auStack_8,4,param_1);
  iVar2 = memcmp(auStack_8,&DAT_00104ef0,4);
  if (iVar2 == 0) {
    *(undefined4 *)((long)param_1 + 0x24) = 0;
    iVar2 = dsf_init(param_1);
  }
  else {
    iVar2 = memcmp(auStack_8,&LAB_00104ef8,4);
    if (iVar2 != 0) goto LAB_00101f98;
    *(undefined4 *)((long)param_1 + 0x24) = 1;
    iVar2 = dsdiff_init(param_1);
  }
  if (iVar2 != 0) {
    uVar1 = *(uint *)((long)param_1 + 0x2c);
    uVar6 = *(uint *)((long)param_1 + 0x78);
    *(undefined4 *)((long)param_1 + 0x74) = 0;
    uVar5 = (ulong)(byte)uVar1;
    *(byte *)((long)param_1 + 0x70) = (byte)uVar1;
    pvVar3 = malloc((ulong)uVar6 * (ulong)uVar1);
    *(void **)((long)param_1 + 0x88) = pvVar3;
    if (*(long *)((long)param_1 + 0x98) == 0) {
      pvVar3 = malloc(uVar5 << 3);
      *(void **)((long)param_1 + 0x98) = pvVar3;
      if ((uVar1 & 0xff) != 0) {
        lVar7 = 0;
        iVar2 = 0;
        while( true ) {
          uVar4 = dsd2pcm_init();
          *(undefined8 *)((long)pvVar3 + lVar7) = uVar4;
          iVar2 = iVar2 + 1;
          lVar7 = lVar7 + 8;
          uVar5 = (ulong)*(byte *)((long)param_1 + 0x70);
          if ((int)(uint)*(byte *)((long)param_1 + 0x70) <= iVar2) break;
          pvVar3 = *(void **)((long)param_1 + 0x98);
        }
        uVar6 = *(uint *)((long)param_1 + 0x78);
      }
      pvVar3 = malloc((ulong)((int)uVar5 * uVar6) << 2);
      *(void **)((long)param_1 + 0x90) = pvVar3;
    }
    return;
  }
LAB_00101f98:
  free(param_1);
  return;
}

