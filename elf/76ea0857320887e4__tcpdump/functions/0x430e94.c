// 功能：功能未能确认；检查 bVar5 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00430e94
// address: 0x430e94
// body: available
// range: 0x430e94-0x4313c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430e94(long param_1,ulong param_2,ulong param_3)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  undefined *puVar8;
  char *pcVar9;
  ulong uVar10;
  undefined1 auStack_408 [1032];
  
  if (param_3 < param_2) {
    return;
  }
  if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0xc))
  goto LAB_004313ac;
  cVar4 = *(char *)(param_2 + 1);
  if (cVar4 == '\x01') {
    pcVar9 = "router renum: result";
LAB_00430f10:
    (**(code **)(param_1 + 0x98))(param_1,pcVar9);
  }
  else {
    if (cVar4 == '\0') {
      pcVar9 = "router renum: command";
      goto LAB_00430f10;
    }
    if (cVar4 == -1) {
      pcVar9 = "router renum: sequence number reset";
      goto LAB_00430f10;
    }
    (**(code **)(param_1 + 0x98))(param_1,"router renum: code-#%d");
  }
  uVar6 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
  (**(code **)(param_1 + 0x98))(param_1,", seq=%u",uVar6 >> 0x10 | uVar6 << 0x10);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048050c);
    bVar5 = *(byte *)(param_2 + 9);
    if (bVar5 != 0) {
      pcVar9 = "";
      if ((bVar5 & 0x80) != 0) {
        pcVar9 = "T";
      }
      puVar8 = &DAT_004a83e6;
      if ((bVar5 & 0x40) != 0) {
        puVar8 = &DAT_00487fbf;
      }
      pcVar1 = "";
      if ((bVar5 & 0x20) != 0) {
        pcVar1 = "A";
      }
      puVar2 = &DAT_004a83e6;
      if ((bVar5 & 0x10) != 0) {
        puVar2 = &DAT_0047f677;
      }
      pcVar3 = "";
      if ((bVar5 & 8) != 0) {
        pcVar3 = "P";
      }
      (**(code **)(param_1 + 0x98))(param_1,"%s%s%s%s%s,",pcVar9,puVar8,pcVar1,puVar2,pcVar3);
    }
    (**(code **)(param_1 + 0x98))(param_1,"seg=%u,",*(undefined1 *)(param_2 + 8));
    (**(code **)(param_1 + 0x98))
              (param_1,"maxdelay=%u",
               CONCAT11(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb)));
    uVar6 = *(uint *)(param_2 + 0xc);
    if (uVar6 != 0) {
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,"rsvd=0x%x",uVar6 >> 0x10 | uVar6 << 0x10);
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
  }
  if (*(char *)(param_2 + 1) != '\0') {
    return;
  }
  if ((*(ulong *)(param_1 + 0x80) < 0x10) || (*(ulong *)(param_1 + 0x80) - 0x10 < param_2 + 0x18))
  goto LAB_004313ac;
  if (*(int *)(param_1 + 0x28) < 2) {
    puVar8 = &DAT_004809a6;
  }
  else {
    puVar8 = &LAB_00489964_3;
  }
  (**(code **)(param_1 + 0x98))(param_1,puVar8);
  (**(code **)(param_1 + 0x98))(param_1,"match(");
  cVar4 = *(char *)(param_2 + 0x10);
  if (cVar4 == '\x02') {
    pcVar9 = "change";
LAB_004310ac:
    (**(code **)(param_1 + 0x98))(param_1,pcVar9);
  }
  else {
    if (cVar4 == '\x03') {
      pcVar9 = "setglobal";
      goto LAB_004310ac;
    }
    if (cVar4 == '\x01') {
      pcVar9 = "add";
      goto LAB_004310ac;
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00499477);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,",ord=%u",*(undefined1 *)(param_2 + 0x12));
    (**(code **)(param_1 + 0x98))(param_1,",min=%u",*(undefined1 *)(param_2 + 0x14));
    (**(code **)(param_1 + 0x98))(param_1,",max=%u",*(undefined1 *)(param_2 + 0x15));
  }
  lVar7 = FUN_0041127c(param_2 + 0x18,auStack_408,0x401);
  if (lVar7 == 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00483381,*(undefined1 *)(param_2 + 0x13));
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,",%s/%u",auStack_408,*(undefined1 *)(param_2 + 0x13));
  }
  (**(code **)(param_1 + 0x98))(param_1,")");
  uVar6 = *(byte *)(param_2 + 0x11) - 3;
  if ((uVar6 & 3) == 0) {
    param_2 = param_2 + 0x38;
    uVar10 = param_2 + (long)((int)uVar6 >> 2) * 0x20;
    while( true ) {
      if (param_2 == uVar10) {
        return;
      }
      if ((*(ulong *)(param_1 + 0x80) < 0x10) || (*(ulong *)(param_1 + 0x80) - 0x10 < param_2))
      break;
      if (*(int *)(param_1 + 0x28) < 2) {
        puVar8 = &DAT_004809a6;
      }
      else {
        puVar8 = &LAB_00489964_3;
      }
      (**(code **)(param_1 + 0x98))(param_1,puVar8);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00483387);
      uVar6 = *(uint *)(param_2 - 4);
      if (uVar6 != 0) {
        puVar8 = &DAT_004a83e6;
        if ((uVar6 & 0x80) != 0) {
          puVar8 = &DAT_0048deee;
        }
        pcVar9 = "";
        if ((uVar6 & 0x40) != 0) {
          pcVar9 = "P";
        }
        (**(code **)(param_1 + 0x98))(param_1,"%s%s,",puVar8,pcVar9);
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"mask=0x%x,",*(undefined1 *)(param_2 - 0xe));
        (**(code **)(param_1 + 0x98))(param_1,"raflags=0x%x,",*(undefined1 *)(param_2 - 0xd));
        uVar6 = *(uint *)(param_2 - 0xc);
        if (uVar6 == 0xffffffff) {
          (**(code **)(param_1 + 0x98))(param_1,"vltime=infty,");
        }
        else {
          uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"vltime=%u,",uVar6 >> 0x10 | uVar6 << 0x10);
        }
        uVar6 = *(uint *)(param_2 - 8);
        if (uVar6 == 0xffffffff) {
          (**(code **)(param_1 + 0x98))(param_1,"pltime=infty,");
        }
        else {
          uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"pltime=%u,",uVar6 >> 0x10 | uVar6 << 0x10);
        }
      }
      lVar7 = FUN_0041127c(param_2,auStack_408,0x401);
      if (lVar7 == 0) {
        (**(code **)(param_1 + 0x98))
                  (param_1,"?/%u/%u",*(undefined1 *)(param_2 - 0x10),*(undefined1 *)(param_2 - 0xf))
        ;
      }
      else {
        (**(code **)(param_1 + 0x98))
                  (param_1,"%s/%u/%u",auStack_408,*(undefined1 *)(param_2 - 0x10),
                   *(undefined1 *)(param_2 - 0xf));
      }
      param_2 = param_2 + 0x20;
      (**(code **)(param_1 + 0x98))(param_1,")");
    }
  }
LAB_004313ac:
  (**(code **)(param_1 + 0x98))(param_1,"[|icmp6]");
  return;
}

