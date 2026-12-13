// 功能：功能未能确认；可见对 isatty、geteuid 的调用。
// rea decompile_all
// name: FUN_00463e2c
// address: 0x463e2c
// body: available
// range: 0x463e2c-0x4641c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00463e2c(uint param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  __uid_t _Var4;
  __gid_t _Var5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  long *plVar12;
  undefined1 auStack_80 [16];
  uint local_70;
  __uid_t local_68;
  __uid_t local_64;
  long local_50;
  
  plVar12 = DAT_004be060;
  puVar7 = &DAT_004be000;
  if (param_1 == 0x22) {
    uVar8 = *(undefined8 *)(*DAT_004be060 + 8);
    *DAT_004be060 = *DAT_004be060 + 8;
    iVar3 = FUN_00463bf8(uVar8);
    if (iVar3 == 0) {
      *plVar12 = *plVar12 + -8;
      return 1;
    }
    lVar9 = FUN_00463e2c();
    bVar2 = lVar9 == 0;
LAB_00463e90:
    return (ulong)bVar2;
  }
  if (param_1 != 0) goto LAB_00463eac;
  pcVar11 = "argument expected";
  uVar10 = 0;
  while( true ) {
    param_1 = (uint)uVar10;
    puVar7 = (undefined4 *)FUN_00463b3c(0,pcVar11);
LAB_00463eac:
    plVar12 = *(long **)(puVar7 + 0x18);
    uVar8 = *(undefined8 *)(*plVar12 + 8);
    if (param_1 != 0x25) break;
    *plVar12 = *plVar12 + 8;
    FUN_00463bf8(uVar8);
    uVar10 = FUN_00464244();
    uVar8 = *(undefined8 *)(*plVar12 + 8);
    *plVar12 = *plVar12 + 8;
    iVar3 = FUN_00463bf8(uVar8);
    if (iVar3 == 0x26) {
      return uVar10;
    }
    pcVar11 = "closing paren expected";
  }
  lVar9 = plVar12[1];
  iVar3 = FUN_00463bf8(uVar8);
  if (((iVar3 != 0) && (*(long *)(*plVar12 + 0x10) != 0)) && (*(char *)(plVar12[1] + 1) == '\x01'))
  {
LAB_00463f24:
    iVar3 = FUN_00463c58();
LAB_00463f28:
    return (long)iVar3;
  }
  if (*(char *)(lVar9 + 1) == '\0') {
    pcVar11 = *(char **)(*plVar12 + 8);
    if (pcVar11 != (char *)0x0) {
      *plVar12 = *plVar12 + 8;
      if (param_1 == 0x16) {
        bVar2 = *pcVar11 == '\0';
        goto LAB_00463e90;
      }
      if (param_1 == 0x17) goto LAB_00463f68;
      if (param_1 == 0xd) {
        iVar3 = FUN_00463b84();
        iVar3 = isatty(iVar3);
        goto LAB_00463f28;
      }
      if (param_1 == 0xb) {
        iVar3 = FUN_004076d0();
        if (iVar3 == 0) {
          uVar6 = 0xa000;
LAB_004640e4:
          bVar2 = (local_70 & 0xf000) == uVar6;
          goto LAB_0046402c;
        }
      }
      else {
        iVar3 = FUN_004076b0(pcVar11,auStack_80);
        if (iVar3 == 0) {
          if (param_1 == 4) {
LAB_004641a0:
            uVar6 = 1;
            goto LAB_00463fa4;
          }
          uVar6 = param_1 & 0xff;
          if ((uVar6 - 1 & 0xff) < 3) {
            if (param_1 == 2) {
              uVar6 = 2;
            }
            else {
              uVar6 = 4;
              if (param_1 == 3) {
                uVar6 = 1;
              }
            }
            _Var4 = geteuid();
            if ((_Var4 != 0) || ((iVar3 = 0, uVar6 == 1 && ((local_70 & 0x49) == 0)))) {
              if (_Var4 == local_68) {
                uVar6 = uVar6 << 6;
              }
              else {
                _Var5 = getgid();
                if ((local_64 != _Var5) && (_Var5 = getegid(), local_64 != _Var5)) {
                  if ((int)plVar12[3] == 0) {
                    lVar9 = FUN_00479838(plVar12 + 3,0);
                    plVar12[2] = lVar9;
                  }
                  lVar9 = 0;
                  do {
                    if ((int)plVar12[3] <= (int)lVar9) goto LAB_0046401c;
                    lVar1 = lVar9 * 4;
                    lVar9 = lVar9 + 1;
                  } while (local_64 != *(__uid_t *)(plVar12[2] + lVar1));
                }
                uVar6 = uVar6 << 3;
              }
LAB_0046401c:
              iVar3 = -(uint)((uVar6 & local_70) == 0);
            }
            bVar2 = iVar3 == 0;
          }
          else {
            if ((uVar6 - 5 & 0xff) < 6) {
              if (param_1 == 6) {
                uVar6 = 0x4000;
              }
              else if (param_1 == 7) {
                uVar6 = 0x2000;
              }
              else if (param_1 == 8) {
                uVar6 = 0x6000;
              }
              else if (param_1 == 9) {
                uVar6 = 0x1000;
              }
              else {
                uVar6 = 0xc000;
                if (param_1 != 10) {
                  uVar6 = 0x8000;
                }
              }
              goto LAB_004640e4;
            }
            if ((uVar6 - 0xe & 0xff) < 3) {
              if (param_1 == 0xf) {
                uVar6 = 0x400;
              }
              else {
                uVar6 = 0x200;
                if (param_1 != 0x10) {
                  uVar6 = 0x800;
                }
              }
              uVar6 = (uint)((uVar6 & local_70) != 0);
              goto LAB_00463fa4;
            }
            if (param_1 == 0xc) {
              uVar6 = (uint)(0 < local_50);
              goto LAB_00463fa4;
            }
            if (param_1 == 0x14) {
              _Var4 = geteuid();
            }
            else {
              if (param_1 != 0x15) goto LAB_004641a0;
              _Var4 = getegid();
              local_68 = local_64;
            }
            bVar2 = local_68 == _Var4;
          }
LAB_0046402c:
          uVar6 = (uint)bVar2;
          goto LAB_00463fa4;
        }
      }
      uVar6 = 0;
LAB_00463fa4:
      return (long)(int)uVar6;
    }
  }
  else if (*(char *)(plVar12[1] + 1) == '\x01') goto LAB_00463f24;
  pcVar11 = *(char **)*plVar12;
LAB_00463f68:
  return (ulong)(*pcVar11 != '\0');
}

