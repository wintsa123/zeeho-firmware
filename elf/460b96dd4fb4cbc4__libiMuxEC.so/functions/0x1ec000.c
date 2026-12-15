// 功能：功能未能确认；可见对 ERR_put_error、tls1_ec_curve_id2nid 的调用。
// rea decompile_all
// name: tls1_shared_curve
// address: 0x1ec000
// body: available
// range: 0x1ec000-0x1ec2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ec108 to 0x1913c0 tls1_ec_curve_id2nid (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong tls1_shared_curve(long param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ushort *puVar8;
  ulong uVar9;
  char *pcVar10;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0xfffffffe) {
    lVar3 = *(long *)(param_1 + 0x100);
    if ((*(uint *)(lVar3 + 0x6c) & 0x30000) != 0) {
      lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x10);
      if (lVar3 == 0x300c02b) {
        return 0x19f;
      }
      uVar2 = 0;
      if (lVar3 == 0x300c02c) {
        uVar2 = 0x2cb;
      }
      return (ulong)uVar2;
    }
    uVar5 = *(ulong *)(param_1 + 0x1a8) & 0x400000;
    if (((uint)*(ulong *)(param_1 + 0x1a8) >> 0x16 & 1) == 0) {
      param_2 = 0;
LAB_001ec1fc:
      pcVar10 = *(char **)(param_1 + 0x230);
      uVar7 = *(ulong *)(param_1 + 0x228);
      if (pcVar10 == (char *)0x0) {
        if (*(int *)(lVar3 + 0x68) == 0) {
          uVar7 = 0x1c;
          pcVar10 = "";
        }
        else {
          uVar7 = 0xd;
          pcVar10 = "";
        }
      }
      else {
LAB_001ec24c:
        if ((uVar7 & 1) != 0) goto LAB_001ec15c;
        uVar7 = uVar7 >> 1;
      }
LAB_001ec148:
      uVar5 = 0;
      uVar9 = *(ulong *)(*(long *)(param_1 + 0x130) + 0x130);
      puVar8 = *(ushort **)(*(long *)(param_1 + 0x130) + 0x138);
joined_r0x001ec158:
      if ((uVar9 & 1) != 0) {
LAB_001ec15c:
        ERR_put_error(0x14,0x152,0x44,"t1_lib.c",0x207);
        return 0;
      }
LAB_001ec1cc:
      uVar9 = uVar9 >> 1;
      goto LAB_001ec1d0;
    }
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x130) + 0x130);
    if ((uVar7 & 1) != 0) goto LAB_001ec15c;
    uVar7 = uVar7 >> 1;
    pcVar10 = *(char **)(*(long *)(param_1 + 0x130) + 0x138);
    param_2 = 0;
LAB_001ec074:
    puVar8 = *(ushort **)(param_1 + 0x230);
    uVar9 = *(ulong *)(param_1 + 0x228);
    if (puVar8 != (ushort *)0x0) goto joined_r0x001ec158;
    if (*(int *)(lVar3 + 0x68) == 0) {
      puVar8 = (ushort *)&DAT_002f22b0;
      uVar9 = 0x1c;
    }
    else {
      puVar8 = (ushort *)&DAT_002f2290;
      uVar9 = 0xd;
    }
    if (uVar7 == 0) {
      uVar7 = 0x1c;
      pcVar10 = "";
    }
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x1a8) & 0x400000;
    if (((uint)*(ulong *)(param_1 + 0x1a8) >> 0x16 & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x100);
      uVar2 = *(uint *)(lVar3 + 0x6c) & 0x30000;
      if (uVar2 == 0x20000) {
        pcVar10 = "";
      }
      else {
        if (uVar2 == 0x30000) {
          pcVar10 = "";
          uVar7 = 4;
          goto LAB_001ec24c;
        }
        if (uVar2 != 0x10000) goto LAB_001ec1fc;
        pcVar10 = "";
      }
      uVar7 = 1;
      goto LAB_001ec148;
    }
    uVar7 = *(ulong *)(*(long *)(param_1 + 0x130) + 0x130);
    if ((uVar7 & 1) != 0) goto LAB_001ec15c;
    lVar3 = *(long *)(param_1 + 0x100);
    uVar7 = uVar7 >> 1;
    pcVar10 = *(char **)(*(long *)(param_1 + 0x130) + 0x138);
    uVar2 = *(uint *)(lVar3 + 0x6c) & 0x30000;
    if (uVar2 != 0x20000) {
      if (uVar2 == 0x30000) {
        puVar8 = (ushort *)&DAT_002f2280;
        uVar9 = 4;
        goto joined_r0x001ec158;
      }
      if (uVar2 != 0x10000) goto LAB_001ec074;
      puVar8 = (ushort *)&DAT_002f2280;
      uVar9 = 2;
      goto LAB_001ec1cc;
    }
    puVar8 = (ushort *)&DAT_002f2282;
    uVar9 = 1;
LAB_001ec1d0:
    if (uVar7 == 0) {
      if (uVar5 == 0) {
        uVar5 = 0;
        if (uVar9 == 0) goto LAB_001ec260;
      }
      else {
        uVar2 = 0;
        if (uVar9 == 0) goto LAB_001ec234;
        pcVar10 = "";
        uVar7 = 0x1c;
      }
    }
    else if (uVar9 == 0) {
      uVar2 = 0;
      if (uVar5 != 0) goto LAB_001ec234;
      uVar5 = uVar7;
LAB_001ec260:
      uVar7 = uVar5;
      puVar8 = (ushort *)&DAT_002f22b0;
      uVar9 = 0x1c;
    }
  }
  uVar2 = 0;
  uVar5 = 0;
  do {
    if (uVar7 != 0) {
      uVar6 = 0;
      pcVar4 = pcVar10;
      do {
        uVar6 = uVar6 + 1;
        if (((*pcVar4 == (char)*puVar8) && (*(char *)((long)puVar8 + 1) == pcVar4[1])) &&
           (bVar1 = uVar2 == param_2, uVar2 = uVar2 + 1, bVar1)) {
          uVar5 = tls1_ec_curve_id2nid(*puVar8 >> 8 | *puVar8 << 8);
          return uVar5;
        }
        pcVar4 = pcVar4 + 2;
      } while (uVar6 != uVar7);
    }
    uVar5 = uVar5 + 1;
    puVar8 = puVar8 + 1;
  } while (uVar5 < uVar9);
LAB_001ec234:
  if (param_2 != 0xffffffff) {
    uVar2 = 0;
  }
  return (ulong)uVar2;
}

