// 功能：功能未能确认；可见对 __errno_location、memcmp 的调用。
// rea decompile_all
// name: FUN_00121350
// address: 0x121350
// body: available
// range: 0x121350-0x12167b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00121350(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  undefined8 *puVar9;
  void *__s1;
  uint *puVar10;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined7 *puVar13;
  void *__s1_00;
  int iVar14;
  uint local_18;
  int local_14;
  undefined7 local_10;
  undefined4 uStack_9;
  
  lVar6 = FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x200);
  if ((lVar6 == 0) ||
     (lVar8 = FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x200), lVar8 == 0)) {
LAB_00121388:
    piVar7 = __errno_location();
    if (*piVar7 == 0) {
      return 1;
    }
    return -*piVar7;
  }
  iVar5 = FUN_001210c4(param_1,*(undefined4 *)(param_2 + 8),lVar6,lVar8,&local_18,&local_14);
  if (iVar5 == 0) {
    return 1;
  }
  uVar3 = *(ushort *)(lVar6 + 0xe);
  uVar1 = (uint)*(ushort *)(lVar6 + 0xb);
  if (*(short *)(lVar6 + 0x16) == 0) {
    iVar5 = *(int *)(lVar8 + 0x24);
    if (iVar5 == 0) {
      return 0;
    }
    iVar14 = 100;
    uVar2 = *(uint *)(lVar8 + 0x2c);
    uVar4 = *(byte *)(lVar8 + 0xd) * uVar1;
    while ((uVar2 != 0 && uVar2 < uVar1 * iVar5 >> 2 && (iVar14 = iVar14 + -1, iVar14 != 0))) {
      puVar9 = (undefined8 *)
               FUN_00120f1c(param_1,(ulong)((uint)uVar3 + local_14 +
                                           (uVar2 - 2) * (uint)*(byte *)(lVar8 + 0xd)) *
                                    (ulong)uVar1,uVar4 >> 5);
      if (puVar9 != (undefined8 *)0x0) {
        puVar13 = &local_10;
        local_10 = (undefined7)*puVar9;
        uStack_9 = *(undefined4 *)((long)puVar9 + 7);
        goto LAB_00121590;
      }
      puVar10 = (uint *)FUN_0010fa74(param_1,(ulong)uVar2 * 4 + (ulong)uVar1 * (ulong)(uint)uVar3,
                                     uVar4);
      if (puVar10 == (uint *)0x0) break;
      uVar2 = *puVar10 & 0xfffffff;
    }
    puVar13 = (undefined7 *)0x0;
LAB_00121590:
    __s1_00 = (void *)(lVar8 + 0x47);
    puVar12 = (undefined1 *)(lVar8 + 0x43);
    if (*(ushort *)(lVar8 + 0x30) != 0) {
      __s1 = (void *)FUN_0010fa74(param_1,uVar1 * *(ushort *)(lVar8 + 0x30),0x200);
      if (__s1 == (void *)0x0) goto LAB_00121388;
      iVar5 = memcmp(__s1,&DAT_001391f9,4);
      if (((iVar5 != 0) && (iVar5 = memcmp(__s1,&DAT_001391fe,4), iVar5 != 0)) &&
         (iVar5 = memcmp(__s1,&DAT_00139156,4), iVar5 != 0)) {
        return 1;
      }
      iVar5 = memcmp((void *)((long)__s1 + 0x1e4),&DAT_00139203,4);
      if ((iVar5 != 0) && (iVar5 = memcmp((void *)((long)__s1 + 0x1e4),&DAT_00139156,4), iVar5 != 0)
         ) {
        return 1;
      }
    }
    puVar11 = &UNK_001391ed;
  }
  else {
    puVar9 = (undefined8 *)
             FUN_00120f1c(param_1,((uint)uVar3 + local_14) * uVar1,*(undefined2 *)(lVar8 + 0x11));
    puVar13 = (undefined7 *)0x0;
    if (puVar9 != (undefined8 *)0x0) {
      local_10 = (undefined7)*puVar9;
      uStack_9 = *(undefined4 *)((long)puVar9 + 7);
      puVar13 = &local_10;
    }
    FUN_0011028c(param_1,"SEC_TYPE",&DAT_001391f3,6);
    __s1_00 = (void *)(lVar6 + 0x2b);
    puVar12 = (undefined1 *)(lVar6 + 0x27);
    if (local_18 < 0xff4) {
      puVar11 = &UNK_001391e7;
    }
    else {
      puVar11 = &UNK_001391e1;
      if (0xfff3 < local_18) {
        puVar11 = (undefined *)0x0;
      }
    }
  }
  iVar5 = memcmp(__s1_00,"NO NAME    ",0xb);
  if (iVar5 != 0) {
    FUN_0011e944(param_1,"LABEL_FATBOOT",__s1_00,0xb);
  }
  if (puVar13 != (undefined7 *)0x0) {
    FUN_0011eae0(param_1,puVar13,0xb);
  }
  FUN_0011ecac(param_1,puVar12,4,"%02X%02X-%02X%02X",puVar12[3],puVar12[2],puVar12[1],*puVar12);
  if (puVar11 != (undefined *)0x0) {
    FUN_0011e844(param_1,puVar11);
  }
  return 0;
}

