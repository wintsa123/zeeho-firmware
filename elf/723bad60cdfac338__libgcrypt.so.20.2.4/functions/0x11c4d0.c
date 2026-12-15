// 功能：功能未能确认；可见对 memcmp、syslog 的调用。
// rea decompile_all
// name: FUN_0011c4d0
// address: 0x11c4d0
// body: available
// range: 0x11c4d0-0x11caa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0011c4d0(undefined8 param_1,code *param_2,code *param_3,code *param_4,int param_5,
                   int param_6,int param_7)

{
  undefined2 *__s;
  char cVar1;
  long lVar2;
  undefined2 *__s_00;
  void *__s2;
  void *__s1;
  void *__s2_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  size_t __n;
  size_t sVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  void *pvVar13;
  size_t __n_00;
  char local_10;
  
  uVar3 = param_7 + 0xfU & 0xfffffff0;
  iVar4 = param_6 * param_5;
  lVar6 = FUN_0010f844(1,param_6 * 2 + 0x10 + uVar3 + iVar4 * 4);
  if (lVar6 == 0) {
    pcVar7 = "failed to allocate memory";
  }
  else {
    lVar2 = lVar6 + ((ulong)(uint)-(int)lVar6 & 0xf);
    iVar5 = (*param_2)(lVar2,&DAT_0016ca30,0x10);
    if (iVar5 == 0) {
      __n_00 = (size_t)param_6;
      __s = (undefined2 *)(lVar2 + (ulong)uVar3);
      __s_00 = (undefined2 *)((long)__s + __n_00);
      __s2 = (void *)((long)__s_00 + __n_00);
      memset(__s,0xff,__n_00);
      for (lVar8 = 0; (int)lVar8 < param_6; lVar8 = lVar8 + 1) {
        *(char *)((long)__s2 + lVar8) = (char)lVar8;
      }
      __n = (size_t)iVar4;
      __s1 = (void *)((long)__s2 + __n);
      __s2_00 = (void *)((long)__s1 + __n);
      (*param_3)(lVar2,__s2_00,__s);
      for (lVar8 = 0; (int)lVar8 < param_6; lVar8 = lVar8 + 1) {
        *(byte *)((long)__s2_00 + lVar8) =
             *(byte *)((long)__s2_00 + lVar8) ^ *(byte *)((long)__s2 + lVar8);
      }
      sVar9 = __n_00;
      do {
        if ((int)sVar9 < 1) break;
        cVar1 = *(char *)((long)__s + (sVar9 - 1)) + '\x01';
        *(char *)((long)__s + (sVar9 - 1)) = cVar1;
        sVar9 = sVar9 - 1;
      } while (cVar1 == '\0');
      memset(__s_00,0xff,__n_00);
      (*param_4)(lVar2,__s_00,__s1,__s2_00,1);
      iVar5 = memcmp(__s1,__s2,__n_00);
      if (iVar5 == 0) {
        iVar5 = memcmp(__s_00,__s,__n_00);
        if (iVar5 == 0) {
          memset(__s,0x57,(long)(param_6 + -4));
          lVar11 = __n_00 - 1;
          *(undefined1 *)((long)__s + lVar11) = 1;
          *(undefined1 *)((long)__s + (__n_00 - 2)) = 0;
          *(undefined1 *)((long)__s + (__n_00 - 3)) = 0;
          *(undefined1 *)((long)__s + (__n_00 - 4)) = 0;
          memset(__s_00,0x57,(long)(param_6 + -4));
          *(undefined1 *)((long)__s_00 + lVar11) = 1;
          *(undefined1 *)((long)__s_00 + (__n_00 - 2)) = 0;
          *(undefined1 *)((long)__s_00 + (__n_00 - 3)) = 0;
          *(undefined1 *)((long)__s_00 + (__n_00 - 4)) = 0;
          for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
            *(char *)((long)__s2 + lVar8) = (char)lVar8;
            *(char *)((long)__s1 + lVar8) = (char)lVar8;
          }
          pvVar12 = __s2_00;
          pvVar13 = __s2;
          for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + param_6) {
            (*param_3)(lVar2,pvVar12,__s);
            for (lVar8 = 0; (int)lVar8 < param_6; lVar8 = lVar8 + 1) {
              *(byte *)((long)pvVar12 + lVar8) =
                   *(byte *)((long)pvVar12 + lVar8) ^ *(byte *)((long)pvVar13 + lVar8);
            }
            sVar9 = __n_00;
            do {
              if ((int)sVar9 < 1) break;
              cVar1 = *(char *)((long)__s + (sVar9 - 1)) + '\x01';
              *(char *)((long)__s + (sVar9 - 1)) = cVar1;
              sVar9 = sVar9 - 1;
            } while (cVar1 == '\0');
            pvVar12 = (void *)((long)pvVar12 + __n_00);
            pvVar13 = (void *)((long)pvVar13 + __n_00);
          }
          (*param_4)(lVar2,__s_00,(void *)((long)__s2_00 + __n),__s1,(long)param_5);
          iVar5 = memcmp((void *)((long)__s2_00 + __n),__s2_00,__n);
          if (iVar5 == 0) {
            iVar5 = memcmp(__s_00,__s,__n_00);
            if (iVar5 == 0) {
              uVar3 = 0;
              do {
                if (param_5 <= (int)uVar3) {
                  FUN_0010f0e4(lVar6);
                  return (char *)0x0;
                }
                memset(__s,0xff,__n_00);
                local_10 = (char)uVar3;
                *(char *)((long)__s + lVar11) = *(char *)((long)__s + lVar11) - local_10;
                *__s = 0;
                *(undefined1 *)(__s + 1) = 7;
                for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
                  *(char *)((long)__s2 + lVar8) = (char)lVar8;
                }
                pvVar12 = __s2_00;
                pvVar13 = __s2;
                for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + param_6) {
                  (*param_3)(lVar2,pvVar12,__s);
                  for (lVar8 = 0; (int)lVar8 < param_6; lVar8 = lVar8 + 1) {
                    *(byte *)((long)pvVar12 + lVar8) =
                         *(byte *)((long)pvVar12 + lVar8) ^ *(byte *)((long)pvVar13 + lVar8);
                  }
                  sVar9 = __n_00;
                  do {
                    if ((int)sVar9 < 1) break;
                    cVar1 = *(char *)((long)__s + (sVar9 - 1)) + '\x01';
                    *(char *)((long)__s + (sVar9 - 1)) = cVar1;
                    sVar9 = sVar9 - 1;
                  } while (cVar1 == '\0');
                  pvVar12 = (void *)((long)pvVar12 + __n_00);
                  pvVar13 = (void *)((long)pvVar13 + __n_00);
                }
                memset(__s_00,0xff,__n_00);
                *(char *)((long)__s_00 + lVar11) = *(char *)((long)__s_00 + lVar11) - local_10;
                *__s_00 = 0;
                *(undefined1 *)(__s_00 + 1) = 7;
                (*param_4)(lVar2,__s_00,__s1,__s2_00,(long)param_5);
                iVar5 = memcmp(__s1,__s2,__n);
                if (iVar5 != 0) {
                  FUN_0010f0e4(lVar6);
                  pcVar7 = "Libgcrypt warning: %s-CTR-%d test failed (plaintext mismatch, diff: %d)"
                  ;
LAB_0011c994:
                  syslog(0xc,pcVar7,param_1,(ulong)(uint)(param_6 << 3),(ulong)uVar3);
                  goto LAB_0011c668;
                }
                iVar5 = memcmp(__s_00,__s,__n_00);
                if (iVar5 != 0) {
                  FUN_0010f0e4(lVar6);
                  pcVar7 = "Libgcrypt warning: %s-CTR-%d test failed (IV mismatch, diff: %d)";
                  goto LAB_0011c994;
                }
                uVar3 = uVar3 + 1;
              } while( true );
            }
            FUN_0010f0e4(lVar6);
            pcVar7 = "Libgcrypt warning: %s-CTR-%d test failed (IV mismatch, bulk)";
            uVar10 = (ulong)(uint)(param_6 << 3);
          }
          else {
            FUN_0010f0e4(lVar6);
            pcVar7 = "Libgcrypt warning: %s-CTR-%d test failed (ciphertext mismatch, bulk)";
            uVar10 = (ulong)(uint)(param_6 << 3);
          }
        }
        else {
          FUN_0010f0e4(lVar6);
          pcVar7 = "Libgcrypt warning: %s-CTR-%d test failed (IV mismatch)";
          uVar10 = (ulong)(uint)(param_6 << 3);
        }
      }
      else {
        FUN_0010f0e4(lVar6);
        pcVar7 = "Libgcrypt warning: %s-CTR-%d test failed (plaintext mismatch)";
        uVar10 = (ulong)(uint)(param_6 << 3);
      }
      syslog(0xc,pcVar7,param_1,uVar10);
LAB_0011c668:
      pcVar7 = "selftest for CTR failed - see syslog for details";
    }
    else {
      FUN_0010f0e4(lVar6);
      pcVar7 = "setkey failed";
    }
  }
  return pcVar7;
}

