// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、stpcpy 的调用。
// rea decompile_all
// name: FUN_00146e84
// address: 0x146e84
// body: available
// range: 0x146e84-0x14748b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x146fd0 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00146e84(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  char *__dest;
  char *__dest_00;
  long lVar11;
  undefined2 *puVar12;
  long *plVar13;
  uint local_3c;
  long *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_38 = (long *)0x0;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar1 = FUN_0011dac0(param_1,&local_3c);
  if (iVar1 != 0) {
    return iVar1;
  }
  lVar5 = FUN_00111610(param_1,"xvalue",0);
  if (lVar5 == 0) {
    uVar6 = FUN_00168750(local_3c);
    uVar2 = FUN_00145d10(local_3c);
    iVar4 = (uVar2 & 1) + uVar2;
    uVar7 = FUN_00167cd4(1);
    iVar1 = FUN_00123b04(0,local_3c,iVar4,uVar7,&local_28,&local_38);
    if (iVar1 != 0) {
      FUN_00167ed8(uVar6);
      FUN_00167ed8(uVar7);
      goto LAB_00146f44;
    }
    uVar2 = (uint)(iVar4 * 3) >> 1;
    FUN_00162504(uVar6,local_28,1);
    if (local_3c <= uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0010dd0c("elgamal.c",0x13f,"generate");
    }
    uVar8 = FUN_0016875c(uVar2);
    iVar1 = FUN_0010fc48(1);
    if (iVar1 != 0) {
      FUN_0010df58("choosing a random x of size %u\n",uVar2);
    }
    puVar12 = (undefined2 *)0x0;
    uVar3 = uVar2 + 7 >> 3;
    do {
      iVar1 = FUN_0010fc48(1);
      if (iVar1 != 0) {
        FUN_00145ce0(0x2e);
      }
      if (puVar12 == (undefined2 *)0x0) {
LAB_00147038:
        puVar12 = (undefined2 *)FUN_0015e4f4(uVar3,2);
      }
      else {
        if (uVar2 < 0x10) {
          FUN_0010f0e4(puVar12);
          goto LAB_00147038;
        }
        puVar9 = (undefined2 *)FUN_0015e4f4(2,2);
        *puVar12 = *puVar9;
        FUN_0010f0e4();
      }
      FUN_001657c4(uVar8,puVar12,uVar3,0);
      FUN_00162978(uVar8,uVar2 + 1);
      iVar1 = FUN_00162f78(uVar8,0);
    } while ((iVar1 < 1) || (iVar1 = FUN_00162fe4(uVar8,uVar6), -1 < iVar1));
    FUN_0010f0e4(puVar12);
    uVar10 = FUN_00168750(local_3c);
    FUN_00164648(uVar10,uVar7,uVar8,local_28);
    iVar1 = FUN_0010fc48(1);
    if (iVar1 != 0) {
      FUN_00145ce0(10);
      FUN_0010e1fc("elg  p",local_28);
      FUN_0010e1fc("elg  g",uVar7);
      FUN_0010e1fc("elg  y",uVar10);
      FUN_0010e1fc("elg  x",uVar8);
    }
    local_20 = local_28;
    local_18 = uVar7;
    local_10 = uVar10;
    local_8 = uVar8;
    FUN_00168768(uVar6);
    FUN_00146cd0(&local_20,local_3c - 0x40,0);
  }
  else {
    lVar11 = FUN_00111a78(lVar5,1,0);
    FUN_00110200(lVar5);
    if (lVar11 == 0) {
      return 0x1e;
    }
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    uVar2 = FUN_00162780(lVar11);
    if (uVar2 < 0x40 || local_3c <= uVar2) {
LAB_00147290:
      iVar1 = 0x37;
    }
    else {
      uVar6 = FUN_00168750(local_3c);
      uVar3 = FUN_00145d10(local_3c);
      uVar7 = FUN_00167cd4(1);
      iVar1 = FUN_00123b04(0,local_3c,(uVar3 & 1) + uVar3,uVar7,&local_28,&local_38);
      if (iVar1 == 0) {
        FUN_00162504(uVar6,local_28,1);
        iVar4 = FUN_0010fc48(1);
        if (iVar4 != 0) {
          FUN_0010df58("using a supplied x of size %u",uVar2);
        }
        iVar4 = FUN_00162f78(lVar11,0);
        if ((iVar4 < 1) || (iVar4 = FUN_00162fe4(lVar11,uVar6), -1 < iVar4)) {
          FUN_00168768(uVar6);
          FUN_00168768(local_28);
          FUN_00168768(uVar7);
          goto LAB_00147290;
        }
        uVar8 = FUN_00168750(local_3c);
        FUN_00164648(uVar8,uVar7,lVar11,local_28);
        iVar4 = FUN_0010fc48(1);
        if (iVar4 != 0) {
          FUN_00145ce0(10);
          FUN_0010e1fc("elg  p",local_28);
          FUN_0010e1fc("elg  g",uVar7);
          FUN_0010e1fc("elg  y",uVar8);
          FUN_0010e1fc("elg  x",lVar11);
        }
        local_20 = local_28;
        local_18 = uVar7;
        local_10 = uVar8;
        local_8 = FUN_00168128(lVar11);
        FUN_00168768(uVar6);
        iVar4 = FUN_00146cd0(&local_20,local_3c - 0x40,1);
        if (iVar4 != 0) {
          iVar1 = 7;
          FUN_00168768(local_20);
          local_20 = 0;
          FUN_00168768(local_18);
          local_18 = 0;
          FUN_00168768(local_10);
          local_10 = 0;
          FUN_00168768(local_8);
          local_8 = 0;
        }
      }
      else {
        FUN_00167ed8(uVar6);
        FUN_00167ed8(uVar7);
      }
    }
    FUN_00167ed8(lVar11);
    if (iVar1 != 0) goto LAB_00146f44;
  }
  if ((local_38 != (long *)0x0) && (*local_38 != 0)) {
    lVar5 = 0;
    do {
      plVar13 = local_38 + lVar5;
      iVar1 = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while (*plVar13 != 0);
    lVar5 = FUN_0010f844((long)(iVar1 + 1),8);
    if (lVar5 == 0) {
      iVar1 = gpg_err_code_from_syserror();
      goto LAB_00146f44;
    }
    __dest = (char *)FUN_0010ef94((long)(iVar1 * 2 + 0x21));
    if (__dest == (char *)0x0) {
      iVar1 = gpg_err_code_from_syserror();
      FUN_0010f0e4(lVar5);
      goto LAB_00146f44;
    }
    __dest_00 = stpcpy(__dest,"(misc-key-info(pm1-factors");
    for (lVar11 = 0; *(long *)((long)local_38 + lVar11) != 0; lVar11 = lVar11 + 8) {
      __dest_00 = stpcpy(__dest_00,"%m");
      *(long *)(lVar5 + lVar11) = (long)local_38 + lVar11;
    }
    strcpy(__dest_00,"))");
    iVar1 = FUN_00111dac(&local_30,0,__dest,lVar5);
    FUN_0010f0e4(lVar5);
    FUN_0010f0e4(__dest);
    if (iVar1 != 0) goto LAB_00146f44;
  }
  iVar1 = FUN_00111c94(param_2,0,
                       "(key-data (public-key  (elg(p%m)(g%m)(y%m))) (private-key  (elg(p%m)(g%m)(y%m)(x%m))) %S)"
                       ,local_20,local_18);
LAB_00146f44:
  FUN_00167ed8(local_20);
  FUN_00167ed8(local_18);
  FUN_00167ed8(local_10);
  FUN_00167ed8(local_8);
  FUN_00110200(local_30);
  plVar13 = local_38;
  if (local_38 != (long *)0x0) {
    for (; *plVar13 != 0; plVar13 = plVar13 + 1) {
      FUN_00167ed8();
    }
    FUN_0010f0e4(local_38);
  }
  return iVar1;
}

