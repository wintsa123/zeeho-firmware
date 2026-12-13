// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001499ac
// address: 0x1499ac
// body: available
// range: 0x1499ac-0x14a01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001499ac(int *param_1,int *param_2,undefined8 *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  void *__dest;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int local_184;
  size_t local_180;
  undefined4 local_178;
  undefined2 local_174;
  undefined1 local_172;
  undefined1 local_171;
  ulong local_170;
  char local_168;
  char local_167;
  char local_166;
  char local_165;
  char local_158 [8];
  ulong local_150;
  ushort local_148;
  long local_140;
  ulong uStack_138;
  undefined1 auStack_100 [256];
  
  lVar14 = *(long *)(param_1 + 0x2c);
  *(undefined8 *)(lVar14 + 400) = 0;
  *(undefined8 *)(lVar14 + 0x198) = 0;
  *(undefined8 *)(lVar14 + 0x1a0) = 0;
  *(undefined8 *)(lVar14 + 0x1a8) = 0;
  *(undefined8 *)(lVar14 + 0x1b0) = 0;
  *(undefined8 *)(lVar14 + 0x1b8) = 0;
  *(undefined8 *)(lVar14 + 0x1c0) = 0;
  *(undefined8 *)(lVar14 + 0x1c8) = 0;
  *(undefined8 *)(lVar14 + 0x1d0) = 0;
  *(undefined8 *)(lVar14 + 0x1d8) = 0;
  *(undefined8 *)(lVar14 + 0x1e0) = 0;
LAB_00149a04:
LAB_00149a08:
  while (lVar6 = FUN_00120ebc(*(undefined8 *)(*(long *)(param_1 + 0x2c) + 0x118)), lVar6 != 0) {
    lVar15 = *(long *)(lVar6 + 8);
    lVar7 = *(long *)(param_1 + 0x2c);
    if (*(ushort *)(lVar7 + 0x110) <= *(ushort *)(lVar15 + 0x10)) {
      if ((*(long *)(lVar15 + 0x60) != 0) ||
         (*(ushort *)(lVar15 + 0x10) != *(ushort *)(lVar7 + 0x110))) break;
      uVar12 = *(undefined8 *)(lVar15 + 0x20);
      FUN_00120ec4(*(undefined8 *)(lVar7 + 0x118));
      iVar5 = FUN_00148bec(param_1,lVar15);
      if ((iVar5 != 0) && (*(size_t *)(lVar15 + 0x20) != 0)) {
        memcpy((void *)(*(long *)(*(long *)(param_1 + 0x22) + 8) + *(long *)(lVar15 + 0x18) + 0xc),
               *(void **)(lVar15 + 0x58),*(size_t *)(lVar15 + 0x20));
      }
      FUN_00148cf0(lVar15);
      FUN_00120db8(lVar6);
      if (iVar5 != 0) {
        *(undefined8 *)(param_1 + 0x26) = uVar12;
        goto LAB_00149aec;
      }
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      iVar5 = 0;
      goto LAB_00149ab8;
    }
    FUN_00120ec4(*(undefined8 *)(lVar7 + 0x118));
    FUN_00148cf0(lVar15);
    FUN_00120db8(lVar6);
  }
  iVar5 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                    (param_1,0x16,&local_184,&local_168,0xc,0,&local_180);
  if (iVar5 < 1) {
LAB_00149e88:
    param_1[10] = 3;
    goto LAB_00149e90;
  }
  if (local_184 == 0x14) {
    if (local_168 == '\x01') {
      memcpy(*(void **)(*(long *)(param_1 + 0x22) + 8),&local_168,local_180);
      *(long *)(param_1 + 0x24) = *(long *)(*(long *)(param_1 + 0x22) + 8) + 1;
      *(size_t *)(param_1 + 0x26) = local_180 - 1;
      lVar6 = *(long *)(param_1 + 0x2a);
      *(size_t *)(lVar6 + 0x228) = local_180 - 1;
      *(undefined4 *)(lVar6 + 0x230) = 0x101;
      goto LAB_00149aec;
    }
    uVar11 = 0x304;
    uVar12 = 0x67;
    goto LAB_0014a004;
  }
  if (local_180 != 0xc) {
    uVar11 = 0x314;
    goto LAB_00149b94;
  }
  FUN_00149928(&local_168,local_158);
  uVar4 = uStack_138;
  lVar6 = local_140;
  uVar9 = local_150;
  uVar8 = FUN_00123fec(param_1 + 0x206);
  uVar16 = uStack_138;
  if (uVar8 < uVar4) {
    uVar11 = 0x325;
LAB_00149bd4:
    uVar12 = 0x10f;
    uVar10 = 0x2f;
    goto LAB_0014a00c;
  }
  lVar7 = *(long *)(param_1 + 0x2c);
  if (*(ushort *)(lVar7 + 0x110) == local_148) {
    if ((uVar4 == 0) || (uVar9 <= uVar4)) {
      if ((param_1[0xe] != 0) ||
         (((*(long *)(lVar7 + 0x1a8) != 0 || (param_1[0x17] == 1)) || (local_168 != '\0')))) {
        iVar5 = FUN_00148bec(param_1,local_158);
        if (iVar5 != 0) {
          if (uVar4 == 0) {
            local_180 = 0;
          }
          else {
            iVar5 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                              (param_1,0x16,0,*(long *)(*(long *)(param_1 + 0x22) + 8) + lVar6 + 0xc
                               ,uVar4,0,&local_180);
            if (iVar5 < 1) goto LAB_00149e88;
          }
          if (uVar4 == local_180) {
            *(ulong *)(param_1 + 0x26) = uVar4;
LAB_00149aec:
            iVar5 = *(int *)(*(long *)(param_1 + 0x2a) + 0x230);
            puVar13 = *(undefined1 **)(*(long *)(param_1 + 0x22) + 8);
            uVar12 = *(undefined8 *)(param_1 + 0x26);
            *param_2 = iVar5;
            *param_3 = uVar12;
            if (iVar5 == 0x101) {
              if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
                (**(code **)(param_1 + 0x2e))
                          (0,*param_1,0x14,puVar13,1,param_1,*(undefined8 *)(param_1 + 0x30));
              }
            }
            else {
              lVar6 = *(long *)(lVar14 + 0x198);
              *puVar13 = *(undefined1 *)(lVar14 + 400);
              puVar13[3] = (char)lVar6;
              uVar2 = (undefined1)((ulong)lVar6 >> 0x10);
              puVar13[1] = uVar2;
              uVar3 = (undefined1)((ulong)lVar6 >> 8);
              puVar13[2] = uVar3;
              puVar13[4] = *(undefined1 *)(lVar14 + 0x1a1);
              puVar13[5] = (char)*(undefined2 *)(lVar14 + 0x1a0);
              *(undefined2 *)(puVar13 + 6) = 0;
              puVar13[8] = 0;
              puVar13[9] = uVar2;
              puVar13[10] = uVar3;
              puVar13[0xb] = (char)lVar6;
              if (*param_1 == 0x100) {
                puVar13 = puVar13 + 0xc;
              }
              else {
                lVar6 = lVar6 + 0xc;
              }
              if ((*param_2 == 0x14) && (iVar5 = FUN_0014b12c(param_1), iVar5 == 0)) {
                return 0;
              }
              iVar5 = FUN_00127e38(param_1,puVar13,lVar6);
              if (iVar5 == 0) {
                return 0;
              }
              if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
                (**(code **)(param_1 + 0x2e))
                          (0,*param_1,0x16,puVar13,lVar6,param_1,*(undefined8 *)(param_1 + 0x30));
              }
              *(undefined8 *)(lVar14 + 400) = 0;
              *(undefined8 *)(lVar14 + 0x198) = 0;
              *(undefined8 *)(lVar14 + 0x1a0) = 0;
              *(undefined8 *)(lVar14 + 0x1a8) = 0;
              *(undefined8 *)(lVar14 + 0x1b0) = 0;
              *(undefined8 *)(lVar14 + 0x1b8) = 0;
              *(undefined8 *)(lVar14 + 0x1c0) = 0;
              *(undefined8 *)(lVar14 + 0x1c8) = 0;
              *(undefined8 *)(lVar14 + 0x1d0) = 0;
              *(undefined8 *)(lVar14 + 0x1d8) = 0;
              *(undefined8 *)(lVar14 + 0x1e0) = 0;
              *(short *)(*(long *)(param_1 + 0x2c) + 0x110) =
                   *(short *)(*(long *)(param_1 + 0x2c) + 0x110) + 1;
              *(long *)(param_1 + 0x24) = *(long *)(*(long *)(param_1 + 0x22) + 8) + 0xc;
            }
            return 1;
          }
          uVar11 = 0x372;
          goto LAB_00149bd4;
        }
        goto LAB_0014a014;
      }
      if (((local_167 != '\0') || (local_166 != '\0')) || (local_165 != '\0')) goto LAB_00149e30;
      if (*(code **)(param_1 + 0x2e) != (code *)0x0) {
        (**(code **)(param_1 + 0x2e))
                  (0,*param_1,0x16,&local_168,0xc,param_1,*(undefined8 *)(param_1 + 0x30));
      }
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      goto LAB_00149a08;
    }
  }
  else {
    if (local_150 < uStack_138 + local_140) goto LAB_00149c14;
    local_178 = 0;
    local_174 = 0;
    local_172 = (undefined1)(local_148 >> 8);
    local_171 = (undefined1)local_148;
    lVar6 = FUN_00120edc(*(undefined8 *)(lVar7 + 0x118),&local_178);
    if ((lVar6 != 0) && (uVar16 != local_150)) {
      lVar6 = 0;
    }
    uVar1 = *(ushort *)(*(long *)(param_1 + 0x2c) + 0x110);
    if ((((local_148 <= uVar1) || (uVar1 + 10 < (uint)local_148)) || (lVar6 != 0)) ||
       ((uVar1 == 0 && (local_158[0] == '\x14')))) {
      goto LAB_00149ce4;
    }
    if (uVar16 == local_150) {
      uVar9 = *(ulong *)(param_1 + 0x17a);
      if (uVar9 < 0x454c) {
        uVar9 = 0x454c;
      }
      if ((uVar9 < uVar16) || (__dest = (void *)FUN_00148acc(uVar16,0), __dest == (void *)0x0))
      goto LAB_00149c14;
      memcpy(__dest,local_158,0x58);
      if ((((uVar16 != 0) &&
           ((iVar5 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                               (param_1,0x16,0,*(undefined8 *)((long)__dest + 0x58),uVar16,0,
                                &local_170), iVar5 < 1 || (uVar16 != local_170)))) ||
          (lVar6 = FUN_00120d44(&local_178,__dest), lVar6 == 0)) ||
         (lVar6 = FUN_00120e2c(*(undefined8 *)(*(long *)(param_1 + 0x2c) + 0x118),lVar6), lVar6 == 0
         )) goto LAB_00149c18;
      goto LAB_00149ce8;
    }
  }
  iVar5 = FUN_00148d60(param_1,local_158);
  goto LAB_00149ab8;
LAB_00149e30:
  uVar11 = 0x34e;
LAB_00149b94:
  uVar12 = 0xf4;
LAB_0014a004:
  uVar10 = 10;
LAB_0014a00c:
  FUN_0014345c(param_1,uVar10,0x172,uVar12,"ssl/statem/statem_dtls.c",uVar11);
LAB_0014a014:
  param_1[0x26] = 0;
  param_1[0x27] = 0;
LAB_00149e90:
  iVar5 = 0;
LAB_00149ab8:
  if (1 < iVar5 + 3U) {
    return 0;
  }
  goto LAB_00149a04;
LAB_00149ce4:
  if (uVar16 == 0) goto LAB_00149ce8;
  uVar9 = uVar16;
  if (0x100 < uVar16) {
    uVar9 = 0x100;
  }
  iVar5 = (**(code **)(*(long *)(param_1 + 2) + 0x68))
                    (param_1,0x16,0,auStack_100,uVar9,0,&local_170);
  if (iVar5 < 1) {
    if (lVar6 == 0) {
LAB_00149c14:
      __dest = (void *)0x0;
LAB_00149c18:
      FUN_00148cf0(__dest);
    }
    goto LAB_00149e90;
  }
  uVar16 = uVar16 - local_170;
  goto LAB_00149ce4;
LAB_00149ce8:
  iVar5 = -3;
  goto LAB_00149ab8;
}

