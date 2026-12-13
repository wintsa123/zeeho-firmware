// 功能：功能未能确认；可见对 _dl_addr、strcspn 的调用。
// rea decompile_all
// name: FUN_00175038
// address: 0x175038
// body: available
// range: 0x175038-0x17549f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d48 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00175038(void)

{
  long *__s;
  byte *pbVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  long local_28;
  undefined1 auStack_20 [32];
  
  DAT_00247134 = 0;
  if ((_dl_open_hook != 0) ||
     ((iVar4 = _dl_addr(FUN_001754a0,auStack_20,&local_28,0), iVar4 != 0 &&
      (*(long *)(local_28 + 0x30) != 0)))) {
    __morecore = &LAB_0016f720;
  }
  puVar3 = PTR_00246d48;
  lVar2 = tpidr_el0;
  pbVar9 = (byte *)0x0;
  *(undefined4 **)(puVar3 + lVar2) = &DAT_002479a0;
  puVar8 = environ;
  if (environ != (undefined8 *)0x0) {
    while (pcVar7 = (char *)*puVar8, pcVar7 != (char *)0x0) {
      while ((((((*pcVar7 != 'M' || (pcVar7[1] != 'A')) || (pcVar7[2] != 'L')) ||
               ((pcVar7[3] != 'L' || (pcVar7[4] != 'O')))) || (pcVar7[5] != 'C')) ||
             (pcVar7[6] != '_'))) {
        puVar8 = puVar8 + 1;
        pcVar7 = (char *)*puVar8;
        if (pcVar7 == (char *)0x0) goto LAB_00175220;
      }
      puVar8 = puVar8 + 1;
      __s = (long *)(pcVar7 + 7);
      if (__s == (long *)0x0) break;
      sVar5 = strcspn((char *)__s,"=");
      if (*(char *)((long)__s + sVar5) == '=') {
        if (sVar5 == 9) {
          if (___libc_enable_secure == 0) {
            if ((*__s == 0x58414d5f50414d4d) && (pcVar7[0xf] == '_')) {
              uVar6 = strtoq(pcVar7 + 0x11,(char **)0x0,10);
              mallopt(0xfffffffc,uVar6 & 0xffffffff);
            }
            else if ((*__s == 0x414d5f414e455241) && (pcVar7[0xf] == 'X')) {
              uVar6 = strtoq(pcVar7 + 0x11,(char **)0x0,10);
              mallopt(0xfffffff8,uVar6 & 0xffffffff);
            }
          }
        }
        else if (sVar5 < 10) {
          if (sVar5 == 6) {
            if ((int)*__s == 0x43454843) {
              pbVar1 = (byte *)(pcVar7 + 0xe);
              if (*(short *)(pcVar7 + 0xb) != 0x5f4b) {
                pbVar1 = pbVar9;
              }
              pbVar9 = pbVar1;
            }
          }
          else if ((sVar5 == 8) && (___libc_enable_secure == 0)) {
            if (*(long *)(pcVar7 + 7) == 0x5f4441505f504f54) {
              uVar6 = strtoq(pcVar7 + 0x10,(char **)0x0,10);
              mallopt(0xfffffffe,uVar6 & 0xffffffff);
            }
            else if (*(long *)(pcVar7 + 7) == 0x5f42525554524550) {
              uVar6 = strtoq(pcVar7 + 0x10,(char **)0x0,10);
              mallopt(0xfffffffa,uVar6 & 0xffffffff);
            }
          }
        }
        else if (sVar5 == 10) {
          if (((___libc_enable_secure == 0) && (*__s == 0x45545f414e455241)) &&
             (*(short *)(pcVar7 + 0xf) == 0x5453)) {
            uVar6 = strtoq(pcVar7 + 0x12,(char **)0x0,10);
            mallopt(0xfffffff9,uVar6 & 0xffffffff);
          }
        }
        else if ((sVar5 == 0xf) && (___libc_enable_secure == 0)) {
          if (((*__s == 0x5248545f4d495254) &&
              ((*(int *)(pcVar7 + 0xf) == 0x4f485345 && (*(short *)(pcVar7 + 0x13) == 0x444c)))) &&
             (pcVar7[0x15] == '_')) {
            uVar6 = strtoq(pcVar7 + 0x17,(char **)0x0,10);
            mallopt(0xffffffff,uVar6 & 0xffffffff);
          }
          else if ((((*__s == 0x5248545f50414d4d) && (*(int *)(pcVar7 + 0xf) == 0x4f485345)) &&
                   (*(short *)(pcVar7 + 0x13) == 0x444c)) && (pcVar7[0x15] == '_')) {
            uVar6 = strtoq(pcVar7 + 0x17,(char **)0x0,10);
            mallopt(0xfffffffd,uVar6 & 0xffffffff);
          }
        }
      }
    }
LAB_00175220:
    if (((pbVar9 != (byte *)0x0) && (*pbVar9 != 0)) &&
       (mallopt(0xfffffffb,*pbVar9 - 0x30), DAT_00247120 != 0)) {
      FUN_00174130();
    }
  }
  if (__malloc_initialize_hook != (code *)0x0) {
    (*__malloc_initialize_hook)();
  }
  DAT_00247134 = 1;
  return;
}

