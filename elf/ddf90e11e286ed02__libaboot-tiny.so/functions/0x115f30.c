// 功能：功能未能确认；可见对 access、memcpy 的调用。
// rea decompile_all
// name: FUN_00115f30
// address: 0x115f30
// body: available
// range: 0x115f30-0x11630b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115f30(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  char local_1;
  
  local_1 = '\x01';
  uVar1 = *param_1;
  if (uVar1 == 0x58) goto LAB_00115fa8;
  if (uVar1 < 0x59) {
    if (uVar1 == 0) {
      DAT_0014b494 = 0;
      do {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                local_1 = '\0';
                *param_1 = 0x58;
LAB_00115fa8:
                if (local_1 == '\0') {
                  return 1;
                }
                if (DAT_0014b494 != 0) break;
                FUN_001089ec(&DAT_001510d8,100);
                DAT_0014b494 = 1;
                if (DAT_00143c24 != '\0') {
                  FUN_00105220();
                }
                FUN_00104f60();
              }
              if (DAT_0014b494 != 1) break;
              *param_1 = 100;
LAB_00116030:
              iVar2 = FUN_00108958(&DAT_001510d8);
              if (iVar2 == 0) {
                return 0;
              }
              if ((DAT_00143c18 == (char *)0x0) || (iVar2 = access(DAT_00143c18,0), iVar2 != 0)) {
                FUN_0010899c(&DAT_001510d8);
              }
              else {
                local_28 = DAT_00143b50;
                local_24 = 8;
                local_20 = 0;
                local_1f = 0;
                local_1e = 0;
                local_1d = 0;
                local_1c = 0;
                local_1b = 0;
                local_18 = 1;
                local_14 = 1;
                iVar2 = FUN_00118bdc(DAT_00143c18,&local_28);
                if (iVar2 == 0) {
                  FUN_00118cc4(FUN_00114788);
                  FUN_0010899c(&DAT_001510d8);
                  DAT_0014b494 = 2;
                }
                else {
                  FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125900,"Preamble");
                  FUN_00105fdc("open device \"%s\" failed\n",DAT_00143c18);
                  FUN_00104d20(0xffffffff,0);
                  FUN_00108a1c(&DAT_001510d8);
                  DAT_0014b494 = 0;
                }
              }
            }
            if (DAT_0014b494 != 2) break;
            *param_1 = 0x82;
LAB_00116190:
            iVar2 = FUN_00108958(&DAT_001510d8);
            if (iVar2 == 0) {
              return 0;
            }
            local_10 = malloc(5);
            if (local_10 == (void *)0x0) {
              FUN_00105fdc("[%-4s: %-10s] ",&DAT_00125938,"Preamble");
              FUN_00105fdc("out of memory\n");
              FUN_0010899c(&DAT_001510d8);
            }
            else {
              memcpy(local_10,&DAT_001258e0,4);
              *(undefined1 *)((long)local_10 + 4) = 0x7e;
              iVar2 = FUN_00118ce8(local_10,5);
              if (iVar2 < 0) {
                FUN_00104d20(0xffffffff,0);
                FUN_00108a1c(&DAT_001510d8);
                DAT_0014b494 = 0;
                free(local_10);
              }
              else {
                FUN_0010899c(&DAT_001510d8);
              }
            }
          }
          if (DAT_0014b494 != 3) break;
          FUN_00108a1c(&DAT_001510d8);
        }
      } while (DAT_0014b494 != 4);
      if (DAT_00143c24 != '\0') {
        FUN_001051b4();
      }
      FUN_00104f40();
      FUN_00108a1c(&DAT_001510d8);
      FUN_00105a64();
      FUN_00118b38();
      FUN_00104df0(0,0);
    }
  }
  else {
    if (uVar1 == 100) goto LAB_00116030;
    if (uVar1 == 0x82) goto LAB_00116190;
  }
  *param_1 = 0;
  return 3;
}

