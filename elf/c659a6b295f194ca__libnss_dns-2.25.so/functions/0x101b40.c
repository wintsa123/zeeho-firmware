// 功能：功能未能确认；可见对 __ns_name_unpack、__ns_name_ntop 的调用。
// rea decompile_all
// name: FUN_00101b40
// address: 0x101b40
// body: available
// range: 0x101b40-0x1020cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df0cb96ade3149b06c854f266c7f12175ca354219d27d0f2b0cdcfa9cdd478a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x113fa8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00101b40(long param_1,int param_2,undefined8 *param_3,undefined8 *param_4,ulong *param_5,
            int *param_6,undefined4 *param_7,int *param_8,int *param_9)

{
  void *pvVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  void *pvVar14;
  undefined4 uVar15;
  size_t sVar16;
  ulong uVar17;
  void *pvVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  byte bVar22;
  undefined8 *local_548;
  long *local_530;
  undefined8 *local_520;
  undefined1 auStack_508 [256];
  char acStack_408 [1032];
  
  local_530 = (long *)*param_3;
  uVar2 = *(ushort *)(param_1 + 6);
  pvVar1 = (void *)(param_1 + param_2);
  puVar20 = (undefined8 *)*param_4;
  uVar21 = *param_5;
  if ((ushort)(*(ushort *)(param_1 + 4) >> 8 | *(ushort *)(param_1 + 4) << 8) != 1) {
    *param_7 = 3;
    return 0xffffffff;
  }
  iVar6 = __ns_name_unpack(param_1,pvVar1,param_1 + 0xc,auStack_508,0xff);
  if (iVar6 == -1) {
    puVar4 = PTR_00113fa8;
    lVar3 = tpidr_el0;
    iVar6 = *(int *)(puVar4 + lVar3);
  }
  else {
    iVar7 = __ns_name_ntop(auStack_508,puVar20,uVar21);
    if (iVar7 == -1) {
      puVar4 = PTR_00113fa8;
      lVar3 = tpidr_el0;
      iVar6 = *(int *)(puVar4 + lVar3);
      if (iVar6 == 0x5a) {
LAB_00101e84:
        *param_6 = 0x22;
        uVar15 = 0xffffffff;
        uVar11 = 0xfffffffe;
        goto LAB_00101bf8;
      }
    }
    else if (iVar6 < 0) {
      puVar4 = PTR_00113fa8;
      lVar3 = tpidr_el0;
      iVar6 = *(int *)(puVar4 + lVar3);
    }
    else {
      iVar7 = __res_hnok(puVar20);
      if (iVar7 != 0) {
        uVar19 = (uint)(uVar2 >> 8) | (uVar2 & 0xff00ff) << 8;
        if (uVar19 == 0) {
LAB_00101e28:
          uVar15 = 1;
          uVar11 = 0;
LAB_00101e30:
          *param_7 = uVar15;
          return uVar11;
        }
        local_548 = (undefined8 *)0x0;
        lVar3 = tpidr_el0;
        puVar4 = PTR_00113fa8;
        pvVar18 = (void *)(param_1 + 0xc + (long)iVar6 + 4);
        bVar22 = 0;
        bVar5 = false;
        local_520 = (undefined8 *)0x0;
LAB_00101c98:
        uVar19 = uVar19 - 1;
        puVar12 = puVar20;
        if (uVar19 != 0xffffffff) {
          do {
            puVar12 = puVar20;
            if (!(bool)((bVar22 ^ 1) & pvVar18 < pvVar1)) break;
            bVar22 = 1;
            iVar6 = __ns_name_unpack(param_1,pvVar1,pvVar18,auStack_508,0xff);
            if (iVar6 == -1) goto LAB_00101c98;
            iVar7 = __ns_name_ntop(auStack_508,puVar20,uVar21);
            if (iVar7 == -1) {
              if (*(int *)(puVar4 + lVar3) != 0x5a) goto LAB_00101c98;
              goto LAB_00101e84;
            }
            if (iVar6 < 0) goto LAB_00101c98;
            iVar8 = __res_hnok(puVar20);
            if (iVar8 == 0) goto LAB_00101c98;
            if (*param_9 != 0 && local_520 == (undefined8 *)0x0) {
              uVar21 = uVar21 - (long)iVar7;
              puVar12 = (undefined8 *)((long)puVar20 + (long)iVar7);
              local_548 = puVar20;
            }
            puVar20 = puVar12;
            pvVar18 = (void *)((long)pvVar18 + (long)iVar6);
            pvVar14 = (void *)((long)pvVar18 + 10);
            puVar12 = puVar20;
            if (pvVar14 <= pvVar1) {
              iVar6 = __ns_get16(pvVar18);
              iVar8 = __ns_get16((long)pvVar18 + 2);
              iVar9 = __ns_get32((long)pvVar18 + 4);
              iVar10 = __ns_get16((long)pvVar18 + 8);
              sVar16 = (size_t)iVar10;
              pvVar18 = pvVar14;
              if ((long)sVar16 <= (long)pvVar1 - (long)pvVar14) {
                if (iVar8 != 1) {
LAB_00101e64:
                  pvVar18 = (void *)((long)pvVar14 + sVar16);
                  bVar22 = 0;
                  goto LAB_00101c98;
                }
                if (iVar6 == 5) {
                  if ((param_8 != (int *)0x0) && (iVar9 < *param_8)) {
                    *param_8 = iVar9;
                  }
                  iVar6 = __dn_expand(param_1,pvVar1,pvVar14,acStack_408,0x401);
                  if ((-1 < iVar6) && (iVar8 = __res_hnok(acStack_408), iVar8 != 0)) {
                    pvVar18 = (void *)((long)pvVar14 + (long)iVar6);
                    bVar22 = 0;
                    if (*param_9 == 0) goto LAB_00101c98;
                    if (puVar20 == (undefined8 *)((long)local_548 + (long)iVar7)) {
                      uVar21 = uVar21 + (long)iVar7;
                      puVar12 = local_548;
                    }
                    sVar16 = strlen(acStack_408);
                    iVar6 = (int)sVar16 + 1;
                    sVar16 = (size_t)iVar6;
                    if (uVar21 < sVar16) goto LAB_00101e84;
                    if (iVar6 < 0x100) {
                      uVar21 = uVar21 - sVar16;
                      pvVar14 = memcpy(puVar12,acStack_408,sVar16);
                      bVar22 = 0;
                      puVar20 = (undefined8 *)((long)pvVar14 + sVar16);
                      local_520 = puVar12;
                      goto LAB_00101c98;
                    }
                  }
                }
                else {
                  if (iVar6 != 1 && iVar6 != 0x1c) goto LAB_00101e64;
                  iVar7 = 4;
                  if ((iVar6 != 1) && (iVar7 = 0x10, iVar6 != 0x1c)) {
                    iVar7 = -1;
                  }
                  if (iVar10 == iVar7) goto code_r0x00101db0;
                }
              }
            }
            uVar19 = uVar19 - 1;
            bVar22 = 1;
            puVar20 = puVar12;
            if (uVar19 == 0xffffffff) break;
          } while( true );
        }
        if (bVar5) {
          *param_3 = local_530;
          *param_4 = puVar12;
          *param_5 = uVar21;
          *param_7 = 0;
          return 1;
        }
        if (local_520 != (undefined8 *)0x0) goto LAB_00101e28;
        uVar15 = 0xffffffff;
        uVar11 = 0xfffffffe;
        goto LAB_00101e30;
      }
      puVar4 = PTR_00113fa8;
      lVar3 = tpidr_el0;
      iVar6 = 0x4a;
      *(undefined4 *)(puVar4 + lVar3) = 0x4a;
    }
  }
  *param_6 = iVar6;
  uVar15 = 3;
  uVar11 = 0xffffffff;
LAB_00101bf8:
  *param_7 = uVar15;
  return uVar11;
code_r0x00101db0:
  puVar12 = (undefined8 *)*local_530;
  if (puVar12 == (undefined8 *)0x0) {
    uVar17 = -(long)puVar20 & 7;
    puVar12 = (undefined8 *)((long)puVar20 + uVar17);
    if ((uVar21 <= uVar17) || (uVar21 - uVar17 < 0x28)) goto LAB_00101e84;
    uVar21 = (uVar21 - uVar17) - 0x28;
    puVar20 = puVar12 + 5;
    *local_530 = (long)puVar12;
  }
  *puVar12 = 0;
  puVar12[1] = 0;
  if (*param_9 == 0) {
    lVar13 = *local_530;
  }
  else {
    if ((param_8 != (int *)0x0) && (iVar9 < *param_8)) {
      *param_8 = iVar9;
    }
    lVar13 = *local_530;
    puVar12 = local_548;
    if (local_520 != (undefined8 *)0x0) {
      puVar12 = local_520;
    }
    *(undefined8 **)(lVar13 + 8) = puVar12;
    *param_9 = 0;
  }
  uVar15 = 10;
  if (iVar6 == 1) {
    uVar15 = 2;
  }
  *(undefined4 *)(lVar13 + 0x10) = uVar15;
  pvVar18 = (void *)((long)pvVar14 + sVar16);
  memcpy((void *)(lVar13 + 0x14),pvVar14,sVar16);
  bVar22 = 0;
  local_530 = (long *)*local_530;
  *(undefined4 *)((long)local_530 + 0x24) = 0;
  bVar5 = true;
  goto LAB_00101c98;
}

