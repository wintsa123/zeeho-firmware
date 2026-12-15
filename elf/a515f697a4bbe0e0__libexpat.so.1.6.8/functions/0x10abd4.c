// 功能：功能未能确认；可见对 XmlPrologStateInitExternalEntity、XML_ParserFree 的调用。
// rea decompile_all
// name: XML_ExternalEntityParserCreate
// address: 0x10abd4
// body: available
// range: 0x10abd4-0x10b173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * XML_ExternalEntityParserCreate(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined8 uVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long *plVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  undefined8 *puVar35;
  long lVar36;
  long *plVar37;
  long lVar38;
  long local_10;
  long local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    return (long *)0x0;
  }
  lVar15 = param_1[0x12];
  lVar16 = param_1[0x13];
  lVar17 = param_1[0x14];
  lVar18 = param_1[0x17];
  lVar19 = param_1[0x18];
  lVar20 = param_1[0x19];
  lVar21 = param_1[0x1a];
  lVar22 = param_1[0x1b];
  lVar23 = param_1[0x1c];
  lVar24 = param_1[0x1e];
  lVar25 = param_1[0x1f];
  lVar26 = param_1[0x20];
  lVar27 = param_1[0x21];
  lVar36 = param_1[0xd];
  lVar12 = param_1[0xe];
  lVar10 = param_1[0xf];
  lVar33 = param_1[0x10];
  lVar38 = param_1[0x11];
  lVar34 = param_1[0x54];
  lVar28 = param_1[0x22];
  lVar29 = param_1[0x23];
  lVar30 = param_1[0x51];
  plVar31 = (long *)param_1[1];
  uVar5 = *(undefined1 *)(param_1 + 0x49);
  uVar3 = *(undefined4 *)((long)param_1 + 0x394);
  uVar4 = *(undefined4 *)(param_1 + 0x41);
  uVar6 = *(undefined1 *)((long)param_1 + 0x1c9);
  lVar32 = param_1[0x73];
  plVar37 = (long *)*param_1;
  puVar35 = (undefined8 *)param_1[0x1d];
  lVar1 = lVar34;
  if (param_2 != 0) {
    lVar1 = 0;
  }
  if (*(char *)(param_1 + 0x39) == '\0') {
    plVar9 = (long *)0x0;
  }
  else {
    plVar9 = &local_10;
    local_10 = CONCAT71(local_10._1_7_,*(undefined1 *)((long)param_1 + 0x37c));
  }
  plVar9 = (long *)FUN_0010a948(param_3,param_1 + 3,plVar9,lVar1);
  if (plVar9 == (long *)0x0) {
    return (long *)0x0;
  }
  plVar9[0x11] = lVar38;
  plVar9[0x12] = lVar15;
  plVar9[0x13] = lVar16;
  plVar9[0x14] = lVar17;
  plVar9[0x17] = lVar18;
  plVar9[0x18] = lVar19;
  plVar9[0x19] = lVar20;
  plVar9[0x1a] = lVar21;
  plVar9[0x1b] = lVar22;
  plVar9[0x1c] = lVar23;
  plVar9[0x1e] = lVar24;
  plVar9[0x1f] = lVar25;
  plVar9[0x20] = lVar26;
  plVar9[0xd] = lVar36;
  plVar9[0xe] = lVar12;
  plVar9[0xf] = lVar10;
  plVar9[0x10] = lVar33;
  plVar9[0x21] = lVar27;
  plVar9[0x22] = lVar28;
  plVar9[0x23] = lVar29;
  plVar9[0x51] = lVar30;
  *plVar9 = (long)plVar37;
  plVar2 = plVar9;
  if (plVar37 == plVar31) {
    plVar2 = plVar37;
  }
  plVar9[1] = (long)plVar2;
  if (param_1 != puVar35) {
    plVar9[0x1d] = (long)puVar35;
  }
  *(undefined1 *)(plVar9 + 0x49) = uVar5;
  *(undefined1 *)((long)plVar9 + 0x1c9) = uVar6;
  plVar9[0x73] = lVar32;
  *(undefined4 *)((long)plVar9 + 0x394) = uVar3;
  *(undefined4 *)(plVar9 + 0x41) = uVar4;
  plVar9[0x70] = (long)param_1;
  if (param_2 == 0) {
    *(undefined1 *)(plVar9 + 0x72) = 1;
    XmlPrologStateInitExternalEntity(plVar9 + 0x3e);
    pcVar14 = (code *)&LAB_0010a2cc;
LAB_0010b150:
    plVar9[0x42] = (long)pcVar14;
    return plVar9;
  }
  local_10 = *(long *)(lVar34 + 0x78);
  lVar36 = plVar9[0x54];
  lVar1 = lVar36 + 0xa0;
  local_8 = local_10 + *(long *)(lVar34 + 0x88) * 8;
  do {
    puVar35 = (undefined8 *)FUN_001046dc(&local_10);
    if (puVar35 == (undefined8 *)0x0) {
      local_10 = *(long *)(lVar34 + 0x50);
      local_8 = local_10 + *(long *)(lVar34 + 0x60) * 8;
      goto LAB_0010ae88;
    }
    lVar10 = FUN_00105608(lVar1,*puVar35);
  } while ((lVar10 != 0) && (lVar10 = FUN_00105168(param_1,lVar36 + 0x78,lVar10,0x10), lVar10 != 0))
  ;
  goto LAB_0010ae54;
LAB_0010ae88:
  puVar35 = (undefined8 *)FUN_001046dc(&local_10);
  if (puVar35 != (undefined8 *)0x0) {
    if ((*(long *)(lVar36 + 0xb8) == *(long *)(lVar36 + 0xb0)) &&
       (cVar7 = FUN_00105450(lVar1), cVar7 == '\0')) goto LAB_0010ae54;
    puVar11 = *(undefined1 **)(lVar36 + 0xb8);
    *(undefined1 **)(lVar36 + 0xb8) = puVar11 + 1;
    *puVar11 = 0;
    lVar10 = FUN_00105608(lVar1,*puVar35);
    if ((lVar10 == 0) || (lVar10 = FUN_00105168(param_1,lVar36 + 0x50,lVar10 + 1,0x18), lVar10 == 0)
       ) goto LAB_0010ae54;
    *(undefined1 *)(lVar10 + 0x10) = *(undefined1 *)(puVar35 + 2);
    if (puVar35[1] != 0) {
      *(undefined1 *)(lVar10 + 0x11) = *(undefined1 *)((long)puVar35 + 0x11);
      if ((undefined8 *)puVar35[1] == (undefined8 *)(lVar34 + 0x130)) {
        lVar12 = lVar36 + 0x130;
      }
      else {
        lVar12 = FUN_00105168(param_1,lVar36 + 0x78,*(undefined8 *)puVar35[1],0);
      }
      *(long *)(lVar10 + 8) = lVar12;
    }
    goto LAB_0010ae88;
  }
  local_10 = *(long *)(lVar34 + 0x28);
  local_8 = local_10 + *(long *)(lVar34 + 0x38) * 8;
  while (puVar35 = (undefined8 *)FUN_001046dc(&local_10), puVar35 != (undefined8 *)0x0) {
    lVar10 = FUN_00105608(lVar1,*puVar35);
    if ((lVar10 == 0) || (lVar10 = FUN_00105168(param_1,lVar36 + 0x28,lVar10,0x28), lVar10 == 0))
    goto LAB_0010ae54;
    if (*(int *)(puVar35 + 3) != 0) {
      lVar12 = (*(code *)plVar9[3])((long)*(int *)(puVar35 + 3) * 0x18);
      *(long *)(lVar10 + 0x20) = lVar12;
      if (lVar12 == 0) goto LAB_0010ae54;
    }
    if ((undefined8 *)puVar35[2] != (undefined8 *)0x0) {
      uVar13 = FUN_00105168(param_1,lVar36 + 0x50,*(undefined8 *)puVar35[2],0);
      *(undefined8 *)(lVar10 + 0x10) = uVar13;
    }
    uVar3 = *(undefined4 *)(puVar35 + 3);
    *(undefined4 *)(lVar10 + 0x18) = uVar3;
    *(undefined4 *)(lVar10 + 0x1c) = uVar3;
    if ((undefined8 *)puVar35[1] != (undefined8 *)0x0) {
      uVar13 = FUN_00105168(param_1,lVar36 + 0x78,*(undefined8 *)puVar35[1],0);
      *(undefined8 *)(lVar10 + 8) = uVar13;
    }
    for (lVar12 = 0; (int)lVar12 < *(int *)(lVar10 + 0x18); lVar12 = lVar12 + 1) {
      lVar33 = *(long *)(lVar10 + 0x20);
      lVar15 = lVar12 * 0x18;
      uVar13 = FUN_00105168(param_1,lVar36 + 0x50,**(undefined8 **)(puVar35[4] + lVar15),0);
      *(undefined8 *)(lVar33 + lVar15) = uVar13;
      *(undefined1 *)(*(long *)(lVar10 + 0x20) + lVar15 + 8) =
           *(undefined1 *)(puVar35[4] + lVar15 + 8);
      lVar33 = *(long *)(lVar10 + 0x20);
      if (*(long *)(puVar35[4] + lVar15 + 0x10) == 0) {
        *(undefined8 *)(lVar33 + lVar15 + 0x10) = 0;
      }
      else {
        uVar13 = FUN_00105608(lVar1);
        *(undefined8 *)(lVar33 + lVar15 + 0x10) = uVar13;
        if (*(long *)(*(long *)(lVar10 + 0x20) + lVar15 + 0x10) == 0) goto LAB_0010ae54;
      }
    }
  }
  iVar8 = FUN_00106ab4(param_1,lVar36,lVar1,lVar34);
  if ((iVar8 != 0) &&
     (iVar8 = FUN_00106ab4(param_1,lVar36 + 0x108,lVar1,lVar34 + 0x108), iVar8 != 0)) {
    *(undefined1 *)(lVar36 + 0x103) = *(undefined1 *)(lVar34 + 0x103);
    *(undefined1 *)(lVar36 + 0x100) = *(undefined1 *)(lVar34 + 0x100);
    *(undefined1 *)(lVar36 + 0x101) = *(undefined1 *)(lVar34 + 0x101);
    *(undefined1 *)(lVar36 + 0x102) = *(undefined1 *)(lVar34 + 0x102);
    *(undefined1 *)(lVar36 + 0x140) = *(undefined1 *)(lVar34 + 0x140);
    *(undefined8 *)(lVar36 + 0x148) = *(undefined8 *)(lVar34 + 0x148);
    *(undefined4 *)(lVar36 + 0x150) = *(undefined4 *)(lVar34 + 0x150);
    *(undefined4 *)(lVar36 + 0x154) = *(undefined4 *)(lVar34 + 0x154);
    *(undefined4 *)(lVar36 + 0x15c) = *(undefined4 *)(lVar34 + 0x15c);
    *(undefined8 *)(lVar36 + 0x160) = *(undefined8 *)(lVar34 + 0x160);
    cVar7 = FUN_00106c84(plVar9,param_2);
    if (cVar7 != '\0') {
      pcVar14 = FUN_00108a74;
      goto LAB_0010b150;
    }
  }
LAB_0010ae54:
  XML_ParserFree(plVar9);
  return (long *)0x0;
}

