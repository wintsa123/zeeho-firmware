// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: CRYPTO_secure_malloc
// address: 0x22f618
// body: available
// range: 0x22f618-0x22f907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22f654 to 0x22e80c CRYPTO_malloc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CRYPTO_secure_malloc(ulong param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  long extraout_x8;
  undefined8 *puVar9;
  long unaff_x21;
  
  if (DAT_00310a80 == 0) {
    puVar3 = CRYPTO_malloc((int)param_1,param_2,param_3);
    return puVar3;
  }
  CRYPTO_THREAD_write_lock(DAT_00310a88);
  if (param_1 <= DAT_00310a48) {
    puVar3 = DAT_00310a58;
    for (uVar5 = DAT_00310a60; puVar3 = (undefined8 *)((long)puVar3 + -1), uVar5 < param_1;
        uVar5 = uVar5 << 1) {
    }
    if (-1 < (long)puVar3) {
      puVar9 = puVar3;
      do {
        if (*(long *)(DAT_00310a50 + (long)puVar9 * 8) != 0) {
          lVar4 = ((long)puVar9 + 1) * 8;
LAB_0022f840:
          if (puVar3 != puVar9) {
            unaff_x21 = *(long *)(DAT_00310a50 + lVar4 + -8);
            iVar2 = FUN_0022ee40(unaff_x21,(ulong)puVar9 & 0xffffffff,DAT_00310a70);
            if (iVar2 != 0) {
              uVar8 = 0x22c;
              goto LAB_0022f6dc;
            }
            FUN_0022ecd0(unaff_x21,(ulong)puVar9 & 0xffffffff,DAT_00310a68);
            FUN_0022eefc(unaff_x21);
            if (unaff_x21 != *(long *)(DAT_00310a50 + lVar4 + -8)) goto LAB_0022f730;
            pcVar7 = "assertion failed: temp != sh.freelist[slist]";
            uVar8 = 0x22f;
LAB_0022f72c:
            do {
              while( true ) {
                OPENSSL_die(pcVar7,"crypto/mem_sec.c",uVar8);
LAB_0022f730:
                puVar9 = (undefined8 *)((long)puVar9 + 1);
                iVar2 = FUN_0022ee40(unaff_x21,(ulong)puVar9 & 0xffffffff,DAT_00310a70);
                if (iVar2 == 0) break;
                uVar8 = 0x235;
LAB_0022f6dc:
                pcVar7 = "assertion failed: !sh_testbit(temp, slist, sh.bitmalloc)";
              }
              FUN_0022eb04(unaff_x21,(ulong)puVar9 & 0xffffffff,DAT_00310a68);
              FUN_0022ebe8(DAT_00310a50 + lVar4,unaff_x21);
              if (unaff_x21 != *(long *)(DAT_00310a50 + lVar4)) {
                uVar8 = 0x238;
LAB_0022f784:
                pcVar7 = "assertion failed: sh.freelist[slist] == temp";
                goto LAB_0022f72c;
              }
              unaff_x21 = unaff_x21 + (DAT_00310a48 >> ((ulong)puVar9 & 0x3f));
              iVar2 = FUN_0022ee40(unaff_x21,(ulong)puVar9 & 0xffffffff,DAT_00310a70);
              if (iVar2 != 0) {
                uVar8 = 0x23c;
                goto LAB_0022f6dc;
              }
              FUN_0022eb04(unaff_x21,(ulong)puVar9 & 0xffffffff,DAT_00310a68);
              FUN_0022ebe8(DAT_00310a50 + lVar4,unaff_x21);
              if (unaff_x21 != *(long *)(DAT_00310a50 + lVar4)) {
                uVar8 = 0x23f;
                goto LAB_0022f784;
              }
              lVar4 = lVar4 + 8;
              lVar6 = FUN_0022ea94(unaff_x21 - (DAT_00310a48 >> ((ulong)puVar9 & 0x3f)),unaff_x21,
                                   (ulong)puVar9 & 0xffffffff);
              if (extraout_x8 == lVar6) goto LAB_0022f840;
              pcVar7 = 
              "assertion failed: temp-(sh.arena_size >> slist) == sh_find_my_buddy(temp, slist)";
              uVar8 = 0x241;
            } while( true );
          }
          puVar9 = *(undefined8 **)(DAT_00310a50 + (long)puVar3 * 8);
          iVar2 = FUN_0022ee40(puVar9,(ulong)puVar3 & 0xffffffff,DAT_00310a68);
          if (iVar2 == 0) {
            pcVar7 = "assertion failed: sh_testbit(chunk, list, sh.bittable)";
            uVar8 = 0x246;
            goto LAB_0022f72c;
          }
          FUN_0022eb04(puVar9,(ulong)puVar3 & 0xffffffff,DAT_00310a70);
          FUN_0022eefc(puVar9);
          if ((puVar9 < DAT_00310a40) ||
             ((undefined8 *)((long)DAT_00310a40 + DAT_00310a48) <= puVar9)) {
            pcVar7 = "assertion failed: WITHIN_ARENA(chunk)";
            uVar8 = 0x24a;
            goto LAB_0022f72c;
          }
          *puVar9 = 0;
          puVar9[1] = 0;
          lVar4 = FUN_0022f230(puVar9);
          goto LAB_0022f8d4;
        }
        bVar1 = puVar9 != (undefined8 *)0x0;
        puVar9 = (undefined8 *)((long)puVar9 + -1);
      } while (bVar1);
    }
  }
  puVar9 = (undefined8 *)0x0;
  lVar4 = 0;
LAB_0022f8d4:
  DAT_00310a90 = DAT_00310a90 + lVar4;
  CRYPTO_THREAD_unlock(DAT_00310a88);
  return puVar9;
}

