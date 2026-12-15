// 功能：功能未能确认；可见将 1 写入 puVar12 偏移 0x2ec 处的操作。
// rea decompile_all
// name: FUN_00491798
// address: 0x491798
// body: available
// range: 0x491798-0x49180b inclusive
// range: 0x491810-0x4918ab inclusive
// range: 0x4918b0-0x49190b inclusive
// range: 0x491910-0x491b0b inclusive
// range: 0x491b10-0x491b4b inclusive
// range: 0x491b50-0x491beb inclusive
// range: 0x491bf0-0x491e0b inclusive
// range: 0x491e10-0x491f03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x491c8c to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x491db8 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x491e94 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x491ee0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x491f00 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined *
FUN_00491798(undefined *param_1,undefined8 param_2,undefined4 param_3,int param_4,uint param_5,
            ulong param_6)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  char local_359;
  long local_358;
  undefined8 local_350;
  undefined1 auStack_348 [840];
  
  if ((long)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("nsid >= 0","dl-load.c",0x77a,"_dl_map_object");
  }
  if (DAT_00526728 <= param_6) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("nsid < _dl_nns","dl-load.c",0x77b,"_dl_map_object");
  }
  for (puVar12 = (&PTR_DAT_005267d0)[param_6 * 0x13]; puVar12 != (undefined *)0x0;
      puVar12 = *(undefined **)(puVar12 + 0x18)) {
    if (((byte)puVar12[0x315] >> 1 & 1) == 0 && ((byte)puVar12[0x315] >> 5 & 1) == 0) {
      iVar4 = FUN_00495e58(param_2,puVar12);
      if (iVar4 != 0) {
        return puVar12;
      }
      if (((puVar12[0x315] & 1) == 0) && (*(long *)(puVar12 + 0xb0) != 0)) {
        lVar6 = *(long *)(*(long *)(puVar12 + 0x68) + 8) + *(long *)(*(long *)(puVar12 + 0xb0) + 8);
        iVar4 = FUN_00400fc0(param_2,lVar6);
        if (iVar4 == 0) {
          FUN_0048f080(*(undefined8 *)(puVar12 + 0x38),lVar6);
          puVar12[0x315] = puVar12[0x315] | 1;
          return puVar12;
        }
      }
    }
  }
  if ((DAT_00529e38 & 0x40) != 0 && param_1 != (undefined *)0x0) {
    if ((param_5 >> 0x1c & 1) == 0) {
      pcVar5 = "\nfile=%s [%lu];  needed by %s [%lu]\n";
    }
    else {
      pcVar5 = "\nfile=%s [%lu];  dynamically loaded by %s [%lu]\n";
    }
    pcVar8 = *(char **)(param_1 + 8);
    if ((*pcVar8 == '\0') && (pcVar8 = *(char **)PTR_PTR_00526890, pcVar8 == (char *)0x0)) {
      pcVar8 = "<main program>";
    }
    FUN_00495cd0(pcVar5,param_2,param_6,pcVar8,*(undefined8 *)(param_1 + 0x30));
  }
  local_359 = '\0';
  lVar6 = FUN_00401f70(param_2,0x2f);
  if (lVar6 != 0) {
    if (param_1 == (undefined *)0x0) {
      local_358 = FUN_00439e78(param_2);
    }
    else {
      local_358 = FUN_00490f00(param_1,param_2,0);
    }
    if (local_358 != 0) {
      uVar3 = FUN_00490008(local_358,auStack_348,param_5,&local_359,1);
      uVar9 = (ulong)uVar3;
      if (uVar3 != 0xffffffff) {
        if ((param_5 & 0x10000000) != 0) {
          param_1 = (undefined *)0x0;
        }
        goto LAB_00491978;
      }
      FUN_00437fd0(local_358,0xffffffff);
    }
    if ((param_5 & 0x10000000) != 0) {
      param_1 = (undefined *)0x0;
    }
    goto LAB_004919bc;
  }
  lVar6 = FUN_00401240(param_2);
  lVar6 = lVar6 + 1;
  if ((DAT_00529e38 & 1) != 0) {
    FUN_00495cd0("find library=%s [%lu]; searching\n",param_2,param_6);
  }
  puVar12 = PTR_DAT_005267d0;
  if ((param_1 != (undefined *)0x0) && (*(long *)(param_1 + 0x128) != 0)) goto LAB_00491a58;
  if (param_1 == (undefined *)0x0) {
LAB_00491d30:
    if ((puVar12 == (undefined *)0x0) || ((puVar12[0x314] & 3) == 2)) {
LAB_00491a58:
      if (DAT_00525120 != -1) {
        if (param_1 != (undefined *)0x0) goto LAB_00491a74;
        puVar10 = &DAT_00525120;
        puVar12 = PTR_DAT_005267d0;
        goto LAB_00491ac8;
      }
      if (param_1 != (undefined *)0x0) goto LAB_00491aa8;
      goto LAB_00491c0c;
    }
    if ((*(long *)(puVar12 + 0x318) == -1) ||
       ((*(long *)(puVar12 + 0x318) == 0 &&
        (cVar2 = FUN_00491388(puVar12,puVar12 + 0x318,0xf,"RPATH"), cVar2 == '\0'))))
    goto LAB_00491a58;
    puVar11 = puVar12;
    if (param_1 != (undefined *)0x0) {
      puVar11 = param_1;
    }
    uVar3 = FUN_00490508(param_2,lVar6,param_5,puVar12 + 0x318,&local_358,auStack_348,puVar11,
                         &local_359);
    uVar9 = (ulong)uVar3;
    if (uVar3 == 0xffffffff) goto LAB_00491a58;
  }
  else {
    bVar1 = false;
    puVar11 = param_1;
    do {
      if ((*(long *)(puVar11 + 0x318) != -1) &&
         ((*(long *)(puVar11 + 0x318) != 0 ||
          (cVar2 = FUN_00491388(puVar11,puVar11 + 0x318,0xf,"RPATH"), cVar2 != '\0')))) {
        uVar3 = FUN_00490508(param_2,lVar6,param_5,puVar11 + 0x318,&local_358,auStack_348,param_1,
                             &local_359);
        uVar9 = (ulong)uVar3;
        if (uVar3 != 0xffffffff) goto LAB_00491aec;
        bVar1 = (bool)(bVar1 | puVar11 == puVar12);
      }
      puVar11 = *(undefined **)(puVar11 + 0x2d8);
    } while (puVar11 != (undefined *)0x0);
    if (!bVar1) goto LAB_00491d30;
    if (DAT_00525120 != -1) {
LAB_00491a74:
      uVar3 = FUN_00490508(param_2,lVar6,param_5,&DAT_00525120,&local_358,auStack_348,param_1,
                           &local_359);
      uVar9 = (ulong)uVar3;
      if (uVar3 != 0xffffffff) goto LAB_00491aec;
    }
LAB_00491aa8:
    puVar10 = (undefined8 *)(param_1 + 0x3a8);
    if ((*(long *)(param_1 + 0x3a8) != -1) &&
       ((*(long *)(param_1 + 0x3a8) != 0 ||
        (cVar2 = FUN_00491388(param_1,puVar10,0x1d,"RUNPATH"), cVar2 != '\0')))) {
      puVar12 = param_1;
LAB_00491ac8:
      uVar3 = FUN_00490508(param_2,lVar6,param_5,puVar10,&local_358,auStack_348,puVar12,&local_359);
      uVar9 = (ulong)uVar3;
      if (uVar3 != 0xffffffff) goto LAB_00491aec;
    }
LAB_00491c0c:
    if (((((param_5 >> 0x1a & 1) == 0) || (DAT_00525130 == 0)) && (DAT_00529e44 == 0)) &&
       (lVar7 = FUN_00499168(param_2), lVar7 != 0)) {
      puVar12 = param_1;
      if (param_1 == (undefined *)0x0) {
        puVar12 = PTR_DAT_005267d0;
      }
      if (((*(uint *)(puVar12 + 0x3d4) >> 0xb & 1) == 0) ||
         ((iVar4 = FUN_00401540(lVar7,"/lib/",5), iVar4 != 0 &&
          (iVar4 = FUN_00401540(lVar7,"/usr/lib/",9), iVar4 != 0)))) {
        uVar3 = FUN_00490008(lVar7,auStack_348,param_5,&local_359,0);
        if (uVar3 != 0xffffffff) {
          uVar9 = (ulong)uVar3;
          local_358 = lVar7;
          goto LAB_00491aec;
        }
      }
      FUN_00437fd0(lVar7);
    }
    puVar12 = param_1;
    if (((param_1 == (undefined *)0x0) &&
        (puVar12 = (&PTR_DAT_005267d0)[param_6 * 0x13], puVar12 == (undefined *)0x0)) ||
       ((*(uint *)(puVar12 + 0x3d4) >> 0xb & 1) == 0)) {
      uVar9 = DAT_00525110;
      if (DAT_00525110 != 0xffffffffffffffff) {
        uVar9 = FUN_00490508(param_2,lVar6,param_5,&DAT_00525110,&local_358,auStack_348,puVar12,
                             &local_359);
        uVar9 = uVar9 & 0xffffffff;
      }
    }
    else {
      uVar9 = 0xffffffff;
    }
  }
LAB_00491aec:
  if ((DAT_00529e38 & 1) != 0) {
    FUN_00495cd0("\n");
    uVar9 = uVar9 & 0xffffffff;
  }
  if ((param_5 & 0x10000000) != 0) {
    param_1 = (undefined *)0x0;
  }
  if ((int)uVar9 != -1) {
LAB_00491978:
    local_350 = DAT_005250e8;
    puVar12 = (undefined *)
              FUN_0048f1e8(param_2,uVar9,auStack_348,local_358,param_1,param_3,param_5,&local_350,
                           param_6);
    return puVar12;
  }
LAB_004919bc:
  if ((param_4 == 0) || ((DAT_00529e38 >> 0xb & 1) != 0)) {
    if (local_359 == '\0') {
      lVar6 = tpidr_el0;
                    /* WARNING: Subroutine does not return */
      FUN_00495308(*(undefined4 *)((undefined *)0x80 + lVar6),param_2,0,
                   "cannot open shared object file");
    }
                    /* WARNING: Subroutine does not return */
    FUN_00495308(0,param_2,0,"wrong ELF class: ELFCLASS32");
  }
  lVar6 = FUN_00439e78(param_2);
  if ((lVar6 == 0) ||
     (puVar12 = (undefined *)FUN_00493780(lVar6,param_2,param_3,param_1,param_5,param_6),
     puVar12 == (undefined *)0x0)) {
    FUN_00437fd0(lVar6);
                    /* WARNING: Subroutine does not return */
    FUN_00495308(0xc,param_2,0,"cannot create shared object descriptor");
  }
  puVar12[0x315] = puVar12[0x315] | 2;
  puVar12[0x314] = puVar12[0x314] | 4;
  *(undefined4 *)(puVar12 + 0x2ec) = 1;
  *(undefined **)(puVar12 + 0x308) = &DAT_0050afd8;
  FUN_004936a0(puVar12,param_6);
  return puVar12;
}

