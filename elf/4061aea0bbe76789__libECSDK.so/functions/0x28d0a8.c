// 功能：功能未能确认；可见对 CompressedDomainNameLength、DomainNameLengthLimit 的调用。
// rea decompile_all
// name: GetRDLength
// address: 0x28d0a8
// body: available
// range: 0x28d0a8-0x28d3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28d32c to 0x1e9c60 CompressedDomainNameLength (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x28d3b4 to 0x1edb20 DomainNameLengthLimit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong GetRDLength(long param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  uVar5 = 0;
  if (param_2 != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x20);
  }
  if (*(short *)(param_1 + 4) == 0xff) {
    return (ulong)*(ushort *)(param_1 + 0xc);
  }
  uVar1 = *(ushort *)(param_1 + 2);
  lVar7 = *(long *)(param_1 + 0x28);
  if (uVar1 < 0x15) {
    if (0x12 < uVar1) goto LAB_0028d1e8;
    if (uVar1 == 0xc) {
LAB_0028d314:
      uVar4 = CompressedDomainNameLength(lVar7 + 4,uVar5);
      return uVar4;
    }
    if (uVar1 < 0xd) {
      if (uVar1 == 5) goto LAB_0028d314;
      if (uVar1 < 6) {
        if (uVar1 == 1) {
          return 4;
        }
        if (uVar1 == 2) goto LAB_0028d314;
      }
      else {
        if (uVar1 == 6) {
          uVar3 = CompressedDomainNameLength(lVar7 + 4,uVar5);
          uVar2 = CompressedDomainNameLength(lVar7 + 0x104,uVar5);
          return (ulong)((uVar3 & 0xffff) + (uVar2 & 0xffff) + 0x14 & 0xffff);
        }
        if (uVar1 == 10) goto LAB_0028d1e8;
      }
    }
    else {
      if (uVar1 == 0x10) goto LAB_0028d1e8;
      if (uVar1 < 0x11) {
        if (uVar1 == 0xd) {
          return (ulong)((uint)*(byte *)(lVar7 + 4 + (long)(int)(*(byte *)(lVar7 + 4) + 1)) +
                        *(byte *)(lVar7 + 4) + 2);
        }
        if (uVar1 == 0xf) {
LAB_0028d338:
          uVar3 = CompressedDomainNameLength(lVar7 + 6,uVar5);
          return (ulong)((uVar3 & 0xffff) + 2 & 0xffff);
        }
      }
      else {
        if (uVar1 == 0x11) {
          uVar3 = CompressedDomainNameLength(lVar7 + 4,uVar5);
          uVar2 = CompressedDomainNameLength(lVar7 + 0x104,uVar5);
          return (ulong)((uVar3 & 0xffff) + (uVar2 & 0xffff) & 0xffff);
        }
        if (uVar1 == 0x12) goto LAB_0028d338;
      }
    }
  }
  else {
    if (uVar1 == 0x24) goto LAB_0028d338;
    if (uVar1 < 0x25) {
      if (uVar1 == 0x1c) {
        return 0x10;
      }
      if (uVar1 < 0x1d) {
        if (uVar1 == 0x15) goto LAB_0028d338;
        if (uVar1 == 0x1a) {
          uVar3 = CompressedDomainNameLength(lVar7 + 6,uVar5);
          uVar2 = CompressedDomainNameLength(lVar7 + 0x106,uVar5);
          return (ulong)((uVar3 & 0xffff) + (uVar2 & 0xffff) + 2 & 0xffff);
        }
      }
      else {
        if (uVar1 == 0x1d) goto LAB_0028d1e8;
        if (uVar1 == 0x21) {
          uVar3 = CompressedDomainNameLength(lVar7 + 10,uVar5);
          return (ulong)((uVar3 & 0xffff) + 6 & 0xffff);
        }
      }
    }
    else {
      if (uVar1 == 0x2f) {
        lVar6 = 0x20;
        do {
          if (*(char *)(lVar7 + lVar6 + 3) != '\0') {
            uVar3 = 2;
            if (param_2 == 0) {
              uVar3 = DomainNameLengthLimit
                                (*(long *)(param_1 + 0x20),*(long *)(param_1 + 0x20) + 0x100);
              uVar3 = uVar3 & 0xffff;
            }
            return (ulong)(uVar3 + (int)lVar6 + 2 & 0xffff);
          }
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
        if (param_2 == 0) {
          uVar4 = DomainNameLengthLimit(*(long *)(param_1 + 0x20),*(long *)(param_1 + 0x20) + 0x100)
          ;
          return uVar4;
        }
        return 2;
      }
      if (uVar1 < 0x30) {
        if (uVar1 == 0x27) goto LAB_0028d314;
        if (uVar1 == 0x29) goto LAB_0028d1e8;
      }
      else if ((uVar1 == 0x31) || (uVar1 == 0xfa)) goto LAB_0028d1e8;
    }
  }
  debugf_("Warning! Don\'t know how to get length of resource type %d",uVar1);
LAB_0028d1e8:
  return (ulong)*(ushort *)(param_1 + 0xc);
}

