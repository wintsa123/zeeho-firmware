// 功能：功能未能确认；可见对 QMessageLogger::warning、QOpenGLPixelTransferOptions 的调用。
// rea decompile_all
// name: FUN_003b8984
// address: 0x3b8984
// body: available
// range: 0x3b8984-0x3b8fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b8984(undefined8 *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,undefined8 param_7,long param_8)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  code *pcVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 uVar18;
  undefined8 in_stack_ffffffffffffff40;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  uVar6 = (undefined4)((ulong)in_stack_ffffffffffffff50 >> 0x20);
  uVar13 = (undefined4)((ulong)in_stack_ffffffffffffff48 >> 0x20);
  uVar14 = (uint)((ulong)in_stack_ffffffffffffff38 >> 0x20);
  uVar20 = (undefined4)((ulong)in_stack_ffffffffffffff40 >> 0x20);
  uVar5 = *(uint *)((long)param_1 + 0x1c);
  cVar3 = FUN_003b66a4(uVar5);
  if (cVar3 == '\0') {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"Cannot set compressed data for non-compressed format 0x%x",
               (ulong)uVar5);
    return;
  }
  bVar4 = FUN_003b7000(param_1);
  uVar12 = *(uint *)(param_1 + 2);
  bVar1 = bVar4 ^ 1;
  if (uVar12 == 0x8c18) {
    if (bVar4 == 0) goto LAB_003b8a68;
    uVar7 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
    uVar17 = param_1[0x14];
    uVar13 = *(undefined4 *)((long)param_1 + 0x14);
    uVar6 = *(undefined4 *)(param_1 + 3);
    uVar18 = CONCAT44(uVar14,uVar5);
    uVar19 = CONCAT44(uVar20,param_6);
    goto LAB_003b8d00;
  }
  if (uVar12 < 0x8c19) {
    if (uVar12 != 0x806f) {
      if (uVar12 < 0x8070) {
        if (uVar12 == 0xde0) {
          uVar20 = *(undefined4 *)((long)param_1 + 0x14);
          uVar13 = *(undefined4 *)(param_1 + 3);
          uVar6 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
          puVar16 = (undefined8 *)param_1[0x14];
          if (bVar1 == 0) {
            if (param_8 == 0) {
              pcVar15 = (code *)puVar16[0x25];
              lVar11 = (long)puVar16[0x26] >> 1;
              if ((puVar16[0x26] & 1) != 0) {
                pcVar15 = *(code **)(pcVar15 + *(long *)((long)puVar16 + lVar11));
              }
              uVar14 = 0;
              goto LAB_003b8c28;
            }
            FUN_003b692c(&local_20,puVar16);
            FUN_003b68f8(*puVar16,param_8);
            pcVar15 = (code *)puVar16[0x25];
            lVar11 = (long)puVar16[0x26] >> 1;
            if ((puVar16[0x26] & 1) != 0) {
              pcVar15 = *(code **)(pcVar15 + *(long *)((long)puVar16 + lVar11));
            }
            uVar14 = 0;
          }
          else {
            if (param_8 == 0) {
              pcVar15 = (code *)puVar16[0x2b];
              lVar11 = (long)puVar16[0x2c] >> 1;
              if ((puVar16[0x2c] & 1) != 0) {
                pcVar15 = *(code **)(pcVar15 + *(long *)((long)puVar16 + lVar11));
              }
              uVar14 = uVar5;
              uVar5 = 0;
LAB_003b8c28:
              (*pcVar15)((long)puVar16 + lVar11,uVar13,0xde0,uVar20,param_2,uVar14,uVar6,uVar5,
                         param_6,param_7);
              goto LAB_003b8a68;
            }
            FUN_003b692c(&local_20,puVar16);
            FUN_003b68f8(*puVar16,param_8);
            pcVar15 = (code *)puVar16[0x2b];
            lVar11 = (long)puVar16[0x2c] >> 1;
            if ((puVar16[0x2c] & 1) != 0) {
              pcVar15 = *(code **)(pcVar15 + *(long *)((long)puVar16 + lVar11));
            }
            uVar14 = uVar5;
            uVar5 = 0;
          }
          (*pcVar15)((long)puVar16 + lVar11,uVar13,0xde0,uVar20,param_2,uVar14,uVar6,uVar5,param_6,
                     param_7);
          FUN_003b68f8(*puVar16,&local_20);
          goto LAB_003b8bf8;
        }
        if (uVar12 != 0xde1) goto LAB_003b8a68;
        uVar13 = *(undefined4 *)((long)param_1 + 0x14);
        uVar6 = *(undefined4 *)(param_1 + 3);
        uVar7 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
        uVar17 = param_1[0x14];
        param_4 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
        if (bVar1 != 0) {
          param_5 = 0xde1;
          goto LAB_003b8d60;
        }
        param_3 = 0;
        uVar18 = CONCAT44(uVar14,uVar5);
        uVar19 = CONCAT44(uVar20,param_6);
      }
      else {
        if (uVar12 == 0x84f5) goto LAB_003b8b28;
        if (uVar12 != 0x8513) goto LAB_003b8a68;
        uVar13 = *(undefined4 *)((long)param_1 + 0x14);
        uVar6 = *(undefined4 *)(param_1 + 3);
        uVar17 = param_1[0x14];
        uVar7 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
        param_4 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
        if (bVar1 != 0) {
LAB_003b8d60:
          FUN_003bc638(uVar17,uVar6,param_5,uVar13,param_2,uVar5,uVar7,param_4,0,
                       CONCAT44(uVar14,param_6),param_7,param_8);
          goto LAB_003b8a68;
        }
        param_3 = 0;
        uVar18 = CONCAT44(uVar14,uVar5);
        uVar19 = CONCAT44(uVar20,param_6);
        uVar12 = param_5;
      }
LAB_003b8d00:
      FUN_003bc408(uVar17,uVar6,uVar12,uVar13,param_2,0,param_3,uVar7,param_4,uVar18,uVar19,param_7,
                   param_8);
      goto LAB_003b8a68;
    }
    uVar9 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x2c));
    uVar8 = *(undefined4 *)((long)param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 3);
    puVar16 = (undefined8 *)param_1[0x14];
    uVar7 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
    uVar10 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
    if (bVar1 != 0) {
      if (param_8 == 0) {
        pcVar15 = (code *)puVar16[0x2f];
        lVar11 = (long)puVar16[0x30] >> 1;
        if ((puVar16[0x30] & 1) != 0) {
          pcVar15 = *(code **)(pcVar15 + *(long *)((long)puVar16 + lVar11));
        }
        (*pcVar15)((long)puVar16 + lVar11,uVar2,0x806f,uVar8,param_2,uVar5,uVar7,uVar10,uVar9,
                   (ulong)uVar14 << 0x20,CONCAT44(uVar20,param_6),param_7);
        goto LAB_003b8a68;
      }
      FUN_003b692c(&local_20,puVar16);
      FUN_003b68f8(*puVar16,param_8);
      pcVar15 = (code *)puVar16[0x2f];
      lVar11 = (long)puVar16[0x30] >> 1;
      if ((puVar16[0x30] & 1) != 0) {
        pcVar15 = *(code **)(pcVar15 + *(long *)((long)puVar16 + lVar11));
      }
      (*pcVar15)((long)puVar16 + lVar11,uVar2,0x806f,uVar8,param_2,uVar5,uVar7,uVar10,uVar9,
                 (ulong)uVar14 << 0x20,CONCAT44(uVar20,param_6),param_7);
      FUN_003b68f8(*puVar16,&local_20);
LAB_003b8bf8:
      QOpenGLPixelTransferOptions::~QOpenGLPixelTransferOptions
                ((QOpenGLPixelTransferOptions *)&local_20);
      goto LAB_003b8a68;
    }
    uVar17 = CONCAT44(uVar14,uVar10);
    uVar18 = CONCAT44(uVar20,uVar9);
  }
  else {
    if (uVar12 == 0x9009) {
      if (bVar4 == 0) goto LAB_003b8a68;
      uVar7 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
      uVar8 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
      uVar17 = CONCAT44(uVar14,uVar8);
      param_3 = (param_5 - 0x8515) + param_3 * 6;
    }
    else {
      if (0x9009 < uVar12) {
        if (uVar12 != 0x9100) {
          uVar5 = 0x9102;
LAB_003b8b20:
          if (uVar12 != uVar5) goto LAB_003b8a68;
        }
LAB_003b8b28:
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QOpenGLTexture::setCompressedData(): Texture target does not support pixel data upload"
                  );
        goto LAB_003b8a68;
      }
      if (uVar12 != 0x8c1a) {
        uVar5 = 0x8c2a;
        goto LAB_003b8b20;
      }
      if (bVar4 == 0) goto LAB_003b8a68;
      uVar7 = FUN_003bc0b8(param_2,*(undefined4 *)((long)param_1 + 0x24));
      uVar8 = FUN_003bc0b8(param_2,*(undefined4 *)(param_1 + 5));
      uVar17 = CONCAT44(uVar14,uVar8);
    }
    uVar18 = CONCAT44(uVar20,param_4);
    uVar8 = *(undefined4 *)((long)param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 3);
    puVar16 = (undefined8 *)param_1[0x14];
  }
  FUN_003bc51c(puVar16,uVar2,uVar12,uVar8,param_2,0,0,param_3,uVar7,uVar17,uVar18,
               CONCAT44(uVar13,uVar5),CONCAT44(uVar6,param_6),param_7,param_8);
LAB_003b8a68:
  if (((param_2 == 0) && (*(char *)((long)param_1 + 0x9d) != '\0')) &&
     (1 < *(int *)((long)param_1 + 0x34))) {
    QOpenGLTexture::generateMipMaps((QOpenGLTexture *)*param_1);
  }
  return;
}

