// 功能：功能未能确认；可见对 read_uint16、SIG_FlushToL2H 的调用。
// rea decompile_all
// name: SIG_ConfigParallelise
// address: 0x4da7ac
// body: available
// range: 0x4da7ac-0x4dabf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SIG_ConfigParallelise(long *param_1,ushort *param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  ushort uVar6;
  long lVar7;
  byte *pbVar8;
  byte *__src;
  
  if (1 < *param_2) {
    pbVar8 = (byte *)*param_1;
    uVar6 = *param_2 - 2;
    bVar2 = pbVar8[1];
    if (uVar6 < bVar2) {
      *param_2 = uVar6;
    }
    else {
      *param_2 = uVar6 - bVar2;
      __src = pbVar8 + 2;
      bVar1 = *pbVar8;
      *param_1 = (long)__src;
      switch(bVar1 & 0x7f) {
      case 1:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 2) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          uVar6 = read_uint16(param_1);
          param_3[8] = uVar6;
          return 1;
        }
        break;
      case 2:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 2) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          read_uint16(param_1);
          uVar6 = SIG_FlushToL2H();
          param_3[9] = uVar6;
          return 1;
        }
        break;
      case 3:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 0x16) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          lVar7 = *(long *)(param_3 + 0xc);
          if (lVar7 == 0) {
            lVar7 = CsrPmemAlloc(0x18);
            *(long *)(param_3 + 0xc) = lVar7;
          }
          read_uints(param_1,0x43a2,lVar7,lVar7 + 1,lVar7 + 4,lVar7 + 8,lVar7 + 0xc,lVar7 + 0x10,
                     lVar7 + 0x14);
          return 1;
        }
        break;
      case 4:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 9) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          lVar7 = *(long *)(param_3 + 0x10);
          if (lVar7 == 0) {
            lVar7 = CsrPmemAlloc(10);
            *(long *)(param_3 + 0x10) = lVar7;
          }
          read_uints(param_1,0x4163,lVar7,lVar7 + 1,lVar7 + 2,lVar7 + 4,lVar7 + 6,lVar7 + 8);
          return 1;
        }
        break;
      case 5:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 1) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          uVar5 = read_uint8(param_1);
          *(undefined1 *)(param_3 + 0x14) = uVar5;
          return 1;
        }
        break;
      case 6:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 0x10) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          lVar7 = *(long *)(param_3 + 0x18);
          if (lVar7 == 0) {
            lVar7 = CsrPmemAlloc(0x10);
            *(long *)(param_3 + 0x18) = lVar7;
          }
          read_uints(param_1,0x6d22,lVar7,lVar7 + 1,lVar7 + 2,lVar7 + 4,lVar7 + 8,lVar7 + 0xc);
          return 1;
        }
        break;
      case 7:
        bVar2 = *pbVar8;
        if (pbVar8[1] == 2) {
          uVar6 = (ushort)(1 << (ulong)((bVar2 & 0xffffff7f) - 1 & 0x1f));
          *param_3 = uVar6 | *param_3;
          if ((char)bVar2 < '\0') {
            param_3[1] = uVar6 | param_3[1];
          }
          uVar6 = read_uint16(param_1);
          param_3[0x1c] = uVar6;
          return 1;
        }
        break;
      default:
        bVar3 = (byte)param_3[2];
        if ((int)(bVar2 + 1) < (int)(0xff - (uint)bVar3)) {
          cVar4 = bVar2 + bVar3 + 2;
          lVar7 = host_xprealloc(*(undefined8 *)(param_3 + 4),bVar3,cVar4);
          if (lVar7 == 0) {
            __src = (byte *)*param_1;
          }
          else {
            *(byte *)(lVar7 + (ulong)(byte)param_3[2]) = bVar1;
            *(byte *)(lVar7 + (ulong)(byte)param_3[2] + 1) = bVar2;
            memcpy((void *)(lVar7 + (ulong)(byte)param_3[2] + 2),__src,(ulong)bVar2);
            *(long *)(param_3 + 4) = lVar7;
            *(char *)(param_3 + 2) = cVar4;
            __src = (byte *)*param_1;
          }
        }
        *param_1 = (long)(__src + bVar2);
        return 1;
      }
    }
  }
  return 0;
}

