// 功能：功能未能确认；可见对 localtime、strftime 的调用。
// rea decompile_all
// name: FUN_004076dc
// address: 0x4076dc
// body: available
// range: 0x4076dc-0x407ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004076dc(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  tm *__tp;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  ulong local_108;
  char acStack_100 [256];
  
  pcVar6 = *(code **)(param_1 + 0x98);
  uVar4 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  uVar2 = FUN_0046c6ac(&DAT_004a1b00,"op#%d",uVar4);
  (*pcVar6)(param_1," ubik call %s",uVar2);
  uVar1 = param_2 + 0x20;
  if (uVar4 == 0x4e25) {
    (**(code **)(param_1 + 0x98))(param_1," file");
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar1))
    goto LAB_00407eac;
    pcVar6 = *(code **)(param_1 + 0x98);
    uVar4 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    goto LAB_00407d28;
  }
  if (uVar4 < 0x4e26) {
    if (0x4e21 < uVar4) {
      if (uVar4 == 0x4e22) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
        if ((7 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 8)) {
          uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          uVar5 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,&DAT_00487f8b,uVar5 >> 0x10 | uVar5 << 0x10,
                     uVar4 >> 0x10 | uVar4 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," file");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0x28U <= *(ulong *)(param_1 + 0x80) - 4)) {
            uVar4 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bdd);
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4)) {
              uVar4 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
              (**(code **)(param_1 + 0x98))(param_1," length");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x30U <= *(ulong *)(param_1 + 0x80) - 4)) {
                uVar4 = (*(uint *)(param_2 + 0x30) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 0x30) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x34U <= *(ulong *)(param_1 + 0x80) - 4)) {
                  uVar4 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
                  FUN_0046c6ac(&DAT_004a1c70,"type %d",uVar4 >> 0x10 | uVar4 << 0x10);
                  return;
                }
              }
            }
          }
        }
        goto LAB_00407eac;
      }
      if (uVar4 != 0x4e23) {
        return;
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
      if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < uVar1))
      goto LAB_00407eac;
      uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
      uVar5 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1,&DAT_00487f8b,uVar5 >> 0x10 | uVar5 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1," file");
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x28U))
      goto LAB_00407eac;
      uVar4 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
      pcVar6 = *(code **)(param_1 + 0x98);
      pcVar3 = " pos";
LAB_00407848:
      (*pcVar6)(param_1,pcVar3);
      if ((3 < *(ulong *)(param_1 + 0x80)) &&
         (pcVar6 = *(code **)(param_1 + 0x98), param_2 + 0x2cU <= *(ulong *)(param_1 + 0x80) - 4)) {
        uVar4 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
        uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
LAB_00407d28:
        (*pcVar6)(param_1," %d",uVar4);
        return;
      }
      goto LAB_00407eac;
    }
    if (uVar4 < 20000) {
      if (uVar4 != 10000) {
        if (uVar4 != 0x2713) {
          return;
        }
        (**(code **)(param_1 + 0x98))(param_1," site");
        if ((3 < *(ulong *)(param_1 + 0x80)) && (uVar1 <= *(ulong *)(param_1 + 0x80) - 4)) {
          uVar4 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," %lu",uVar4 >> 0x10 | uVar4 << 0x10);
          return;
        }
        goto LAB_00407eac;
      }
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar1))
      goto LAB_00407eac;
      pcVar3 = "no";
      if (*(int *)(param_2 + 0x20) != 0) {
        pcVar3 = "yes";
      }
      (**(code **)(param_1 + 0x98))(param_1," syncsite %s",pcVar3);
      (**(code **)(param_1 + 0x98))(param_1," votestart");
      if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x24U))
      goto LAB_00407eac;
      uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
      local_108 = (ulong)(uVar4 >> 0x10 | uVar4 << 0x10);
      __tp = localtime((time_t *)&local_108);
      strftime(acStack_100,0x100,"%Y/%m/%d %H:%M:%S",__tp);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,acStack_100);
      (**(code **)(param_1 + 0x98))(param_1," dbversion");
      if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < param_2 + 0x28U))
      goto LAB_00407eac;
      uVar4 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
      uVar5 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))
                (param_1,&DAT_00487f8b,uVar5 >> 0x10 | uVar5 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
      if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < param_2 + 0x30U))
      goto LAB_00407eac;
      uVar4 = *(uint *)(param_2 + 0x30);
      uVar5 = *(uint *)(param_2 + 0x34);
      pcVar6 = *(code **)(param_1 + 0x98);
LAB_00407b24:
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      goto LAB_004078dc;
    }
LAB_00407898:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
    if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < uVar1)) {
LAB_00407eac:
      (**(code **)(param_1 + 0x98))(param_1," [|ubik]");
      return;
    }
    uVar4 = *(uint *)(param_2 + 0x20);
    uVar5 = *(uint *)(param_2 + 0x24);
    pcVar6 = *(code **)(param_1 + 0x98);
  }
  else {
    if (0x4e28 < uVar4) {
      if (uVar4 != 0x4e2a) {
        if (0x4e29 < uVar4) {
          if (uVar4 != 0x4e2c) {
            return;
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
          if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < uVar1))
          goto LAB_00407eac;
          uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
          uVar5 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,&DAT_00487f8b,uVar5 >> 0x10 | uVar5 << 0x10,
                     uVar4 >> 0x10 | uVar4 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," oldversion");
          if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < param_2 + 0x28U)
             ) goto LAB_00407eac;
          uVar4 = (*(uint *)(param_2 + 0x2c) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x2c) & 0xff00ff) << 8;
          uVar5 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,&DAT_00487f8b,uVar5 >> 0x10 | uVar5 << 0x10,
                     uVar4 >> 0x10 | uVar4 << 0x10);
          (**(code **)(param_1 + 0x98))(param_1," newversion");
          if ((*(ulong *)(param_1 + 0x80) < 8) ||
             (pcVar6 = *(code **)(param_1 + 0x98), *(ulong *)(param_1 + 0x80) - 8 < param_2 + 0x30U)
             ) goto LAB_00407eac;
          uVar4 = *(uint *)(param_2 + 0x30);
          uVar5 = *(uint *)(param_2 + 0x34);
          goto LAB_00407b24;
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2bd2);
        if ((*(ulong *)(param_1 + 0x80) < 8) || (*(ulong *)(param_1 + 0x80) - 8 < uVar1))
        goto LAB_00407eac;
        uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
        uVar5 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,&DAT_00487f8b,uVar5 >> 0x10 | uVar5 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10
                  );
        (**(code **)(param_1 + 0x98))(param_1," file");
        if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x28U))
        goto LAB_00407eac;
        uVar4 = (*(uint *)(param_2 + 0x28) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x28) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
        pcVar3 = " length";
        pcVar6 = *(code **)(param_1 + 0x98);
        goto LAB_00407848;
      }
      goto LAB_00407898;
    }
    if (0x4e26 < uVar4) goto LAB_00407898;
    (**(code **)(param_1 + 0x98))(param_1," file");
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < uVar1))
    goto LAB_00407eac;
    uVar4 = (*(uint *)(param_2 + 0x20) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x20) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
    (**(code **)(param_1 + 0x98))(param_1," length");
    if ((*(ulong *)(param_1 + 0x80) < 4) || (*(ulong *)(param_1 + 0x80) - 4 < param_2 + 0x24U))
    goto LAB_00407eac;
    uVar4 = (*(uint *)(param_2 + 0x24) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + 0x24) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))(param_1," %d",uVar4 >> 0x10 | uVar4 << 0x10);
    (**(code **)(param_1 + 0x98))(param_1," dbversion");
    if ((*(ulong *)(param_1 + 0x80) < 8) ||
       (pcVar6 = *(code **)(param_1 + 0x98), *(ulong *)(param_1 + 0x80) - 8 < param_2 + 0x28U))
    goto LAB_00407eac;
    uVar4 = *(uint *)(param_2 + 0x28);
    uVar5 = *(uint *)(param_2 + 0x2c);
  }
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
LAB_004078dc:
  (*pcVar6)(param_1,&DAT_00487f8b,uVar4,uVar5);
  return;
}

