// 功能：功能未能确认；可见对 __assert_fail、snd1_interval_refine_set 的调用。
// rea decompile_all
// name: snd1_pcm_direct_hw_refine
// address: 0x18d658
// body: available
// range: 0x18d658-0x18db13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18d7c4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_pcm_direct_hw_refine(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  long lVar17;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar14 = *(uint *)(param_2 + 0x200);
  lVar17 = *(long *)(param_1 + 0x1b0);
  if ((uVar14 & 1) == 0) {
LAB_0018d720:
    if ((uVar14 >> 1 & 1) != 0) {
      puVar12 = (undefined8 *)(param_2 + 0x24);
      iVar6 = FUN_0018bf2c(puVar12);
      if (iVar6 != 0) {
        pcVar16 = "dshare format mask empty?";
        uVar10 = 0x370;
        goto LAB_0018d6bc;
      }
      uVar15 = *(uint *)(param_2 + 0x24);
      uVar11 = *(uint *)(*(long *)(lVar17 + 0x20) + 0x10c);
      uVar14 = 0;
      if (uVar15 == 0) {
        uVar15 = 0;
LAB_0018d784:
        uVar2 = *(uint *)((long)puVar12 + 4);
        if (uVar2 == 0) {
          uVar14 = 1;
        }
        else if ((uVar2 - 1 & uVar2) == 0) {
          uVar14 = uVar15 ^ 1;
        }
      }
      else if ((uVar15 - 1 & uVar15) == 0) {
        uVar15 = 1;
        goto LAB_0018d784;
      }
      if (0x40 < uVar11) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("val <= SND_MASK_MAX","mask_inline.h",0xa0,"snd_mask_leave");
      }
      lVar13 = param_2 + (ulong)(uVar11 >> 5) * 4;
      uVar15 = *(uint *)(lVar13 + 0x24);
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      *(uint *)(lVar13 + 0x24) = 1 << (ulong)(uVar11 & 0x1f) & uVar15;
      iVar6 = FUN_0018bf2c(puVar12);
      if ((iVar6 != 0) || (uVar14 != 1)) {
        *(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | 2;
      }
    }
    if ((*(uint *)(param_2 + 0x200) >> 10 & 1) != 0) {
      if ((*(byte *)(param_2 + 0x124) >> 3 & 1) != 0) {
        pcVar16 = "dshare channels mask empty?";
        uVar10 = 0x37a;
        goto LAB_0018d6bc;
      }
      iVar6 = snd1_interval_refine_set(param_2 + 0x11c,*(undefined4 *)(lVar17 + 0xf0));
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    iVar6 = FUN_0018c768(param_2,0xb,*(long *)(lVar17 + 0x20) + 0x110);
    if (-1 < iVar6) {
      iVar6 = *(int *)(lVar17 + 0xe8);
      lVar13 = *(long *)(lVar17 + 0x20);
      if (iVar6 < 0) {
        iVar6 = FUN_0018c768(param_2,0xd,lVar13 + 0x134);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_0018c768(param_2,0xc,*(long *)(lVar17 + 0x20) + 0x140);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_0018c768(param_2,0x11,*(long *)(lVar17 + 0x20) + 0x11c);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_0018c768(param_2,0x10,*(long *)(lVar17 + 0x20) + 0x128);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      else if ((*(uint *)(param_2 + 0x200) & 0x7f000) != 0) {
        uVar9 = *(ulong *)(lVar17 + 0x60);
        local_40 = *(undefined8 *)(lVar13 + 0x134);
        local_38 = *(undefined4 *)(lVar13 + 0x13c);
        local_30 = *(undefined8 *)(lVar13 + 0x140);
        local_28 = *(undefined4 *)(lVar13 + 0x148);
        if ((iVar6 < 2) && (iVar6 = 0, uVar9 != 0)) {
          iVar6 = (int)(*(ulong *)(lVar17 + 0x68) / uVar9);
        }
        local_18._1_7_ = (uint7)((ulong)local_18 >> 8) & 0xffffffff000000;
        local_20 = CONCAT44((int)*(ulong *)(lVar17 + 0x68),(int)uVar9 << 1);
        local_18 = CONCAT71(local_18._1_7_,4);
        iVar7 = FUN_0018c768(param_2,0x11,&local_20);
        if (iVar7 < 0) {
          return iVar7;
        }
        if (*(int *)(lVar17 + 0xec) != 0) {
          uVar14 = *(uint *)(*(long *)(lVar17 + 0x20) + 0x120) >> 1;
          if (local_40._4_4_ < uVar14) {
            local_40 = CONCAT44(uVar14,(undefined4)local_40);
          }
          uVar14 = *(uint *)(*(long *)(lVar17 + 0x20) + 300) >> 1;
          if (local_30._4_4_ < uVar14) {
            local_30 = CONCAT44(uVar14,(undefined4)local_30);
          }
        }
        iVar7 = FUN_0018c768(param_2,0xd,&local_40);
        if (iVar7 < 0) {
          return iVar7;
        }
        iVar7 = FUN_0018c768(param_2,0xc,&local_30);
        if (iVar7 < 0) {
          return iVar7;
        }
        puVar1 = (uint *)(param_2 + 0x140);
        do {
          local_18._1_7_ = (uint7)((ulong)local_18 >> 8) & 0xffffffff000000;
          local_20 = CONCAT44(iVar6,2);
          local_18 = CONCAT71(local_18._1_7_,4);
          iVar7 = FUN_0018c768(param_2,0xf,&local_20);
          if (iVar7 < 0) {
            return iVar7;
          }
          iVar8 = snd1_pcm_hw_refine_soft(param_1,param_2);
          if (iVar8 < 0) {
            return iVar8;
          }
          uVar14 = *puVar1;
          uVar15 = 0;
          uVar11 = (uint)*(undefined8 *)(lVar17 + 0x60);
          if (uVar11 != 0) {
            uVar15 = uVar14 / uVar11;
          }
          iVar3 = uVar14 - uVar15 * uVar11;
          if ((iVar3 == 0) && ((*(byte *)(param_2 + 0x148) & 1) == 0)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
            *puVar1 = (uVar14 + uVar11) - iVar3;
          }
          uVar14 = *(uint *)(param_2 + 0x144);
          uVar15 = 0;
          if (uVar11 != 0) {
            uVar15 = uVar14 / uVar11;
          }
          iVar3 = uVar14 - uVar15 * uVar11;
          if ((iVar3 != 0) || ((*(byte *)(param_2 + 0x148) >> 1 & 1) != 0)) {
            bVar5 = true;
            *(uint *)(param_2 + 0x144) = uVar14 - iVar3;
          }
          if ((*(uint *)(param_2 + 0x144) < *puVar1) ||
             ((*puVar1 == *(uint *)(param_2 + 0x144) && ((*(byte *)(param_2 + 0x148) & 3) != 0)))) {
            *(byte *)(param_2 + 0x148) = *(byte *)(param_2 + 0x148) | 8;
            goto LAB_0018d6c8;
          }
          if (bVar5) {
            *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) | 0x2000;
          }
        } while ((iVar8 != 0 || iVar7 != 0) || bVar5);
      }
      iVar6 = 0;
      uVar4 = 0;
      if (*(ulong *)(lVar17 + 0x60) != 0) {
        uVar4 = (undefined4)((ulong)*(uint *)(param_2 + 0x144) / *(ulong *)(lVar17 + 0x60));
      }
      *(undefined4 *)(lVar17 + 0xcc) = uVar4;
      *(undefined4 *)(param_2 + 0x208) = *(undefined4 *)(*(long *)(lVar17 + 0x20) + 0x1b0);
    }
  }
  else {
    puVar12 = (undefined8 *)(param_2 + 4);
    iVar6 = FUN_0018bf2c(puVar12);
    if (iVar6 == 0) {
      local_20 = *puVar12;
      local_18 = puVar12[1];
      local_10 = puVar12[2];
      uStack_8 = puVar12[3];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0x1b;
      *(undefined4 *)((long)puVar12 + 4) = 0;
      iVar6 = FUN_0018bf2c(puVar12);
      if ((iVar6 != 0) || (iVar6 = memcmp(puVar12,&local_20,8), iVar6 != 0)) {
        *(uint *)(param_2 + 0x204) = *(uint *)(param_2 + 0x204) | 1;
      }
      goto LAB_0018d720;
    }
    pcVar16 = "dshare access mask empty?";
    uVar10 = 0x368;
LAB_0018d6bc:
    (*(code *)snd_lib_error)("pcm_direct.c",uVar10,"snd1_pcm_direct_hw_refine",0,pcVar16);
LAB_0018d6c8:
    iVar6 = -0x16;
  }
  return iVar6;
}

