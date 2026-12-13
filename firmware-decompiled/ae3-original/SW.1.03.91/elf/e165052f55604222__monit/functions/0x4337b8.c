// 功能：功能未能确认；可见对 strncpy、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_004337b8
// address: 0x4337b8
// body: available
// range: 0x4337b8-0x433ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004337b8(char *param_1)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  ushort **ppuVar8;
  long lVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  in_addr local_134 [3];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  byte local_100 [256];
  
  pbVar13 = local_100;
  bVar4 = false;
  iVar10 = 2;
  pbVar11 = (byte *)0x0;
  iVar12 = 0;
  iVar5 = 0;
  iVar6 = 0;
  strncpy((char *)local_100,param_1,0xff);
  while( true ) {
    pbVar13 = pbVar13 + 1;
    bVar1 = pbVar13[-1];
    if (bVar1 == 0) break;
    if (bVar1 == 0x2f) {
      if (bVar4) {
        return 0;
      }
      if (iVar10 == 2 && iVar5 != 3) {
        return 0;
      }
      if (iVar10 == 3 && iVar6 < 2) {
        return 0;
      }
      iVar12 = 0;
      pbVar13[-1] = 0;
      iVar6 = 0;
      iVar5 = 0;
      pbVar11 = pbVar13;
      if (*pbVar13 == 0) {
        pbVar11 = (byte *)0x0;
      }
      bVar4 = true;
    }
    else if (bVar1 == 0x2e) {
      if (bVar4 && iVar10 == 3) {
        return 0;
      }
      iVar5 = iVar5 + 1;
    }
    else if (bVar1 == 0x3a) {
      if (bVar4) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      iVar10 = 3;
    }
    else {
      ppuVar8 = __ctype_b_loc();
      if (bVar4) {
        uVar3 = (*ppuVar8)[bVar1] >> 0xb;
      }
      else {
        uVar3 = (*ppuVar8)[bVar1] >> 0xc;
      }
      if ((uVar3 & 1) == 0) {
        return 0;
      }
      iVar12 = iVar12 + 1;
    }
  }
  if (!bVar4) {
    return 0;
  }
  if (iVar5 == 0 && iVar12 - 1U < 3) {
    if (pbVar11 == (byte *)0x0) goto LAB_004339bc;
    iVar5 = atoi((char *)pbVar11);
    pbVar11 = (byte *)0x0;
  }
  else {
    if (iVar10 == 2 && iVar5 != 3) {
      return 0;
    }
LAB_004339bc:
    iVar5 = 0;
  }
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  local_110 = 0;
  local_108 = 0;
  if (iVar10 == 2) {
    iVar6 = inet_pton(2,(char *)local_100,local_134);
    if (iVar6 != 1) {
      return 0;
    }
    local_128 = 0;
    local_120 = CONCAT44(local_134[0].s_addr,0xffff0000);
  }
  else {
    Exception_throw(&AssertException,"_parseNetwork","src/http/engine.c",0x125,
                    "IPv6 not supported on this system",0);
  }
  if (pbVar11 == (byte *)0x0) {
    if (iVar5 < 0) {
      return 0;
    }
    if (iVar10 == 2) {
      if (0x20 < iVar5) {
        return 0;
      }
      if (iVar5 != 0x20) {
        if (iVar5 == 0) goto LAB_0043389c;
        local_118 = 0xffffffffffffffff;
        local_110._0_4_ = 0xffffffff;
        uVar2 = -1 << (ulong)(0x20U - iVar5 & 0x1f);
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        local_134[0].s_addr = uVar2 >> 0x10 | uVar2 << 0x10;
        goto LAB_00433a18;
      }
    }
    else {
      if (0x80 < iVar5) {
        return 0;
      }
      if (iVar5 != 0x80) {
        lVar9 = 0;
        do {
          if (iVar5 < 0x21) {
            if (iVar5 == 0) {
              pbVar11 = local_100 + lVar9 + -0x18;
              pbVar11[0] = 0;
              pbVar11[1] = 0;
              pbVar11[2] = 0;
              pbVar11[3] = 0;
            }
            else {
              uVar2 = -1 << (ulong)(0x20U - iVar5 & 0x1f);
              uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
              *(uint *)(local_100 + lVar9 + -0x18) = uVar2 >> 0x10 | uVar2 << 0x10;
              iVar5 = 0;
            }
          }
          else {
            iVar5 = iVar5 + -0x20;
            pbVar11 = local_100 + lVar9 + -0x18;
            pbVar11[0] = 0xff;
            pbVar11[1] = 0xff;
            pbVar11[2] = 0xff;
            pbVar11[3] = 0xff;
          }
          lVar9 = lVar9 + 4;
        } while (lVar9 != 0x10);
        goto LAB_0043389c;
      }
    }
    local_118 = 0xffffffffffffffff;
    local_110 = 0xffffffffffffffff;
  }
  else {
    iVar5 = inet_aton((char *)pbVar11,local_134);
    if (iVar5 == 0) {
      return 0;
    }
    local_118 = 0;
    local_110._0_4_ = 0xffff0000;
LAB_00433a18:
    local_110 = CONCAT44(local_134[0].s_addr,(undefined4)local_110);
  }
LAB_0043389c:
  puVar7 = (undefined8 *)Mem_calloc(1,0x28,"_copyAllow","src/http/engine.c",0xd0);
  *puVar7 = local_128;
  puVar7[1] = local_120;
  puVar7[2] = local_118;
  puVar7[3] = local_110;
  puVar7[4] = local_108;
  FUN_00433674(puVar7,param_1);
  return 1;
}

