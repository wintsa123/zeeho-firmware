// 功能：功能未能确认；可见对 xtables_option_parse、strchr 的调用。
// rea decompile_all
// name: FUN_0010146c
// address: 0x10146c
// body: available
// range: 0x10146c-0x10169b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de7ad289fff4110f97de3dbdfd47cbff24dca5a83d018d5569ba7598e28b8b30
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010146c(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  size_t sVar4;
  code *pcVar5;
  long lVar6;
  char *__s;
  undefined8 uVar7;
  
  lVar6 = param_1[3];
  xtables_option_parse();
  switch(*(undefined4 *)(param_1[2] + 0xc)) {
  case 0:
    uVar2 = *(uint *)(lVar6 + 0x28) | 1;
    break;
  case 1:
    uVar2 = *(uint *)(lVar6 + 0x28) | 2;
    break;
  case 2:
    uVar2 = (*(uint *)(param_1 + 5) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 5) & 0xff00ff) << 8;
    *(uint *)(lVar6 + 0x24) = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = *(uint *)(lVar6 + 0x28) | 4;
    break;
  case 3:
    uVar2 = (*(uint *)(param_1 + 5) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 5) & 0xff00ff) << 8;
    *(uint *)(lVar6 + 0x20) = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar2 = *(uint *)(lVar6 + 0x28) | 8;
    break;
  case 4:
    *(ushort *)(lVar6 + 0x24) = *(ushort *)(param_1 + 5) >> 8 | *(ushort *)(param_1 + 5) << 8;
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x10;
    break;
  case 5:
    *(ushort *)(lVar6 + 0x26) = *(ushort *)(param_1 + 5) >> 8 | *(ushort *)(param_1 + 5) << 8;
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x20;
    break;
  case 6:
    *(ushort *)(lVar6 + 0x20) = *(ushort *)(param_1 + 5) >> 8 | *(ushort *)(param_1 + 5) << 8;
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x40;
    break;
  case 7:
    *(ushort *)(lVar6 + 0x22) = *(ushort *)(param_1 + 5) >> 8 | *(ushort *)(param_1 + 5) << 8;
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x80;
    break;
  case 8:
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x100;
    break;
  case 9:
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x200;
    break;
  case 10:
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x400;
    break;
  case 0xb:
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x800;
    break;
  case 0xc:
    uVar2 = *(uint *)(lVar6 + 0x28) | 0x1000;
    break;
  case 0xd:
    __s = (char *)*param_1;
    uVar7 = param_1[3];
    do {
      pcVar3 = strchr(__s,0x2c);
      if (pcVar3 == (char *)0x0) {
        if (*__s != '\0') {
          sVar4 = strlen(__s);
          iVar1 = FUN_001012ac(__s,sVar4,uVar7,param_1 + 4);
          if (iVar1 == 0) {
            pcVar5 = *(code **)(_xt_params + 0x28);
            pcVar3 = __s;
            goto LAB_00101518;
          }
          goto switchD_001014b0_default;
        }
        (**(code **)(_xt_params + 0x28))
                  (2,
                   "\"--hmark-tuple\" requires a list of types with no spaces, e.g. src,dst,sport,dport,proto"
                  );
      }
      if (__s == pcVar3) goto LAB_00101504;
      iVar1 = FUN_001012ac(__s,(long)pcVar3 - (long)__s,uVar7,param_1 + 4);
      if (iVar1 == 0) {
        do {
          pcVar3 = __s;
LAB_00101504:
          pcVar5 = *(code **)(_xt_params + 0x28);
LAB_00101518:
          (*pcVar5)(2,"Bad type \"%s\"",pcVar3);
        } while( true );
      }
      __s = pcVar3 + 1;
    } while( true );
  default:
    goto switchD_001014b0_default;
  }
  *(uint *)(lVar6 + 0x28) = uVar2;
switchD_001014b0_default:
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1 << (ulong)(*(uint *)(param_1[2] + 0xc) & 0x1f)
  ;
  return;
}

