// 功能：功能未能确认；检查 bVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00461030
// address: 0x461030
// body: available
// range: 0x461030-0x461443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00461030(long param_1,long param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  char *local_8;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar10 = *(uint *)(param_2 + 0x14);
  if (uVar2 < 0x10 || uVar10 < 0x10) {
    pcVar11 = *(code **)(param_1 + 0x98);
    goto LAB_00461074;
  }
  iVar6 = uVar10 - 0x10;
  pcVar1 = param_3 + 0x10;
  if (*(int *)(param_1 + 4) == 0) goto LAB_004612c8;
  cVar4 = *param_3;
  pcVar11 = *(code **)(param_1 + 0x98);
  if (cVar4 == '\0') {
    uVar12 = 0;
    (*pcVar11)(param_1,&DAT_004743d5);
  }
  else if (cVar4 == '\x01') {
    (*pcVar11)(param_1,&DAT_004a4d3b);
    uVar12 = 1;
  }
  else {
    (*pcVar11)(param_1,"Invalid direction %d ",cVar4);
    uVar12 = 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    bVar5 = param_3[1];
    if ((bVar5 & 0xf0) == 0x40) {
      pcVar8 = "ip %d: ";
      pcVar11 = *(code **)(param_1 + 0x98);
      goto LAB_0046112c;
    }
    if ((bVar5 & 0xf0) == 0x70) {
      DAT_004bba48 = (uint)(byte)param_3[10];
      (**(code **)(param_1 + 0x98))(param_1,"utcp %d: ");
      if ((int)uVar12 != -1) {
        *(uint *)(&DAT_00608594 +
                 ((-(uVar12 >> 0x1f & 1) & 0xffffff0000000000 | (uVar12 & 0xffffffff) << 8) +
                 (ulong)DAT_004bba48) * 4) =
             iVar6 + (((byte)param_3[0x10] & 0xf) +
                     (uint)((byte)pcVar1[(ulong)((byte)param_3[0x10] & 0xf) * 4 + 0xc] >> 4)) * -4;
      }
    }
    else if ((int)uVar12 != -1) {
      pcVar11 = *(code **)(param_1 + 0x98);
      if (-1 < (char)bVar5) {
        pcVar8 = "slip-%d!: ";
        uVar10 = (uint)bVar5;
        goto LAB_0046112c;
      }
      if ((bVar5 >> 6 & 1) == 0) {
        local_8 = param_3 + 2;
        (*pcVar11)(param_1,&DAT_004a4d74);
      }
      else {
        local_8 = param_3 + 3;
        DAT_004bba48 = (uint)(byte)param_3[2];
        (*pcVar11)(param_1,&DAT_004a4d6c);
      }
      local_8 = local_8 + 2;
      if ((bVar5 & 0xf) == 0xb) {
        pcVar11 = *(code **)(param_1 + 0x98);
        uVar3 = *(undefined4 *)(&DAT_00608594 + ((ulong)DAT_004bba48 + uVar12 * 0x100) * 4);
        pcVar8 = " *SA+%d";
LAB_00461324:
        (*pcVar11)(param_1,pcVar8,uVar3);
      }
      else {
        if ((bVar5 & 0xf) == 0xf) {
          pcVar11 = *(code **)(param_1 + 0x98);
          uVar3 = *(undefined4 *)(&DAT_00608594 + ((ulong)DAT_004bba48 + uVar12 * 0x100) * 4);
          pcVar8 = " *S+%d";
          goto LAB_00461324;
        }
        if ((bVar5 & 1) != 0) {
          local_8 = (char *)FUN_00460fe0(param_1,&DAT_004a4d8a,local_8);
        }
        if ((bVar5 >> 1 & 1) != 0) {
          pcVar8 = local_8 + 1;
          if ((*local_8 == '\0') && (pcVar8 = local_8 + 3, local_8[1] < '\0')) {
            pcVar9 = " W%d";
            local_8 = pcVar8;
          }
          else {
            pcVar9 = " W+%d";
            local_8 = pcVar8;
          }
          (**(code **)(param_1 + 0x98))(param_1,pcVar9);
        }
        if ((bVar5 >> 2 & 1) != 0) {
          local_8 = (char *)FUN_00460fe0(param_1,&DAT_004a4d98,local_8);
        }
        if ((bVar5 >> 3 & 1) != 0) {
          local_8 = (char *)FUN_00460fe0(param_1,&DAT_004a4d9b,local_8);
        }
      }
      if ((bVar5 >> 5 & 1) != 0) {
        local_8 = (char *)FUN_00460fe0(param_1,&DAT_004a4d9e,local_8);
      }
      pcVar11 = *(code **)(param_1 + 0x98);
      iVar7 = iVar6 + (((byte)param_3[0x10] & 0xf) +
                      (uint)((byte)pcVar1[(ulong)((byte)param_3[0x10] & 0xf) * 4 + 0xc] >> 4)) * -4;
      *(int *)(&DAT_00608594 + ((ulong)DAT_004bba48 + uVar12 * 0x100) * 4) = iVar7;
      (*pcVar11)(param_1," %d (%ld)",iVar7,(long)local_8 - (long)(param_3 + 1));
      (**(code **)(param_1 + 0x98))(param_1,": ");
    }
  }
  else {
    lVar13 = 1;
    do {
      pcVar8 = param_3 + lVar13;
      lVar13 = lVar13 + 1;
      (**(code **)(param_1 + 0x98))(param_1,"%02x.",*pcVar8);
    } while (lVar13 != 0xf);
    uVar10 = (uint)(byte)param_3[0xf];
    pcVar8 = "%02x: ";
    pcVar11 = *(code **)(param_1 + 0x98);
LAB_0046112c:
    (*pcVar11)(param_1,pcVar8,uVar10);
  }
LAB_004612c8:
  if (iVar6 != 0 && uVar2 != 0x10) {
    if ((byte)param_3[0x10] >> 4 == 4) {
      FUN_00434280(param_1,pcVar1,iVar6);
    }
    else if ((byte)param_3[0x10] >> 4 == 6) {
      FUN_00435310(param_1,pcVar1,iVar6);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a4db6);
    }
    return 0x10;
  }
  pcVar11 = *(code **)(param_1 + 0x98);
LAB_00461074:
  (*pcVar11)(param_1,&DAT_00494094,"[|slip]");
  return uVar2;
}

