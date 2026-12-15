// 功能：功能未能确认；检查 uVar4 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00460608
// address: 0x460608
// body: available
// range: 0x460608-0x460b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460608(long param_1,uint *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  code *pcVar14;
  
  do {
    if (param_4 == 0) {
      return 0;
    }
    if (((param_3 < 8) || (*(ulong *)(param_1 + 0x80) < 8)) ||
       ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
      return 1;
    }
    pcVar14 = *(code **)(param_1 + 0x98);
    uVar2 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar4 = uVar2 >> 0x10 & 0xfff;
    uVar2 = (uVar2 & 0xffff) >> 4;
    if (uVar2 == 0) {
      pcVar12 = (char *)FUN_0046c6ac(&DAT_004a4300,"Unknown",uVar4);
    }
    else {
      pcVar12 = "Unknown";
    }
    param_3 = param_3 - 8;
    (*pcVar14)(param_1,"\n\t    enterprise %u, %s (%u) length %u",uVar2,pcVar12,uVar4,uVar3);
    puVar1 = param_2 + 2;
    if (param_3 < uVar3) {
      return 1;
    }
    if ((uVar2 == 0) && (uVar4 != 3)) {
      if (uVar4 < 4) {
        if (uVar4 == 1) {
          if (param_3 < 0x58) {
            return 1;
          }
          if (*(ulong *)(param_1 + 0x80) < 0x58) {
            return 1;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x58) < puVar1) {
            return 1;
          }
          pcVar14 = *(code **)(param_1 + 0x98);
          uVar2 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
          uVar4 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
          uVar9 = (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff00) >> 8 |
                  (*(ulong *)(param_2 + 4) & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar5 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
          uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
          uVar13 = FUN_0046c6ac(&DAT_004a4370,"Unknown",uVar5);
          (*pcVar14)(param_1,"\n\t      ifindex %u, iftype %u, ifspeed %lu, ifdirection %u (%s)",
                     uVar2 >> 0x10 | uVar2 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10,
                     uVar9 >> 0x20 | uVar9 << 0x20,uVar5,uVar13);
          uVar4 = (param_2[7] & 0xff00ff00) >> 8;
          uVar2 = uVar4 | (param_2[7] & 0xff00ff) << 8;
          pcVar12 = "init_servarray: strdup";
          if ((uVar4 & 0x10000) == 0) {
            pcVar12 = "local node shutting down";
          }
          pcVar11 = "init_servarray: strdup";
          if ((uVar4 & 0x20000) == 0) {
            pcVar11 = "local node shutting down";
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t      ifstatus %u, adminstatus: %s, operstatus: %s",
                     uVar2 >> 0x10 | uVar2 << 0x10,pcVar12 + 0x14,pcVar11 + 0x14);
          uVar2 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
          uVar4 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
          uVar5 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
          uVar6 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
          uVar9 = (*(ulong *)(param_2 + 8) & 0xff00ff00ff00ff00) >> 8 |
                  (*(ulong *)(param_2 + 8) & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          (**(code **)(param_1 + 0x98))
                    (param_1,
                     "\n\t      In octets %lu, unicast pkts %u, multicast pkts %u, broadcast pkts %u, discards %u"
                     ,uVar9 >> 0x20 | uVar9 << 0x20,uVar4 >> 0x10 | uVar4 << 0x10,
                     uVar2 >> 0x10 | uVar2 << 0x10,uVar6 >> 0x10 | uVar6 << 0x10,
                     uVar5 >> 0x10 | uVar5 << 0x10);
          uVar2 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
          uVar4 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t      In errors %u, unknown protos %u",
                     uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
          uVar2 = (param_2[0x13] & 0xff00ff00) >> 8 | (param_2[0x13] & 0xff00ff) << 8;
          uVar4 = (param_2[0x12] & 0xff00ff00) >> 8 | (param_2[0x12] & 0xff00ff) << 8;
          uVar5 = (param_2[0x15] & 0xff00ff00) >> 8 | (param_2[0x15] & 0xff00ff) << 8;
          uVar6 = (param_2[0x14] & 0xff00ff00) >> 8 | (param_2[0x14] & 0xff00ff) << 8;
          uVar9 = (*(ulong *)(param_2 + 0x10) & 0xff00ff00ff00ff00) >> 8 |
                  (*(ulong *)(param_2 + 0x10) & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          (**(code **)(param_1 + 0x98))
                    (param_1,
                     "\n\t      Out octets %lu, unicast pkts %u, multicast pkts %u, broadcast pkts %u, discards %u"
                     ,uVar9 >> 0x20 | uVar9 << 0x20,uVar4 >> 0x10 | uVar4 << 0x10,
                     uVar2 >> 0x10 | uVar2 << 0x10,uVar6 >> 0x10 | uVar6 << 0x10,
                     uVar5 >> 0x10 | uVar5 << 0x10);
          uVar2 = (param_2[0x17] & 0xff00ff00) >> 8 | (param_2[0x17] & 0xff00ff) << 8;
          uVar4 = (param_2[0x16] & 0xff00ff00) >> 8 | (param_2[0x16] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t      Out errors %u, promisc mode %u",
                     uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
        }
        else if (uVar4 == 2) {
          if (param_3 < 0x34) {
            return 1;
          }
          if (*(ulong *)(param_1 + 0x80) < 0x34) {
            return 1;
          }
          if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x34) < puVar1) {
            return 1;
          }
          uVar2 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
          uVar4 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
          uVar5 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
          uVar6 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
          uVar7 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,
                     "\n\t      align errors %u, fcs errors %u, single collision %u, multiple collision %u, test error %u"
                     ,uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                     uVar6 >> 0x10 | uVar6 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10,
                     uVar7 >> 0x10 | uVar7 << 0x10);
          uVar2 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
          uVar4 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
          uVar5 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
          uVar6 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,
                     "\n\t      deferred %u, late collision %u, excessive collision %u, mac trans error %u"
                     ,uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                     uVar6 >> 0x10 | uVar6 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
          uVar2 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
          uVar4 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
          uVar5 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
          uVar6 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,
                     "\n\t      carrier error %u, frames too long %u, mac receive errors %u, symbol errors %u"
                     ,uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                     uVar6 >> 0x10 | uVar6 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
        }
        else {
LAB_00460714:
          if (*(int *)(param_1 + 0x28) < 2) {
            FUN_0046c5d8(param_1,puVar1,"\n\t\t",uVar3);
          }
        }
      }
      else if (uVar4 == 5) {
        if (param_3 < 0x1c) {
          return 1;
        }
        if (*(ulong *)(param_1 + 0x80) < 0x1c) {
          return 1;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x1c) < puVar1) {
          return 1;
        }
        uVar2 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
        uVar4 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
        uVar5 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
        uVar6 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
        uVar7 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar9 = (*(ulong *)(param_2 + 3) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 3) & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,
                   "\n\t      vlan_id %u, octets %lu, unicast_pkt %u, multicast_pkt %u, broadcast_pkt %u, discards %u"
                   ,uVar7 >> 0x10 | uVar7 << 0x10,uVar9 >> 0x20 | uVar9 << 0x20,
                   uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                   uVar6 >> 0x10 | uVar6 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
      }
      else if (uVar4 < 5) {
        if (param_3 < 0x50) {
          return 1;
        }
        if (*(ulong *)(param_1 + 0x80) < 0x50) {
          return 1;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x50) < puVar1) {
          return 1;
        }
        uVar2 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar9 = (*(ulong *)(param_2 + 3) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 3) & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t      in high prio frames %u, in high prio octets %lu",
                   uVar2 >> 0x10 | uVar2 << 0x10,uVar9 >> 0x20 | uVar9 << 0x20);
        uVar2 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
        uVar9 = (*(ulong *)(param_2 + 6) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 6) & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t      in norm prio frames %u, in norm prio octets %lu",
                   uVar2 >> 0x10 | uVar2 << 0x10,uVar9 >> 0x20 | uVar9 << 0x20);
        uVar2 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
        uVar4 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
        uVar5 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
        uVar6 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,
                   "\n\t      in ipm errors %u, oversized %u, in data errors %u, null addressed frames %u"
                   ,uVar4 >> 0x10 | uVar4 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                   uVar6 >> 0x10 | uVar6 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
        uVar2 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
        uVar4 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
        uVar9 = (*(ulong *)(param_2 + 0xd) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 0xd) & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,
                   "\n\t      out high prio frames %u, out high prio octets %lu, trans into frames %u"
                   ,uVar2 >> 0x10 | uVar2 << 0x10,uVar9 >> 0x20 | uVar9 << 0x20,
                   uVar4 >> 0x10 | uVar4 << 0x10);
        uVar9 = (*(ulong *)(param_2 + 0x12) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 0x12) & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar8 = (*(ulong *)(param_2 + 0x10) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 0x10) & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        uVar10 = (*(ulong *)(param_2 + 0x14) & 0xff00ff00ff00ff00) >> 8 |
                 (*(ulong *)(param_2 + 0x14) & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,
                   "\n\t      in hc high prio octets %lu, in hc norm prio octets %lu, out hc high prio octets %lu"
                   ,uVar8 >> 0x20 | uVar8 << 0x20,uVar9 >> 0x20 | uVar9 << 0x20,
                   uVar10 >> 0x20 | uVar10 << 0x20);
      }
      else {
        if (uVar4 != 0x3e9) goto LAB_00460714;
        if (param_3 < 0x1c) {
          return 1;
        }
        if (*(ulong *)(param_1 + 0x80) < 0x1c) {
          return 1;
        }
        if ((uint *)(*(ulong *)(param_1 + 0x80) - 0x1c) < puVar1) {
          return 1;
        }
        uVar2 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
        uVar4 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
        uVar5 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        uVar9 = (*(ulong *)(param_2 + 5) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 5) & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar8 = (*(ulong *)(param_2 + 7) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_2 + 7) & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t      5sec %u, 1min %u, 5min %u, total_mem %lu, total_mem %lu",
                   uVar5 >> 0x10 | uVar5 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10,
                   uVar4 >> 0x10 | uVar4 << 0x10,uVar9 >> 0x20 | uVar9 << 0x20,
                   uVar8 >> 0x20 | uVar8 << 0x20);
      }
    }
    param_2 = (uint *)((long)puVar1 + (ulong)uVar3);
    param_3 = param_3 - uVar3;
    param_4 = param_4 + -1;
  } while( true );
}

