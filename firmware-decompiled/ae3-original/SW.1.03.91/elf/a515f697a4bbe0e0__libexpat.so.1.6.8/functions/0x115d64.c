// 功能：功能未能确认；可见对 XmlUtf8Encode 的调用。
// rea decompile_all
// name: XmlInitUnknownEncoding
// address: 0x115d64
// body: available
// range: 0x115d64-0x115fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long XmlInitUnknownEncoding(long param_1,long param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  
  lVar7 = 0;
  do {
    *(undefined1 *)(param_1 + lVar7) = (&DAT_0012d530)[lVar7];
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x1d0);
  lVar7 = 0;
  do {
    if (((&DAT_0012d5b8)[lVar7] != '\0' && (&DAT_0012d5b8)[lVar7] != '\x1c') &&
       (*(int *)(param_2 + lVar7 * 4) != (int)lVar7)) {
      return 0;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x80);
  puVar8 = (undefined1 *)(param_1 + 0x3e0);
  lVar7 = 0;
  do {
    uVar5 = *(uint *)(param_2 + lVar7 * 4);
    if (uVar5 == 0xffffffff) {
      *(undefined1 *)(param_1 + lVar7 + 0x88) = 1;
      *(undefined2 *)(param_1 + lVar7 + lVar7 + 0x1e0) = 0xffff;
      *puVar8 = 1;
LAB_00115e54:
      puVar8[1] = 0;
    }
    else if ((int)uVar5 < 0) {
      if (((int)uVar5 < -4) || (param_3 == 0)) {
        return 0;
      }
      *(char *)(param_1 + lVar7 + 0x88) = '\x03' - (char)uVar5;
      *puVar8 = 0;
      *(undefined2 *)(param_1 + lVar7 + lVar7 + 0x1e0) = 0;
    }
    else {
      if ((int)uVar5 < 0x80) {
        cVar1 = (&DAT_0012d5b8)[(int)uVar5];
        if ((cVar1 != '\0' && cVar1 != '\x1c') && (uVar5 != (uint)lVar7)) {
          return 0;
        }
        *(char *)(param_1 + lVar7 + 0x88) = cVar1;
        lVar4 = param_1 + lVar7 + lVar7;
        *puVar8 = 1;
        puVar8[1] = (char)uVar5;
        if (uVar5 == 0) {
          uVar5 = 0xffff;
        }
      }
      else {
        iVar3 = FUN_00110588(uVar5);
        if (iVar3 < 0) {
          *(undefined1 *)(param_1 + lVar7 + 0x88) = 0;
          *(undefined2 *)(param_1 + lVar7 + lVar7 + 0x1e0) = 0xffff;
          *puVar8 = 1;
          goto LAB_00115e54;
        }
        if (0xffff < (int)uVar5) {
          return 0;
        }
        uVar6 = uVar5 >> 5 & 7;
        if ((*(uint *)(&DAT_00118b78 +
                      (long)(int)(uVar6 + (uint)(byte)(&DAT_00119178)[(int)uVar5 >> 8] * 8) * 4) >>
             (ulong)(uVar5 & 0x1f) & 1) == 0) {
          if ((*(uint *)(&DAT_00118b78 +
                        (long)(int)(uVar6 + (uint)(byte)(&DAT_00119078)[(int)uVar5 >> 8] * 8) * 4)
               >> (ulong)(uVar5 & 0x1f) & 1) == 0) {
            uVar2 = 0x1c;
          }
          else {
            uVar2 = 0x1a;
          }
        }
        else {
          uVar2 = 0x16;
        }
        *(undefined1 *)(param_1 + lVar7 + 0x88) = uVar2;
        uVar2 = XmlUtf8Encode(uVar5,puVar8 + 1);
        *puVar8 = uVar2;
        lVar4 = param_1 + lVar7 * 2;
      }
      *(short *)(lVar4 + 0x1e0) = (short)uVar5;
    }
    lVar7 = lVar7 + 1;
    puVar8 = puVar8 + 4;
    if (lVar7 == 0x100) {
      *(long *)(param_1 + 0x1d0) = param_3;
      *(undefined8 *)(param_1 + 0x1d8) = param_4;
      if (param_3 != 0) {
        *(undefined1 **)(param_1 + 0x188) = &LAB_00110850;
        *(undefined1 **)(param_1 + 400) = &LAB_00110850;
        *(undefined1 **)(param_1 + 0x198) = &LAB_00110850;
        *(undefined1 **)(param_1 + 0x1a0) = &LAB_001108a8;
        *(undefined1 **)(param_1 + 0x1a8) = &LAB_001108a8;
        *(undefined1 **)(param_1 + 0x1b0) = &LAB_001108a8;
        *(undefined1 **)(param_1 + 0x1b8) = &LAB_00110900;
        *(undefined1 **)(param_1 + 0x1c0) = &LAB_00110900;
        *(undefined1 **)(param_1 + 0x1c8) = &LAB_00110900;
      }
      *(code **)(param_1 + 0x70) = FUN_00115c08;
      *(undefined1 **)(param_1 + 0x78) = &LAB_00110930;
      return param_1;
    }
  } while( true );
}

