// 功能：功能未能确认；可见复制字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0011c8c8
// address: 0x11c8c8
// body: available
// range: 0x11c8c8-0x11cc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011c8c8(long param_1,long *param_2,long *param_3)

{
  char *__dest;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  ushort *puVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined1 auStack_18 [16];
  uint local_8;
  
  __dest = (char *)(param_1 + 0xe0);
  plVar12 = *(long **)(param_1 + 0x30);
  uVar13 = *(undefined8 *)(param_1 + 0x40);
  while( true ) {
    iVar2 = FUN_0011c434(uVar13,param_1,auStack_18,__dest);
    if (iVar2 == 0) {
      return 1;
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if (local_8 == 3) break;
    if (local_8 < 4) {
      if (local_8 == 1) {
        puVar4 = (ushort *)FUN_0011c5a4(auStack_18,8,__dest);
        if (puVar4 == (ushort *)0x0) {
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          *puVar4 = *puVar4 >> 8 | *puVar4 << 8;
          uVar7 = (*(uint *)(puVar4 + 2) & 0xff00ff00) >> 8 |
                  (*(uint *)(puVar4 + 2) & 0xff00ff) << 8;
          *(uint *)(puVar4 + 2) = uVar7 >> 0x10 | uVar7 << 0x10;
        }
        uVar8 = (ulong)*puVar4;
        if (*(uint *)(param_1 + 100) != (uint)*puVar4) {
          pcVar9 = "an interface has a type %u different from the type of the first interface";
          goto LAB_0011cb28;
        }
        uVar8 = (ulong)*(uint *)(puVar4 + 2);
        if (*(uint *)(param_1 + 0x60) != *(uint *)(puVar4 + 2)) {
          pcVar9 = 
          "an interface has a snapshot length %u different from the type of the first interface";
          goto LAB_0011cb28;
        }
        iVar2 = FUN_0011c5f4(param_1,auStack_18,__dest);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
      }
      else if (local_8 == 2) {
        puVar3 = (uint *)FUN_0011c5a4(auStack_18,0x14,__dest);
        if (puVar3 == (uint *)0x0) {
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          uVar7 = puVar3[3];
          uVar1 = (uint)(ushort)((ushort)*puVar3 >> 8) | ((ushort)*puVar3 & 0xff00ff) << 8;
          goto LAB_0011ca3c;
        }
        uVar8 = (ulong)(ushort)*puVar3;
        uVar7 = puVar3[3];
LAB_0011cac4:
        *(uint *)(param_2 + 2) = uVar7;
        *(uint *)((long)param_2 + 0x14) = puVar3[4];
        uVar11 = CONCAT44(puVar3[1],puVar3[2]);
        goto LAB_0011ca58;
      }
    }
    else {
      if (local_8 == 6) {
        puVar3 = (uint *)FUN_0011c5a4(auStack_18,0x14,__dest);
        if (puVar3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = *puVar3;
        uVar8 = (ulong)uVar1;
        uVar7 = puVar3[3];
        if (*(int *)(param_1 + 0x38) == 0) goto LAB_0011cac4;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_0011ca3c:
        uVar8 = (ulong)uVar1;
        uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
        *(uint *)(param_2 + 2) = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar7 = (puVar3[4] & 0xff00ff00) >> 8 | (puVar3[4] & 0xff00ff) << 8;
        *(uint *)((long)param_2 + 0x14) = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar11 = (*(ulong *)(puVar3 + 1) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(puVar3 + 1) & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = uVar11 >> 0x20 | uVar11 << 0x20;
        goto LAB_0011ca58;
      }
      if (local_8 == 0xa0d0d0a) {
        puVar3 = (uint *)FUN_0011c5a4(auStack_18,0x10,__dest);
        if (puVar3 == (uint *)0x0) {
          return 0xffffffff;
        }
        if (*(int *)(param_1 + 0x38) != 0) {
          uVar7 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
          *puVar3 = uVar7 >> 0x10 | uVar7 << 0x10;
          *(ushort *)(puVar3 + 1) = (ushort)puVar3[1] >> 8 | (ushort)puVar3[1] << 8;
        }
        if (*puVar3 != 0x1a2b3c4d) {
          if (*puVar3 == 0x4d3c2b1a) {
            pcVar9 = "the file has sections with different byte orders";
          }
          else {
            pcVar9 = "the file has a section with a bad byte order magic field";
          }
          strcpy(__dest,pcVar9);
          return 0xffffffff;
        }
        uVar8 = (ulong)(ushort)puVar3[1];
        if ((ushort)puVar3[1] != 1) {
          pcVar9 = "unknown pcapng savefile major version number %u";
          goto LAB_0011cb28;
        }
        *(undefined4 *)((long)plVar12 + 0xc) = 0;
      }
    }
  }
  puVar3 = (uint *)FUN_0011c5a4(auStack_18,4,__dest);
  if (puVar3 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar1 = *puVar3;
  uVar7 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar7 = uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_2 + 2) = uVar7;
  *(uint *)((long)param_2 + 0x14) = uVar7;
  if (uVar1 < uVar7) {
    *(uint *)(param_2 + 2) = uVar1;
  }
  uVar11 = 0;
  uVar8 = 0;
LAB_0011ca58:
  if ((uint)uVar8 < *(uint *)((long)plVar12 + 0xc)) {
    uVar7 = *(uint *)(param_2 + 2);
    if (*(uint *)(param_1 + 0x60) < uVar7) {
      snprintf(__dest,0x100,"invalid packet capture length %u, bigger than snaplen of %d",uVar7,
               *(uint *)(param_1 + 0x60));
      return 0xffffffff;
    }
    lVar6 = plVar12[3] + uVar8 * 0x20;
    uVar10 = *(ulong *)(plVar12[3] + uVar8 * 0x20);
    uVar8 = 0;
    if (uVar10 != 0) {
      uVar8 = uVar11 / uVar10;
    }
    uVar11 = uVar11 - uVar8 * uVar10;
    uVar5 = uVar11;
    switch(*(undefined4 *)(lVar6 + 8)) {
    case 1:
      uVar5 = uVar11 * *(long *)(lVar6 + 0x10);
      break;
    case 2:
      uVar5 = 0;
      if (*(ulong *)(lVar6 + 0x10) != 0) {
        uVar5 = uVar11 / *(ulong *)(lVar6 + 0x10);
      }
      break;
    case 3:
    case 4:
      uVar5 = 0;
      if (uVar10 != 0) {
        uVar5 = (uVar11 * *plVar12) / uVar10;
      }
    }
    *param_2 = uVar8 + *(long *)(lVar6 + 0x18);
    param_2[1] = (long)(int)uVar5;
    lVar6 = FUN_0011c5a4(auStack_18,uVar7,__dest);
    *param_3 = lVar6;
    if (lVar6 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      return 0;
    }
    FUN_0011d26c(*(undefined4 *)(param_1 + 100),param_2,lVar6);
    return 0;
  }
  pcVar9 = 
  "a packet arrived on interface %u, but there\'s no Interface Description Block for that interface"
  ;
LAB_0011cb28:
  snprintf(__dest,0x100,pcVar9,uVar8);
  return 0xffffffff;
}

