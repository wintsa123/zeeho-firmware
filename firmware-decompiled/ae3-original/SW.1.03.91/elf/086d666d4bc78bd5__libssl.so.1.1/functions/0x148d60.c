// 功能：功能未能确认；可见对 memcpy、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_00148d60
// address: 0x148d60
// body: available
// range: 0x148d60-0x149047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00148d60(long param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  void *ptr;
  long lVar5;
  long lVar6;
  long lVar7;
  void *__dest;
  ulong uVar8;
  undefined4 local_110;
  undefined2 local_10c;
  undefined1 local_10a;
  undefined1 local_109;
  ulong local_108;
  undefined1 auStack_100 [256];
  
  uVar8 = *(ulong *)((long)param_2 + 0x20);
  if (uVar8 + *(long *)((long)param_2 + 0x18) <= *(ulong *)((long)param_2 + 8)) {
    uVar3 = *(ulong *)(param_1 + 0x5e8);
    if (uVar3 < 0x454c) {
      uVar3 = 0x454c;
    }
    if (*(ulong *)((long)param_2 + 8) <= uVar3) {
      if (uVar8 == 0) {
        return 0xfffffffd;
      }
      local_109 = (undefined1)*(undefined2 *)((long)param_2 + 0x10);
      local_110 = 0;
      local_10c = 0;
      local_10a = (undefined1)((ushort)*(undefined2 *)((long)param_2 + 0x10) >> 8);
      lVar4 = FUN_00120edc(*(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x118),&local_110);
      if (lVar4 == 0) {
        __dest = (void *)FUN_00148acc(*(undefined8 *)((long)param_2 + 8),1);
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_2,0x58);
          *(undefined8 *)((long)__dest + 0x18) = 0;
          *(undefined8 *)((long)__dest + 0x20) = *(undefined8 *)((long)__dest + 8);
LAB_00148e40:
          if (*(long *)((long)__dest + 0x60) == 0) {
            while( true ) {
              uVar3 = uVar8;
              if (0x100 < uVar8) {
                uVar3 = 0x100;
              }
              iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x68))
                                (param_1,0x16,0,auStack_100,uVar3,0,&local_108);
              if (iVar2 < 1) break;
              uVar8 = uVar8 - local_108;
              if (uVar8 == 0) {
                return 0xfffffffd;
              }
            }
          }
          else {
            iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x68))
                              (param_1,0x16,0,
                               *(long *)((long)__dest + 0x58) + *(long *)((long)param_2 + 0x18),
                               uVar8,0,&local_108);
            if ((0 < iVar2) && (local_108 == uVar8)) {
              uVar3 = *(ulong *)((long)param_2 + 0x18);
              if ((long)uVar8 < 9) {
                for (; (long)uVar3 < (long)(uVar8 + *(long *)((long)param_2 + 0x18));
                    uVar3 = uVar3 + 1) {
                  *(byte *)(*(long *)((long)__dest + 0x60) + ((long)uVar3 >> 3)) =
                       (byte)(1 << (ulong)((uint)uVar3 & 7)) |
                       *(byte *)(*(long *)((long)__dest + 0x60) + ((long)uVar3 >> 3));
                }
              }
              else {
                *(byte *)(*(long *)((long)__dest + 0x60) + ((long)uVar3 >> 3)) =
                     (&DAT_0016055d)[uVar3 & 7] |
                     *(byte *)(*(long *)((long)__dest + 0x60) + ((long)uVar3 >> 3));
                lVar5 = *(long *)((long)param_2 + 0x18) >> 3;
                while( true ) {
                  lVar5 = lVar5 + 1;
                  lVar7 = *(long *)((long)__dest + 0x60);
                  uVar3 = uVar8 + *(long *)((long)param_2 + 0x18);
                  lVar6 = (long)(uVar3 - 1) >> 3;
                  if (lVar6 <= lVar5) break;
                  *(undefined1 *)(lVar7 + lVar5) = 0xff;
                }
                *(byte *)(lVar7 + lVar6) = (&DAT_00160565)[uVar3 & 7] | *(byte *)(lVar7 + lVar6);
              }
              uVar8 = *(ulong *)((long)param_2 + 8);
              if (uVar8 != 0) {
                lVar5 = (long)(uVar8 - 1) >> 3;
                ptr = *(void **)((long)__dest + 0x60);
                bVar1 = *(char *)((long)ptr + lVar5) == (&DAT_00160565)[uVar8 & 7];
                while (bVar1) {
                  lVar5 = lVar5 + -1;
                  if (lVar5 < 0) {
                    CRYPTO_free(ptr);
                    *(undefined8 *)((long)__dest + 0x60) = 0;
                    break;
                  }
                  bVar1 = *(char *)((long)ptr + lVar5) == -1;
                }
                if (lVar4 != 0) {
                  return 0xfffffffd;
                }
                lVar4 = FUN_00120d44(&local_110,__dest);
                if ((lVar4 != 0) &&
                   (lVar4 = FUN_00120e2c(*(undefined8 *)(*(long *)(param_1 + 0xb0) + 0x118),lVar4),
                   lVar4 != 0)) {
                  return 0xfffffffd;
                }
                goto LAB_00148d9c;
              }
            }
          }
          if (lVar4 != 0) {
            return 0xffffffff;
          }
          goto LAB_00148d9c;
        }
      }
      else {
        __dest = *(void **)(lVar4 + 8);
        if (*(long *)((long)__dest + 8) == *(long *)((long)param_2 + 8)) goto LAB_00148e40;
      }
    }
  }
  __dest = (void *)0x0;
LAB_00148d9c:
  FUN_00148cf0(__dest);
  return 0xffffffff;
}

