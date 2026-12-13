// 功能：功能未能确认；可见对 CsrBtScDbRead、tbdaddr_eq_bd_addr 的调用。
// rea decompile_all
// name: CsrBtScSmKeyRequestIndHandler
// address: 0x3d19e0
// body: available
// range: 0x3d19e0-0x3d1c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScSmKeyRequestIndHandler(long param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  long lVar6;
  undefined1 auStack_c0 [8];
  char local_b8;
  undefined8 local_b6;
  undefined8 uStack_ae;
  byte local_5b;
  char local_5a;
  ushort local_58;
  undefined8 local_56;
  undefined8 uStack_4e;
  undefined8 local_46;
  ushort local_3e;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  undefined8 uStack_24;
  undefined4 local_1c;
  ushort local_18;
  undefined4 local_14;
  ushort local_e;
  
  lVar6 = *(long *)(param_1 + 0x20);
  cVar1 = CsrBtScDbRead(lVar6 + 8,auStack_c0);
  if ((cVar1 == '\0') || (local_5a != *(char *)(lVar6 + 4))) {
    cVar1 = tbdaddr_eq_bd_addr(lVar6 + 4,*(undefined1 *)(param_1 + 100),param_1 + 0x5c);
    if ((cVar1 == '\0') || (*(char *)(param_1 + 4) != '\b')) {
      uVar2 = (uint)*(ushort *)(lVar6 + 0x10);
      local_e = 0;
      uVar3 = *(uint *)(lVar6 + 0x14);
    }
    else {
      local_e = *(ushort *)(param_1 + 0x15c);
      uVar2 = (uint)*(ushort *)(lVar6 + 0x10);
      uVar3 = *(uint *)(lVar6 + 0x14);
    }
  }
  else {
    uVar2 = (uint)*(ushort *)(lVar6 + 0x10);
    if (((*(ushort *)(lVar6 + 0x10) >> 2 & 1) == 0) || ((local_e >> 2 & 1) != 0)) {
      uVar3 = *(uint *)(lVar6 + 0x14);
      if (uVar3 == 3) {
        if (((local_58 >> 3 & 1) != 0) && (((local_18 ^ *(ushort *)(lVar6 + 0x18)) & 0x3fff) == 0))
        {
          puVar5 = (ushort *)CsrPmemAlloc(2);
          uVar4 = 2;
          *puVar5 = local_18;
          cVar1 = *(char *)(param_1 + 4);
joined_r0x003d1c54:
          if (cVar1 == '\x01') {
            *(undefined1 *)(param_1 + 0x160) = 1;
            *(undefined1 *)(param_1 + 0x39) = 0xb;
          }
          goto LAB_003d1b58;
        }
      }
      else if (uVar3 < 4) {
        if (uVar3 == 1) {
          if (local_b8 != '\0') {
            puVar5 = (ushort *)CsrPmemAlloc(0x12);
            uVar4 = 0x12;
            *puVar5 = (ushort)local_5b;
            *(undefined8 *)(puVar5 + 1) = local_b6;
            *(undefined8 *)(puVar5 + 5) = uStack_ae;
            goto LAB_003d1b58;
          }
        }
        else if ((uVar3 == 2) && ((local_58 & 1) != 0)) {
          puVar5 = (ushort *)CsrPmemAlloc(0x1a);
          uVar4 = 0x1a;
          *(undefined8 *)puVar5 = local_56;
          *(undefined8 *)(puVar5 + 4) = uStack_4e;
          *(undefined8 *)(puVar5 + 8) = local_46;
          puVar5[0xc] = local_3e;
          cVar1 = *(char *)(param_1 + 4);
          goto joined_r0x003d1c54;
        }
      }
      else if (uVar3 == 5) {
        if ((local_58 >> 1 & 1) != 0) {
          puVar5 = (ushort *)CsrPmemAlloc(0x10);
          uVar4 = 0x10;
          *(undefined8 *)puVar5 = local_3c;
          *(undefined8 *)(puVar5 + 4) = uStack_34;
          goto LAB_003d1b58;
        }
      }
      else if (uVar3 < 5) {
        if ((local_58 >> 2 & 1) != 0) {
          puVar5 = (ushort *)CsrPmemAlloc(0x14);
          uVar4 = 0x14;
          *(undefined8 *)puVar5 = local_2c;
          *(undefined8 *)(puVar5 + 4) = uStack_24;
          *(undefined4 *)(puVar5 + 8) = local_1c;
          *(undefined4 *)(puVar5 + 8) = local_14;
          goto LAB_003d1b58;
        }
      }
      else if ((uVar3 == 0x103) && ((local_58 >> 3 & 1) != 0)) {
        puVar5 = (ushort *)CsrPmemAlloc(2);
        uVar4 = 2;
        *puVar5 = local_18;
LAB_003d1b58:
        uVar3 = *(uint *)(lVar6 + 0x14);
        *(uint *)(param_1 + 0x11c) = (uint)*(ushort *)(lVar6 + 0x10);
        goto LAB_003d1a5c;
      }
    }
    else {
      uVar3 = *(uint *)(lVar6 + 0x14);
    }
  }
  *(uint *)(param_1 + 0x11c) = uVar2;
  puVar5 = (ushort *)0x0;
  uVar4 = 2;
  if (uVar3 != 3) {
    uVar4 = 0;
  }
LAB_003d1a5c:
  CsrBtCmSmKeyRequestRes_struct(lVar6 + 8,local_e,uVar3,uVar4,puVar5,*(undefined1 *)(lVar6 + 4));
  CsrBtCmPutMessageDownstream();
  return;
}

