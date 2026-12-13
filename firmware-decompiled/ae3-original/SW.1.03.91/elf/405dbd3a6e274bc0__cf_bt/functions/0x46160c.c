// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0046160c
// address: 0x46160c
// body: available
// range: 0x46160c-0x461f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0046160c(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  int local_c;
  uint local_4;
  
  bVar1 = false;
  if (*(long *)(param_2 + 2) == 0) {
    iVar3 = FUN_00460c44(param_1,param_2,param_3,0);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_0044e5c0(4,*param_2,param_2[1],0);
    if (iVar3 == 0) {
      FUN_0044e47c("too large");
      return 0;
    }
    iVar3 = *param_2 * param_2[1];
    uVar8 = FUN_0044e4a4((long)(iVar3 * 4));
    *(undefined8 *)(param_2 + 2) = uVar8;
    uVar8 = FUN_0044e4a4((long)(iVar3 * 4));
    *(undefined8 *)(param_2 + 4) = uVar8;
    uVar8 = FUN_0044e4a4((long)iVar3);
    *(undefined8 *)(param_2 + 6) = uVar8;
    if (((*(long *)(param_2 + 2) == 0) || (*(long *)(param_2 + 4) == 0)) ||
       (*(long *)(param_2 + 6) == 0)) {
      FUN_0044e47c("outofmem");
      return 0;
    }
    memset(*(void **)(param_2 + 2),0,(long)(iVar3 * 4));
    memset(*(void **)(param_2 + 4),0,(long)(iVar3 * 4));
    memset(*(void **)(param_2 + 6),0,(long)iVar3);
    bVar1 = true;
  }
  else {
    local_4 = param_2[0xc] >> 2 & 7;
    iVar3 = *param_2;
    iVar4 = param_2[1];
    if ((local_4 == 3) && (param_5 == 0)) {
      local_4 = 2;
    }
    if (local_4 == 3) {
      for (local_c = 0; local_c < iVar3 * iVar4; local_c = local_c + 1) {
        if (*(char *)(*(long *)(param_2 + 6) + (long)local_c) != '\0') {
          *(undefined4 *)(*(long *)(param_2 + 2) + (long)(local_c << 2)) =
               *(undefined4 *)(param_5 + (local_c << 2));
        }
      }
    }
    else if (local_4 == 2) {
      for (local_c = 0; local_c < iVar3 * iVar4; local_c = local_c + 1) {
        if (*(char *)(*(long *)(param_2 + 6) + (long)local_c) != '\0') {
          *(undefined4 *)(*(long *)(param_2 + 2) + (long)(local_c << 2)) =
               *(undefined4 *)(*(long *)(param_2 + 4) + (long)(local_c << 2));
        }
      }
    }
    memcpy(*(void **)(param_2 + 4),*(void **)(param_2 + 2),(long)(*param_2 * 4 * param_2[1]));
  }
  memset(*(void **)(param_2 + 6),0,(long)(*param_2 * param_2[1]));
  do {
    while( true ) {
      cVar2 = FUN_0044fdbc(param_1);
      if (cVar2 == ',') {
        iVar3 = FUN_00450168(param_1);
        iVar4 = FUN_00450168(param_1);
        iVar5 = FUN_00450168(param_1);
        iVar6 = FUN_00450168(param_1);
        if ((*param_2 < iVar3 + iVar5) || (param_2[1] < iVar4 + iVar6)) {
          FUN_0044e47c("bad Image Descriptor");
          lVar9 = 0;
        }
        else {
          param_2[0x2219] = *param_2 << 2;
          param_2[0x2213] = iVar3 << 2;
          param_2[0x2214] = param_2[0x2219] * iVar4;
          param_2[0x2215] = param_2[0x2213] + iVar5 * 4;
          param_2[0x2216] = param_2[0x2214] + param_2[0x2219] * iVar6;
          param_2[0x2217] = param_2[0x2213];
          param_2[0x2218] = param_2[0x2214];
          if (iVar5 == 0) {
            param_2[0x2218] = param_2[0x2216];
          }
          uVar7 = FUN_0044fdbc(param_1);
          param_2[0x2212] = uVar7 & 0xff;
          if ((param_2[0x2212] & 0x40U) == 0) {
            param_2[0x2211] = param_2[0x2219];
            param_2[0x2210] = 0;
          }
          else {
            param_2[0x2211] = param_2[0x2219] << 3;
            param_2[0x2210] = 3;
          }
          if ((param_2[0x2212] & 0x80U) == 0) {
            if ((param_2[8] & 0x80U) == 0) {
              FUN_0044e47c("missing color table");
              return 0;
            }
            *(int **)(param_2 + 0x220e) = param_2 + 0xd;
          }
          else {
            if ((param_2[0xc] & 1U) == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = param_2[0xb];
            }
            FUN_00460b60(param_1,param_2 + 0x10d,2 << (ulong)(param_2[0x2212] & 7),iVar3);
            *(int **)(param_2 + 0x220e) = param_2 + 0x10d;
          }
          lVar9 = FUN_00461204(param_1,param_2);
          if (lVar9 == 0) {
            lVar9 = 0;
          }
          else {
            iVar3 = *param_2;
            iVar4 = param_2[1];
            if ((bVar1) && (0 < param_2[9])) {
              for (local_c = 0; local_c < iVar3 * iVar4; local_c = local_c + 1) {
                if (*(char *)(*(long *)(param_2 + 6) + (long)local_c) == '\0') {
                  *(undefined1 *)((long)param_2 + (long)param_2[9] * 4 + 0x37) = 0xff;
                  *(int *)(*(long *)(param_2 + 2) + (long)(local_c << 2)) =
                       param_2[(long)param_2[9] + 0xd];
                }
              }
            }
          }
        }
        return lVar9;
      }
      if (cVar2 == ';') {
        return param_1;
      }
      if (cVar2 != '!') {
        FUN_0044e47c("unknown code");
        return 0;
      }
      cVar2 = FUN_0044fdbc(param_1);
      if (cVar2 == -7) break;
LAB_00461ea8:
      while (cVar2 = FUN_0044fdbc(param_1), cVar2 != '\0') {
        FUN_0044fec4(param_1,cVar2);
      }
    }
    cVar2 = FUN_0044fdbc(param_1);
    if (cVar2 == '\x04') {
      uVar7 = FUN_0044fdbc(param_1);
      param_2[0xc] = uVar7 & 0xff;
      iVar3 = FUN_00450168(param_1);
      param_2[0x221a] = iVar3 * 10;
      if (-1 < param_2[0xb]) {
        *(undefined1 *)((long)param_2 + (long)param_2[0xb] * 4 + 0x37) = 0xff;
      }
      if ((param_2[0xc] & 1U) == 0) {
        FUN_0044fec4(param_1,1);
        param_2[0xb] = -1;
      }
      else {
        uVar7 = FUN_0044fdbc(param_1);
        param_2[0xb] = uVar7 & 0xff;
        if (-1 < param_2[0xb]) {
          *(undefined1 *)((long)param_2 + (long)param_2[0xb] * 4 + 0x37) = 0;
        }
      }
      goto LAB_00461ea8;
    }
    FUN_0044fec4(param_1,cVar2);
  } while( true );
}

