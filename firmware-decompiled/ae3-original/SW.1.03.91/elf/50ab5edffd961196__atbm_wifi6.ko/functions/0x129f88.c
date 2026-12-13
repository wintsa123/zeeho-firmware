// 功能：功能未能确认；可见对 _mcount、builtin_strncpy 的调用。
// rea decompile_all
// name: atbm_ioctl_send_vendor_ie
// address: 0x129f88
// body: available
// range: 0x129f88-0x12a1bb inclusive
// range: 0x12a1c0-0x12a1eb inclusive
// range: 0x12a1f0-0x12a1fb inclusive
// range: 0x12a200-0x12a277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_ioctl_send_vendor_ie(long param_1,undefined8 param_2,ulong *param_3)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  ulong __n;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  char local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  builtin_strncpy(local_78,"\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e",0xe);
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    uVar12 = 0xffffffea;
    printk(&DAT_002b91b0,atbm_log);
  }
  else {
    pcVar8 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
    if (pcVar8 == (char *)0x0) {
      uVar12 = 0xfffffff4;
    }
    else {
      uVar13 = (ulong)(ushort)param_3[1];
      lVar9 = sp_el0;
      bVar6 = CARRY8(*param_3,uVar13);
      uVar2 = *param_3 + uVar13;
      uVar3 = 0;
      if (!bVar6 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar9 + 8);
      }
      if (bVar6) {
        uVar2 = 0xffffffffffffffff;
      }
      __n = uVar13;
      if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar6) || uVar2 == uVar3 + !bVar6)
      {
        __n = __arch_copy_from_user();
      }
      if (__n == 0) {
        uVar4 = (ushort)param_3[1];
        if (uVar4 != 0) {
          bVar6 = false;
          pcVar10 = (char *)0x0;
          pcVar11 = pcVar8;
LAB_0012a04c:
          do {
            if (*pcVar11 != ',') goto LAB_0012a040;
            if (bVar6) {
              if (pcVar10 != (char *)0x0 && pcVar11 != (char *)0x0) {
                iVar7 = ((int)pcVar11 - (int)pcVar10) + -1;
                uStack_60 = 0;
                iVar5 = (((uint)uVar4 - ((int)pcVar10 - (int)pcVar8)) - iVar7) + -3;
                local_58 = 0;
                uStack_50 = 0;
                param_1 = param_1 + 0x880;
                local_48 = 0;
                uStack_40 = 0;
                local_38 = 0;
                uStack_30 = 0;
                local_28 = 0;
                uStack_20 = 0;
                local_18 = 0;
                uStack_10 = 0;
                local_8 = 0;
                local_68 = 0x4d42544100dd;
                memcpy(&uStack_60,pcVar10 + 1,(long)iVar7);
                local_68._0_7_ = CONCAT16((char)iVar7,(undefined6)local_68);
                memcpy(&uStack_40,pcVar11 + 1,(long)iVar5);
                uVar12 = local_68;
                local_68 = CONCAT17((char)iVar5,(undefined7)local_68);
                local_68._0_2_ = CONCAT11(0x66,(char)uVar12);
                iVar7 = atbm_get_work_channel(param_1,0);
                printk(&DAT_002b9218,atbm_log,&uStack_60,local_68._6_1_,&uStack_40,local_68._7_1_,
                       iVar7);
                if (iVar7 - 1U < 0xe) {
                  lVar9 = 0;
                  do {
                    local_78[lVar9] = (char)iVar7;
                    lVar9 = lVar9 + 1;
                  } while (lVar9 != 0xe);
                  ieee80211_sta_triger_positive_scan(param_1,local_78,0xe,0,0,&local_68,0x68,0);
                }
                else {
                  lVar9 = 0;
                  do {
                    local_78[lVar9] = (char)lVar9 + '\x01';
                    lVar9 = lVar9 + 1;
                  } while (lVar9 != 0xe);
                  ieee80211_sta_triger_positive_scan(param_1,local_78,0xe,0,0,&local_68,0x68,0);
                }
                goto LAB_0012a194;
              }
              break;
            }
            pcVar1 = pcVar11 + 1;
            bVar6 = true;
            pcVar10 = pcVar11;
            pcVar11 = pcVar1;
          } while (pcVar8 + (ulong)(uVar4 - 1) + 1 != pcVar1);
        }
LAB_0012a1d4:
        printk(&DAT_002b91d0,atbm_log,pcVar8);
LAB_0012a194:
        uVar12 = 0;
      }
      else {
        uVar12 = 0xffffffea;
        memset(pcVar8 + (uVar13 - __n),0,__n);
      }
      atbm_mem_free(pcVar8);
    }
  }
  return uVar12;
LAB_0012a040:
  pcVar11 = pcVar11 + 1;
  if (pcVar8 + (ulong)(uVar4 - 1) + 1 == pcVar11) goto LAB_0012a1d4;
  goto LAB_0012a04c;
}

