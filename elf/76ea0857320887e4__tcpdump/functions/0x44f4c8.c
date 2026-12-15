// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044f4c8
// address: 0x44f4c8
// body: available
// range: 0x44f4c8-0x44f9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044f4c8(long param_1,undefined8 param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  undefined8 uVar7;
  ulong uVar8;
  char *pcVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  
  if ((3 < *(ulong *)(param_1 + 0x80)) && (param_3 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
    uVar1 = *param_3;
    uVar4 = (uVar1 & 0xff00ff00) >> 8;
    uVar11 = (uVar1 & 0xff00ff) << 8;
    uVar3 = uVar4 | uVar11;
    uVar12 = uVar3 >> 0x10 | uVar3 << 0x10;
    if ((uVar3 << 0x10 & 0xffc00000) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,"%swildcards 0x%08x (bogus)",param_2,uVar12);
    }
    if ((1 < *(ulong *)(param_1 + 0x80)) &&
       (param_3 + 1 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
      if ((uVar4 & 0x10000) == 0) {
        pcVar10 = *(code **)(param_1 + 0x98);
        uVar7 = FUN_0046c6ac(&DAT_004968b0,"%u",
                             CONCAT11((char)param_3[1],*(undefined1 *)((long)param_3 + 5)));
        (*pcVar10)(param_1,"%smatch in_port %s",param_2,uVar7);
      }
      if ((5 < *(ulong *)(param_1 + 0x80)) && ((long)param_3 + 6U <= *(ulong *)(param_1 + 0x80) - 6)
         ) {
        if ((uVar4 & 0x40000) == 0) {
          pcVar10 = *(code **)(param_1 + 0x98);
          uVar7 = FUN_004101c0(param_1);
          (*pcVar10)(param_1,"%smatch dl_src %s",param_2,uVar7);
        }
        if ((5 < *(ulong *)(param_1 + 0x80)) &&
           (param_3 + 3 <= (uint *)(*(ulong *)(param_1 + 0x80) - 6))) {
          if ((uVar4 & 0x80000) == 0) {
            pcVar10 = *(code **)(param_1 + 0x98);
            uVar7 = FUN_004101c0(param_1);
            (*pcVar10)(param_1,"%smatch dl_dst %s",param_2,uVar7);
          }
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             ((long)param_3 + 0x12U <= *(ulong *)(param_1 + 0x80) - 2)) {
            if ((uVar4 & 0x20000) == 0) {
              pcVar10 = *(code **)(param_1 + 0x98);
              uVar7 = FUN_0044f45c(CONCAT11(*(undefined1 *)((long)param_3 + 0x12),
                                            *(undefined1 *)((long)param_3 + 0x13)));
              (*pcVar10)(param_1,"%smatch dl_vlan %s",param_2,uVar7);
            }
            if ((*(long *)(param_1 + 0x80) != 0) &&
               (param_3 + 5 <= (uint *)(*(long *)(param_1 + 0x80) + -1))) {
              if (((uVar3 & 0xffff) >> 4 & 1) == 0) {
                pcVar10 = *(code **)(param_1 + 0x98);
                pcVar9 = "%u";
                if (7 < (byte)param_3[5]) {
                  pcVar9 = "%u (bogus)";
                }
                snprintf(&DAT_00607f62,0xc,pcVar9);
                (*pcVar10)(param_1,"%smatch dl_vlan_pcp %s",param_2,&DAT_00607f62);
              }
              uVar8 = *(ulong *)(param_1 + 0x80);
              if ((((uVar8 != 0) && ((long)param_3 + 0x15U <= uVar8 - 1)) && (1 < uVar8)) &&
                 ((long)param_3 + 0x16U <= uVar8 - 2)) {
                uVar5 = (uVar4 & 0x100000) >> 0x10;
                sVar6 = CONCAT11(*(undefined1 *)((long)param_3 + 0x16),
                                 *(undefined1 *)((long)param_3 + 0x17));
                if ((uVar4 & 0x100000) == 0) {
                  (**(code **)(param_1 + 0x98))(param_1,"%smatch dl_type 0x%04x",param_2,sVar6);
                }
                if ((*(long *)(param_1 + 0x80) != 0) &&
                   (param_3 + 6 <= (uint *)(*(long *)(param_1 + 0x80) + -1))) {
                  if (((uVar3 & 0xffff) >> 5 & 1) == 0) {
                    (**(code **)(param_1 + 0x98))
                              (param_1,"%smatch nw_tos 0x%02x",param_2,(char)param_3[6]);
                  }
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     ((long)param_3 + 0x19U <= *(long *)(param_1 + 0x80) - 1U)) {
                    cVar2 = *(char *)((long)param_3 + 0x19);
                    uVar3 = (uVar4 & 0x200000) >> 0x10;
                    if ((uVar4 & 0x200000) == 0) {
                      if (uVar5 == 0) {
                        pcVar9 = "arp_opcode";
                        if (sVar6 != 0x806) {
                          pcVar9 = "nw_proto";
                        }
                      }
                      else {
                        pcVar9 = "nw_proto";
                      }
                      (**(code **)(param_1 + 0x98))(param_1,"%smatch %s %u",param_2,pcVar9,cVar2);
                    }
                    uVar8 = *(ulong *)(param_1 + 0x80);
                    if ((((1 < uVar8) && ((long)param_3 + 0x1aU <= uVar8 - 2)) && (3 < uVar8)) &&
                       (param_3 + 7 <= (uint *)(uVar8 - 4))) {
                      uVar11 = (uVar11 & 0x3f000000) >> 0x18;
                      if (uVar11 < 0x20) {
                        pcVar10 = *(code **)(param_1 + 0x98);
                        uVar7 = FUN_00410814(param_1);
                        (*pcVar10)(param_1,"%smatch nw_src %s/%u",param_2,uVar7,0x20 - uVar11);
                      }
                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                         (param_3 + 8 <= (uint *)(*(ulong *)(param_1 + 0x80) - 4))) {
                        uVar12 = uVar12 >> 0xe & 0x3f;
                        if (uVar12 < 0x20) {
                          pcVar10 = *(code **)(param_1 + 0x98);
                          uVar7 = FUN_00410814(param_1);
                          (*pcVar10)(param_1,"%smatch nw_dst %s/%u",param_2,uVar7,0x20 - uVar12);
                        }
                        if ((1 < *(ulong *)(param_1 + 0x80)) &&
                           (param_3 + 9 <= (uint *)(*(ulong *)(param_1 + 0x80) - 2))) {
                          if ((uVar4 & 0x400000) == 0) {
                            if (((uVar5 == 0) && (sVar6 == 0x800)) && (uVar3 == 0)) {
                              pcVar9 = "icmp_type";
                              if (cVar2 != '\x01') {
                                pcVar9 = "tp_src";
                              }
                            }
                            else {
                              pcVar9 = "tp_src";
                            }
                            (**(code **)(param_1 + 0x98))
                                      (param_1,"%smatch %s %u",param_2,pcVar9,
                                       CONCAT11((char)param_3[9],
                                                *(undefined1 *)((long)param_3 + 0x25)));
                          }
                          if ((1 < *(ulong *)(param_1 + 0x80)) &&
                             ((long)param_3 + 0x26U <= *(ulong *)(param_1 + 0x80) - 2)) {
                            if (-1 < (int)uVar1) {
                              if (((uVar5 == 0) && (sVar6 == 0x800)) && (uVar3 == 0)) {
                                pcVar9 = "tp_dst";
                                if (cVar2 == '\x01') {
                                  pcVar9 = "icmp_code";
                                }
                              }
                              else {
                                pcVar9 = "tp_dst";
                              }
                              (**(code **)(param_1 + 0x98))
                                        (param_1,"%smatch %s %u",param_2,pcVar9,
                                         CONCAT11(*(undefined1 *)((long)param_3 + 0x26),
                                                  *(undefined1 *)((long)param_3 + 0x27)));
                            }
                            return param_3 + 10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_4;
}

