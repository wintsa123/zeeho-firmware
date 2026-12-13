// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00422e0c
// address: 0x422e0c
// body: available
// range: 0x422e0c-0x4231eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00422e0c(long param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  code *pcVar8;
  
  if (((param_3 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_004231c0:
    (**(code **)(param_1 + 0x98))(param_1,"[|chdlc]");
    return (int)*(undefined8 *)(param_1 + 0x80) - (int)param_2;
  }
  uVar4 = CONCAT11(param_2[2],param_2[3]);
  if (*(int *)(param_1 + 4) != 0) {
    pcVar8 = *(code **)(param_1 + 0x98);
    uVar5 = FUN_0046c6ac(&DAT_0047bf10,"0x%02x",*param_2);
    uVar6 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown",uVar4);
    (*pcVar8)(param_1,"%s, ethertype %s (0x%04x), length %u: ",uVar5,uVar6,uVar4,param_3);
  }
  uVar3 = param_3 - 4;
  puVar7 = param_2 + 4;
  if (uVar4 == 0x86dd) {
    FUN_00435310(param_1,puVar7,uVar3);
    return 4;
  }
  if (0x86dd < uVar4) {
    if (0x8846 < uVar4) {
      if (uVar4 < 0x8849) {
        FUN_00448e1c(param_1,puVar7,uVar3);
        return 4;
      }
      if (uVar4 == 0xfefe) {
        if (((1 < uVar3) && (1 < *(ulong *)(param_1 + 0x80))) &&
           (puVar7 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
          if ((byte)(param_2[5] + 0x7f) < 3) {
            uVar3 = param_3 - 5;
            puVar7 = param_2 + 5;
          }
          FUN_0043b86c(param_1,puVar7,uVar3);
          return 4;
        }
        goto LAB_004231c0;
      }
    }
LAB_00422ee8:
    if (*(int *)(param_1 + 4) == 0) {
      (**(code **)(param_1 + 0x98))(param_1,"unknown CHDLC protocol (0x%04x)",uVar4);
      return 4;
    }
    return 4;
  }
  if (uVar4 == 0x800) {
    FUN_00434280(param_1,puVar7,uVar3);
    return 4;
  }
  if (uVar4 != 0x8035) goto LAB_00422ee8;
  (**(code **)(param_1 + 0x98))(param_1,"SLARP (length: %u), ",uVar3);
  if (((uVar3 < 0xe) || (*(ulong *)(param_1 + 0x80) < 0xe)) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 0xe) < puVar7)) {
LAB_00423188:
    (**(code **)(param_1 + 0x98))(param_1,"[|slarp]");
    return 4;
  }
  pcVar8 = *(code **)(param_1 + 0x98);
  uVar1 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (uVar1 == 1) {
    uVar5 = FUN_00410814(param_1,param_2 + 8);
    uVar6 = FUN_00410814(param_1,param_2 + 0xc);
    (*pcVar8)(param_1,"reply %s/%s",uVar5,uVar6);
LAB_00423058:
    if (0x12 < uVar3) goto LAB_00423060;
  }
  else {
    if (uVar1 == 0) {
      (*pcVar8)(param_1,"request");
      goto LAB_00423058;
    }
    if (uVar1 == 2) {
      uVar1 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
      uVar2 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      (*pcVar8)(param_1,"keepalive: mineseen=0x%08x, yourseen=0x%08x, reliability=0x%04x",
                uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10,
                CONCAT11(param_2[0x10],param_2[0x11]));
      if (0x11 < uVar3) {
        puVar7 = param_2 + 0x12;
        if ((*(ulong *)(param_1 + 0x80) < 4) ||
           ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < puVar7)) goto LAB_00423188;
        uVar1 = (*(uint *)(param_2 + 0x12) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x12) & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,", link uptime=%ud%uh%um%us",uVar1 / 86400000,
                   uVar1 / 3600000 + (uVar1 / 86400000) * -0x18,
                   uVar1 / 60000 + (uVar1 / 3600000) * -0x3c,uVar1 / 1000 + (uVar1 / 60000) * -0x3c)
        ;
      }
      goto LAB_00423058;
    }
    (*pcVar8)(param_1,"0x%02x unknown");
    if (*(int *)(param_1 + 0x28) < 2) {
      FUN_0046c5d8(param_1,param_2 + 8,&LAB_00489964_3,param_3 - 8);
      goto LAB_00423058;
    }
    if (uVar3 < 0x13) goto LAB_0042308c;
LAB_00423060:
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,", (trailing junk: %d bytes)",param_3 - 0x16);
    }
  }
  if (*(int *)(param_1 + 0x28) < 2) {
    return 4;
  }
LAB_0042308c:
  FUN_0046c5d8(param_1,puVar7 + 4,&LAB_00489964_3,param_3 - 8);
  return 4;
}

