// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_0040b634
// address: 0x40b634
// body: available
// range: 0x40b634-0x40c7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040b634(long param_1,long param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  size_t __n;
  tm *ptVar7;
  char *pcVar8;
  ulong uVar9;
  uint *puVar10;
  uint uVar11;
  code *pcVar12;
  ulong uVar13;
  ulong local_410;
  char acStack_408 [1032];
  
  if (param_3 < 0x1d) {
    return;
  }
  if (0x1f < *(long *)(param_1 + 0x80) - param_2) {
    pcVar12 = *(code **)(param_1 + 0x98);
    uVar11 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar6 = FUN_0046c6ac(&DAT_004a2288,"op#%d",uVar11);
    (*pcVar12)(param_1," fs call %s",uVar6);
    puVar10 = (uint *)(param_2 + 0x20);
    if (uVar11 == 0x8e) {
LAB_0040c054:
      if ((0xb < *(ulong *)(param_1 + 0x80)) &&
         (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
        uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                   uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           ((param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4 &&
            (uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)))) {
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
          uVar6 = *(undefined8 *)(param_1 + 0x80);
          param_2 = param_2 + 0x30;
LAB_0040c0e0:
          iVar5 = FUN_0046c14c(param_1,param_2,uVar11,uVar6);
          if (iVar5 == 0) {
            pcVar8 = "\"";
            pcVar12 = *(code **)(param_1 + 0x98);
            goto LAB_0040bdd0;
          }
        }
      }
    }
    else if (uVar11 < 0x8f) {
      if (uVar11 == 0x87) {
        if ((0xb < *(ulong *)(param_1 + 0x80)) &&
           (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
          uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                     uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
          if ((0x17 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 0x18)) {
            uVar1 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8;
            uVar11 = uVar1 | (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
            uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
            if (uVar11 != 0) {
              (**(code **)(param_1 + 0x98))(param_1," StoreStatus");
            }
            if ((uVar1 & 0x10000) == 0) {
              puVar10 = (uint *)(param_2 + 0x34);
            }
            else {
              (**(code **)(param_1 + 0x98))(param_1," date");
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x30U)) goto LAB_0040c7d4;
              puVar10 = (uint *)(param_2 + 0x34);
              uVar1 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
              uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_0040bcfc:
              local_410 = (ulong)uVar1;
              ptVar7 = localtime((time_t *)&local_410);
              strftime(acStack_408,0x100,"%Y/%m/%d %H:%M:%S",ptVar7);
              (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_408);
            }
LAB_0040bd3c:
            uVar1 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
            if ((uVar11 >> 1 & 1) != 0) {
              (**(code **)(param_1 + 0x98))(param_1," owner %lu",uVar1 >> 0x10 | uVar1 << 0x10);
            }
            uVar1 = (puVar10[1] & 0xff00ff00) >> 8 | (puVar10[1] & 0xff00ff) << 8;
            if ((uVar11 >> 2 & 1) != 0) {
              (**(code **)(param_1 + 0x98))(param_1," group %lu",uVar1 >> 0x10 | uVar1 << 0x10);
            }
            if ((uVar11 >> 3 & 1) != 0) {
              (**(code **)(param_1 + 0x98))
                        (param_1," mode %lo",
                         ((puVar10[2] & 0xff00ff00) >> 8 | (puVar10[2] & 0xff00ff) << 8) >> 0x10 &
                         0xfff);
            }
            uVar1 = (puVar10[3] & 0xff00ff00) >> 8 | (puVar10[3] & 0xff00ff) << 8;
            if ((uVar11 >> 4 & 1) != 0) {
              (**(code **)(param_1 + 0x98))(param_1," segsize %lu",uVar1 >> 0x10 | uVar1 << 0x10);
            }
            if ((uVar11 >> 10 & 1) == 0) {
              return;
            }
            pcVar12 = *(code **)(param_1 + 0x98);
            pcVar8 = " fsync";
            goto LAB_0040bdd0;
          }
        }
      }
      else if (uVar11 < 0x88) {
        if (uVar11 < 0x85) {
          if (uVar11 < 0x83) {
            if (uVar11 != 0x82) {
              return;
            }
            if ((0xb < *(ulong *)(param_1 + 0x80)) &&
               (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
              uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
              uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
              uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                         uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," offset");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar11 >> 0x10 | uVar11 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1," length");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (pcVar12 = *(code **)(param_1 + 0x98),
                   param_2 + 0x30U <= *(ulong *)(param_1 + 0x80) - 4)) {
                  uVar11 = *(uint *)(param_2 + 0x30);
LAB_0040bc30:
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  uVar9 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
                  goto LAB_0040c4f8;
                }
              }
            }
          }
          else {
LAB_0040ba70:
            if ((0xb < *(ulong *)(param_1 + 0x80)) &&
               (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
              uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
              uVar2 = uVar11 >> 0x10 | uVar11 << 0x10;
              pcVar12 = *(code **)(param_1 + 0x98);
              uVar11 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
              uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
              uVar1 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
              uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_0040baa8:
              (*pcVar12)(param_1," fid %d/%d/%d",uVar11,uVar2,uVar1);
              return;
            }
          }
        }
        else if (uVar11 == 0x85) {
          if ((0xb < *(ulong *)(param_1 + 0x80)) &&
             (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
            uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
            uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                       uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
            if ((0x17 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 0x18)) {
              uVar1 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8;
              uVar2 = (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
              uVar11 = uVar1 | uVar2;
              if (uVar11 >> 0x10 != 0 || (uVar11 & 0xffff) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," StoreStatus");
              }
              if ((uVar1 & 0x10000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," date");
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x30U)) goto LAB_0040c7d4;
                uVar11 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
                local_410 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
                ptVar7 = localtime((time_t *)&local_410);
                strftime(acStack_408,0x100,"%Y/%m/%d %H:%M:%S",ptVar7);
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_408);
              }
              uVar11 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
              if ((uVar1 & 0x20000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," owner %lu",uVar11 >> 0x10 | uVar11 << 0x10);
              }
              uVar11 = (*(uint *)(param_2 + 0x38) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x38) & 0xff00ff) << 8;
              if ((uVar1 & 0x40000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," group %lu",uVar11 >> 0x10 | uVar11 << 0x10);
              }
              if ((uVar1 & 0x80000) != 0) {
                (**(code **)(param_1 + 0x98))
                          (param_1," mode %lo",
                           ((*(uint *)(param_2 + 0x3c) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 0x3c) & 0xff00ff) << 8) >> 0x10 & 0xfff);
              }
              uVar11 = (*(uint *)(param_2 + 0x40) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x40) & 0xff00ff) << 8;
              if ((uVar1 & 0x100000) != 0) {
                (**(code **)(param_1 + 0x98))
                          (param_1," segsize %lu",uVar11 >> 0x10 | uVar11 << 0x10);
              }
              if ((uVar2 & 0x4000000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," fsync");
              }
              (**(code **)(param_1 + 0x98))(param_1," offset");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x44U <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar11 = (*(uint *)(param_2 + 0x44) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x44) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar11 >> 0x10 | uVar11 << 0x10);
                (**(code **)(param_1 + 0x98))(param_1," length");
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x48U <= *(ulong *)(param_1 + 0x80) - 4)) {
                  uVar11 = (*(uint *)(param_2 + 0x48) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 0x48) & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar11 >> 0x10 | uVar11 << 0x10);
                  (**(code **)(param_1 + 0x98))(param_1," flen");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (pcVar12 = *(code **)(param_1 + 0x98),
                     param_2 + 0x4cU <= *(ulong *)(param_1 + 0x80) - 4)) {
                    uVar11 = *(uint *)(param_2 + 0x4c);
                    goto LAB_0040bc30;
                  }
                }
              }
            }
          }
        }
        else {
          if (uVar11 != 0x86) {
            return;
          }
          if ((0xb < *(ulong *)(param_1 + 0x80)) &&
             (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
            uVar11 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            uVar1 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
            uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," fid %d/%d/%d",uVar11 >> 0x10 | uVar11 << 0x10,
                       uVar1 >> 0x10 | uVar1 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
            uVar9 = *(ulong *)(param_1 + 0x80);
            if ((3 < uVar9) &&
               (((param_2 + 0x2cU <= uVar9 - 4 &&
                 (uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
                 __n = (size_t)(uVar11 >> 0x10 | uVar11 << 0x10), __n <= uVar9)) &&
                ((char *)(param_2 + 0x30) <= (char *)(uVar9 - __n))))) {
              if (0x400 < __n) {
                __n = 0x400;
              }
              pcVar8 = strncpy(acStack_408,(char *)(param_2 + 0x30),__n);
              pcVar8[__n] = '\0';
              FUN_0040b03c(param_1,pcVar8,pcVar8 + __n);
              return;
            }
          }
        }
      }
      else if (uVar11 == 0x8a) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2eb9);
        if ((0xb < *(ulong *)(param_1 + 0x80)) &&
           (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
          uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                     uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             ((param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4 &&
              (uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
              uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)))) {
            param_2 = param_2 + 0x30;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            iVar5 = FUN_0046c14c(param_1,param_2,(ulong)uVar11,*(undefined8 *)(param_1 + 0x80));
            if (iVar5 == 0) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2e1e);
              if (0xb < *(ulong *)(param_1 + 0x80)) {
                uVar13 = (ulong)uVar11 + 3 & 0xfffffffffffffffc;
                uVar9 = param_2 + uVar13;
                if (uVar9 <= *(ulong *)(param_1 + 0x80) - 0xc) {
                  uVar11 = *(uint *)(param_2 + uVar13);
                  uVar1 = (*(uint *)(uVar9 + 8) & 0xff00ff00) >> 8 |
                          (*(uint *)(uVar9 + 8) & 0xff00ff) << 8;
                  uVar2 = (*(uint *)(uVar9 + 4) & 0xff00ff00) >> 8 |
                          (*(uint *)(uVar9 + 4) & 0xff00ff) << 8;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  (**(code **)(param_1 + 0x98))
                            (param_1," fid %d/%d/%d",uVar11 >> 0x10 | uVar11 << 0x10,
                             uVar2 >> 0x10 | uVar2 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
                  if (((3 < *(ulong *)(param_1 + 0x80)) &&
                      (uVar9 + 0xc <= *(ulong *)(param_1 + 0x80) - 4)) &&
                     (uVar11 = (*(uint *)(uVar9 + 0xc) & 0xff00ff00) >> 8 |
                               (*(uint *)(uVar9 + 0xc) & 0xff00ff) << 8,
                     uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)) {
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
                    iVar5 = FUN_0046c14c(param_1,uVar9 + 0x10,uVar11,*(undefined8 *)(param_1 + 0x80)
                                        );
                    if (iVar5 == 0) {
                      pcVar8 = "\"";
                      pcVar12 = *(code **)(param_1 + 0x98);
                      goto LAB_0040bdd0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (uVar11 < 0x8b) {
        if (uVar11 == 0x88) goto LAB_0040c054;
        if (uVar11 != 0x89) {
          return;
        }
LAB_0040b7d8:
        if ((0xb < *(ulong *)(param_1 + 0x80)) &&
           (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
          uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                     uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             ((param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4 &&
              (uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
              uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)))) {
            param_2 = param_2 + 0x30;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            iVar5 = FUN_0046c14c(param_1,param_2,(ulong)uVar11,*(undefined8 *)(param_1 + 0x80));
            if (iVar5 == 0) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
              if (0x17 < *(ulong *)(param_1 + 0x80)) {
                uVar13 = (ulong)uVar11 + 3 & 0xfffffffffffffffc;
                uVar9 = param_2 + uVar13;
                if (uVar9 <= *(ulong *)(param_1 + 0x80) - 0x18) {
                  uVar11 = *(uint *)(param_2 + uVar13);
                  uVar1 = (uVar11 & 0xff00ff00) >> 8;
                  uVar11 = uVar1 | (uVar11 & 0xff00ff) << 8;
                  uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
                  if (uVar11 != 0) {
                    (**(code **)(param_1 + 0x98))(param_1," StoreStatus");
                  }
                  if ((uVar1 & 0x10000) == 0) {
                    puVar10 = (uint *)(uVar9 + 8);
                    goto LAB_0040bd3c;
                  }
                  (**(code **)(param_1 + 0x98))(param_1," date");
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (uVar9 + 4 <= *(ulong *)(param_1 + 0x80) - 4)) {
                    puVar10 = (uint *)(uVar9 + 8);
                    uVar1 = (*(uint *)(uVar9 + 4) & 0xff00ff00) >> 8 |
                            (*(uint *)(uVar9 + 4) & 0xff00ff) << 8;
                    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
                    goto LAB_0040bcfc;
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar9 = *(ulong *)(param_1 + 0x80);
        if (uVar11 == 0x8c) {
          if ((0xb < uVar9) && (puVar10 <= (uint *)(uVar9 - 0xc))) {
            uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
            uVar1 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            uVar2 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," fid %d/%d/%d",uVar2 >> 0x10 | uVar2 << 0x10,
                       uVar11 >> 0x10 | uVar11 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               ((param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4 &&
                (uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
                uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)))) {
              param_2 = param_2 + 0x30;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
              iVar5 = FUN_0046c14c(param_1,param_2,(ulong)uVar11,*(undefined8 *)(param_1 + 0x80));
              if (iVar5 == 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                (**(code **)(param_1 + 0x98))(param_1," link to");
                if (0xb < *(ulong *)(param_1 + 0x80)) {
                  uVar13 = (ulong)uVar11 + 3 & 0xfffffffffffffffc;
                  pcVar12 = *(code **)(param_1 + 0x98);
                  uVar9 = param_2 + uVar13;
                  if (uVar9 <= *(ulong *)(param_1 + 0x80) - 0xc) {
                    uVar11 = *(uint *)(param_2 + uVar13);
                    uVar1 = (*(uint *)(uVar9 + 8) & 0xff00ff00) >> 8 |
                            (*(uint *)(uVar9 + 8) & 0xff00ff) << 8;
                    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
                    uVar2 = (*(uint *)(uVar9 + 4) & 0xff00ff00) >> 8 |
                            (*(uint *)(uVar9 + 4) & 0xff00ff) << 8;
                    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
                    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
                    goto LAB_0040baa8;
                  }
                }
              }
            }
          }
        }
        else {
          if (0x8c < uVar11) goto LAB_0040b7d8;
          if ((0xb < uVar9) && (puVar10 <= (uint *)(uVar9 - 0xc))) {
            uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
            uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                       uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               ((param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4 &&
                (uVar11 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8,
                uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)))) {
              param_2 = param_2 + 0x30;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
              iVar5 = FUN_0046c14c(param_1,param_2,(ulong)uVar11,*(undefined8 *)(param_1 + 0x80));
              if (iVar5 == 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                (**(code **)(param_1 + 0x98))(param_1," link to");
                if (3 < *(ulong *)(param_1 + 0x80)) {
                  uVar13 = (ulong)uVar11 + 3 & 0xfffffffffffffffc;
                  uVar9 = param_2 + uVar13;
                  if ((uVar9 <= *(ulong *)(param_1 + 0x80) - 4) &&
                     (uVar11 = *(uint *)(param_2 + uVar13),
                     uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8,
                     uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)) {
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
                    iVar5 = FUN_0046c14c(param_1,uVar9 + 4,uVar11,*(undefined8 *)(param_1 + 0x80));
                    if (iVar5 == 0) {
                      pcVar8 = "\"";
                      pcVar12 = *(code **)(param_1 + 0x98);
                      goto LAB_0040bdd0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (uVar11 == 0x9b) {
LAB_0040c3cc:
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar10)
           ) goto LAB_0040c7d4;
        uVar11 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        uVar13 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
        puVar10 = (uint *)(param_2 + 0x24);
        for (uVar9 = 0; uVar9 < uVar13; uVar9 = uVar9 + 1) {
          if ((*(ulong *)(param_1 + 0x80) < 0xc) ||
             ((uint *)(*(ulong *)(param_1 + 0x80) - 0xc) < puVar10)) goto LAB_0040c7d4;
          uVar11 = (puVar10[1] & 0xff00ff00) >> 8 | (puVar10[1] & 0xff00ff) << 8;
          uVar1 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
          uVar2 = (puVar10[2] & 0xff00ff00) >> 8 | (puVar10[2] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                     uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
          puVar10 = puVar10 + 3;
          if (uVar13 - 1 != uVar9) {
            (**(code **)(param_1 + 0x98))(param_1,",");
          }
        }
        if (uVar13 == 0) {
          (**(code **)(param_1 + 0x98))(param_1," <none!>");
        }
      }
      else {
        if (uVar11 < 0x9c) {
          if (uVar11 != 0x94) {
            if (uVar11 < 0x95) {
              bVar3 = 0x90 < uVar11;
              bVar4 = uVar11 == 0x91;
LAB_0040ba6c:
              if (bVar3 && !bVar4) {
                return;
              }
              goto LAB_0040ba70;
            }
            if (uVar11 < 0x97) {
              pcVar12 = *(code **)(param_1 + 0x98);
              pcVar8 = " volid";
LAB_0040c394:
              (*pcVar12)(param_1,pcVar8);
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                uVar11 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
                uVar9 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
                pcVar12 = *(code **)(param_1 + 0x98);
                goto LAB_0040c4f8;
              }
              goto LAB_0040c7d4;
            }
            if (uVar11 != 0x9a) {
              return;
            }
            (**(code **)(param_1 + 0x98))(param_1," volname");
          }
          if (((3 < *(ulong *)(param_1 + 0x80)) &&
              (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) &&
             (uVar11 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8,
             uVar11 = uVar11 >> 0x10 | uVar11 << 0x10, uVar11 < 0x101)) {
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            param_2 = param_2 + 0x24;
            uVar6 = *(undefined8 *)(param_1 + 0x80);
            goto LAB_0040c0e0;
          }
          goto LAB_0040c7d4;
        }
        if (uVar11 == 0x10000) goto LAB_0040c3cc;
        if (uVar11 < 0x10001) {
          bVar3 = 0x9d < uVar11;
          bVar4 = uVar11 == 0x9e;
          goto LAB_0040ba6c;
        }
        if (uVar11 == 0x10002) {
          if ((0xb < *(ulong *)(param_1 + 0x80)) &&
             (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
            uVar11 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
            uVar1 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
            uVar2 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                       uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
            if ((0x17 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 0x18)) {
              uVar1 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8;
              uVar2 = (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
              uVar11 = uVar1 | uVar2;
              if (uVar11 >> 0x10 != 0 || (uVar11 & 0xffff) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," StoreStatus");
              }
              if ((uVar1 & 0x10000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," date");
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x30U)) goto LAB_0040c7d4;
                uVar11 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
                local_410 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
                ptVar7 = localtime((time_t *)&local_410);
                strftime(acStack_408,0x100,"%Y/%m/%d %H:%M:%S",ptVar7);
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_408);
              }
              uVar11 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
              if ((uVar1 & 0x20000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," owner %lu",uVar11 >> 0x10 | uVar11 << 0x10);
              }
              uVar11 = (*(uint *)(param_2 + 0x38) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x38) & 0xff00ff) << 8;
              if ((uVar1 & 0x40000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," group %lu",uVar11 >> 0x10 | uVar11 << 0x10);
              }
              if ((uVar1 & 0x80000) != 0) {
                (**(code **)(param_1 + 0x98))
                          (param_1," mode %lo",
                           ((*(uint *)(param_2 + 0x3c) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 0x3c) & 0xff00ff) << 8) >> 0x10 & 0xfff);
              }
              uVar11 = (*(uint *)(param_2 + 0x40) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x40) & 0xff00ff) << 8;
              if ((uVar1 & 0x100000) != 0) {
                (**(code **)(param_1 + 0x98))
                          (param_1," segsize %lu",uVar11 >> 0x10 | uVar11 << 0x10);
              }
              if ((uVar2 & 0x4000000) != 0) {
                (**(code **)(param_1 + 0x98))(param_1," fsync");
              }
              (**(code **)(param_1 + 0x98))(param_1," offset");
              if ((7 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x44U <= *(ulong *)(param_1 + 0x80) - 8)) {
                uVar9 = (*(ulong *)(param_2 + 0x44) & 0xff00ff00ff00ff00) >> 8 |
                        (*(ulong *)(param_2 + 0x44) & 0xff00ff00ff00ff) << 8;
                uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
                (**(code **)(param_1 + 0x98))(param_1," %lu",uVar9 >> 0x20 | uVar9 << 0x20);
                (**(code **)(param_1 + 0x98))(param_1," length");
                if ((7 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x4cU <= *(ulong *)(param_1 + 0x80) - 8)) {
                  uVar9 = (*(ulong *)(param_2 + 0x4c) & 0xff00ff00ff00ff00) >> 8 |
                          (*(ulong *)(param_2 + 0x4c) & 0xff00ff00ff00ff) << 8;
                  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
                  (**(code **)(param_1 + 0x98))(param_1," %lu",uVar9 >> 0x20 | uVar9 << 0x20);
                  (**(code **)(param_1 + 0x98))(param_1," flen");
                  if ((7 < *(ulong *)(param_1 + 0x80)) &&
                     (pcVar12 = *(code **)(param_1 + 0x98),
                     param_2 + 0x54U <= *(ulong *)(param_1 + 0x80) - 8)) {
                    uVar9 = (*(ulong *)(param_2 + 0x54) & 0xff00ff00ff00ff00) >> 8 |
                            (*(ulong *)(param_2 + 0x54) & 0xff00ff00ff00ff) << 8;
                    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
                    uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
                    goto LAB_0040c4f8;
                  }
                }
              }
            }
          }
          goto LAB_0040c7d4;
        }
        if (0x10001 < uVar11) {
          if (uVar11 != 0x10005) {
            return;
          }
          pcVar8 = " addr";
          pcVar12 = *(code **)(param_1 + 0x98);
          goto LAB_0040c394;
        }
      }
      if ((0xb < *(ulong *)(param_1 + 0x80)) &&
         (puVar10 <= (uint *)(*(ulong *)(param_1 + 0x80) - 0xc))) {
        uVar11 = (puVar10[1] & 0xff00ff00) >> 8 | (puVar10[1] & 0xff00ff) << 8;
        uVar1 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
        uVar2 = (puVar10[2] & 0xff00ff00) >> 8 | (puVar10[2] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1," fid %d/%d/%d",uVar1 >> 0x10 | uVar1 << 0x10,
                   uVar11 >> 0x10 | uVar11 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
        (**(code **)(param_1 + 0x98))(param_1," offset");
        if ((7 < *(ulong *)(param_1 + 0x80)) &&
           (puVar10 + 3 <= (uint *)(*(ulong *)(param_1 + 0x80) - 8))) {
          uVar9 = (*(ulong *)(puVar10 + 3) & 0xff00ff00ff00ff00) >> 8 |
                  (*(ulong *)(puVar10 + 3) & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          (**(code **)(param_1 + 0x98))(param_1," %lu",uVar9 >> 0x20 | uVar9 << 0x20);
          (**(code **)(param_1 + 0x98))(param_1," length");
          if ((7 < *(ulong *)(param_1 + 0x80)) &&
             (pcVar12 = *(code **)(param_1 + 0x98),
             puVar10 + 5 <= (uint *)(*(ulong *)(param_1 + 0x80) - 8))) {
            uVar9 = (*(ulong *)(puVar10 + 5) & 0xff00ff00ff00ff00) >> 8 |
                    (*(ulong *)(puVar10 + 5) & 0xff00ff00ff00ff) << 8;
            uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
            uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
LAB_0040c4f8:
            (*pcVar12)(param_1," %lu",uVar9);
            return;
          }
        }
      }
    }
  }
LAB_0040c7d4:
  pcVar8 = " [|fs]";
  pcVar12 = *(code **)(param_1 + 0x98);
LAB_0040bdd0:
  (*pcVar12)(param_1,pcVar8);
  return;
}

