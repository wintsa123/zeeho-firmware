// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00408b1c
// address: 0x408b1c
// body: available
// range: 0x408b1c-0x40903b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408d38 to 0x401210 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408b1c(uint *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  char *pcVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  
  fprintf(stdout,"Filter: %d\n",param_1[0x28]);
  puVar6 = param_1 + 0x13;
  uVar14 = *param_1 & 0x1fffffff;
  puVar7 = puVar6;
  do {
    puVar8 = (uint *)((long)puVar7 + 1);
    *(byte *)puVar7 = ~(byte)*puVar7;
    puVar7 = puVar8;
  } while (param_1 + 0x20 != puVar8);
  switch(uVar14) {
  case 1:
  case 2:
  case 3:
    if (uVar14 == 1) {
      pcVar9 = "\tRule Type: TCP over IPv4\n";
    }
    else if (uVar14 == 2) {
      pcVar9 = "\tRule Type: UDP over IPv4\n";
    }
    else {
      pcVar9 = "\tRule Type: SCTP over IPv4\n";
    }
    fputs(pcVar9,stdout);
    FUN_00408988(param_1[1],param_1[0x13],param_1[2],param_1[0x14],(char)param_1[4],
                 (char)param_1[0x16]);
    uVar14 = (uint)(*(ushort *)((long)param_1 + 0x56) >> 8) |
             (*(ushort *)((long)param_1 + 0x56) & 0xff00ff) << 8;
    uVar3 = (ushort)param_1[3];
    uVar13 = (uint)(*(ushort *)((long)param_1 + 0xe) >> 8) |
             (*(ushort *)((long)param_1 + 0xe) & 0xff00ff) << 8;
    uVar11 = (uint)(ushort)((ushort)param_1[0x15] >> 8) | ((ushort)param_1[0x15] & 0xff00ff) << 8;
    goto LAB_00408be8;
  default:
    fprintf(stdout,"\tUnknown Flow type: %d\n",uVar14);
    break;
  case 5:
  case 6:
  case 7:
    if (uVar14 == 5) {
      pcVar9 = "\tRule Type: TCP over IPv6\n";
    }
    else if (uVar14 == 6) {
      pcVar9 = "\tRule Type: UDP over IPv6\n";
    }
    else {
      pcVar9 = "\tRule Type: SCTP over IPv6\n";
    }
    fputs(pcVar9,stdout);
    FUN_00408a4c(param_1 + 1,puVar6,param_1 + 5,param_1 + 0x17,(char)param_1[10],(char)param_1[0x1c]
                );
    uVar14 = (uint)(*(ushort *)((long)param_1 + 0x6e) >> 8) |
             (*(ushort *)((long)param_1 + 0x6e) & 0xff00ff) << 8;
    uVar13 = (uint)(*(ushort *)((long)param_1 + 0x26) >> 8) |
             (*(ushort *)((long)param_1 + 0x26) & 0xff00ff) << 8;
    uVar3 = (ushort)param_1[9];
    uVar11 = (uint)(ushort)((ushort)param_1[0x1b] >> 8) | ((ushort)param_1[0x1b] & 0xff00ff) << 8;
LAB_00408be8:
    pcVar9 = "\tSrc port: %d mask: 0x%x\n\tDest port: %d mask: 0x%x\n";
    uVar10 = (ulong)uVar11;
    uVar12 = (ulong)((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8);
LAB_00408c04:
    fprintf(stdout,pcVar9,uVar12,uVar10,(ulong)uVar13,(ulong)uVar14);
    break;
  case 9:
  case 10:
    if (uVar14 == 9) {
      pcVar9 = "\tRule Type: IPSEC AH over IPv4\n";
    }
    else {
      pcVar9 = "\tRule Type: IPSEC ESP over IPv4\n";
    }
    fputs(pcVar9,stdout);
    FUN_00408988(param_1[1],param_1[0x13],param_1[2],param_1[0x14],(char)param_1[4],
                 (char)param_1[0x16]);
    uVar14 = param_1[3];
    uVar13 = param_1[0x15];
    goto LAB_00408d90;
  case 0xb:
  case 0xc:
    if (uVar14 == 0xb) {
      pcVar9 = "\tRule Type: IPSEC AH over IPv6\n";
    }
    else {
      pcVar9 = "\tRule Type: IPSEC ESP over IPv6\n";
    }
    fputs(pcVar9,stdout);
    FUN_00408a4c(param_1 + 1,puVar6,param_1 + 5,param_1 + 0x17,(char)param_1[10],(char)param_1[0x1c]
                );
    uVar14 = param_1[9];
    uVar13 = param_1[0x1b];
LAB_00408d90:
    uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    fprintf(stdout,"\tSPI: %d mask: 0x%x\n",uVar14 >> 0x10 | uVar14 << 0x10,
            uVar13 >> 0x10 | uVar13 << 0x10);
    break;
  case 0xd:
    fputs("\tRule Type: Raw IPv4\n",stdout);
    FUN_00408988(param_1[1],param_1[0x13],param_1[2],param_1[0x14],(char)param_1[4],
                 (char)param_1[0x16]);
    bVar1 = *(byte *)((long)param_1 + 0x5a);
    uVar14 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
    uVar13 = uVar14 >> 0x10 | uVar14 << 0x10;
    bVar2 = *(byte *)((long)param_1 + 0x12);
    uVar14 = (param_1[0x15] & 0xff00ff00) >> 8 | (param_1[0x15] & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    goto LAB_00408df4;
  case 0xe:
    fputs("\tRule Type: Raw IPv6\n",stdout);
    FUN_00408a4c(param_1 + 1,puVar6,param_1 + 5,param_1 + 0x17,(char)param_1[10],(char)param_1[0x1c]
                );
    bVar1 = *(byte *)((long)param_1 + 0x71);
    uVar14 = (param_1[9] & 0xff00ff00) >> 8 | (param_1[9] & 0xff00ff) << 8;
    uVar13 = uVar14 >> 0x10 | uVar14 << 0x10;
    bVar2 = *(byte *)((long)param_1 + 0x29);
    uVar14 = (param_1[0x1b] & 0xff00ff00) >> 8 | (param_1[0x1b] & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
LAB_00408df4:
    uVar10 = (ulong)bVar1;
    uVar12 = (ulong)bVar2;
    pcVar9 = "\tProtocol: %d mask: 0x%x\n\tL4 bytes: 0x%x mask: 0x%x\n";
    goto LAB_00408c04;
  case 0x12:
    fprintf(stdout,
            "\tFlow Type: Raw Ethernet\n\tSrc MAC addr: %02X:%02X:%02X:%02X:%02X:%02X mask: %02X:%02X:%02X:%02X:%02X:%02X\n\tDest MAC addr: %02X:%02X:%02X:%02X:%02X:%02X mask: %02X:%02X:%02X:%02X:%02X:%02X\n\tEthertype: 0x%X mask: 0x%X\n"
            ,(uint)*(byte *)((long)param_1 + 10),(uint)*(byte *)((long)param_1 + 0xb),
            (uint)(byte)param_1[3],(uint)*(byte *)((long)param_1 + 0xd),
            (uint)*(byte *)((long)param_1 + 0xe),(uint)*(byte *)((long)param_1 + 0xf),
            (uint)*(byte *)((long)param_1 + 0x52),(uint)*(byte *)((long)param_1 + 0x53),
            (uint)(byte)param_1[0x15],(uint)*(byte *)((long)param_1 + 0x55),
            (uint)*(byte *)((long)param_1 + 0x56),(uint)*(byte *)((long)param_1 + 0x57),
            (uint)(byte)param_1[1],(uint)*(byte *)((long)param_1 + 5),
            (uint)*(byte *)((long)param_1 + 6),(uint)*(byte *)((long)param_1 + 7),
            (uint)(byte)param_1[2],(uint)*(byte *)((long)param_1 + 9),(uint)(byte)param_1[0x13],
            (uint)*(byte *)((long)param_1 + 0x4d),(uint)*(byte *)((long)param_1 + 0x4e),
            (uint)*(byte *)((long)param_1 + 0x4f),(uint)(byte)param_1[0x14],
            (uint)*(byte *)((long)param_1 + 0x51),
            (uint)(ushort)((ushort)param_1[4] >> 8) | ((ushort)param_1[4] & 0xff00ff) << 8,
            (uint)(ushort)((ushort)param_1[0x16] >> 8) | ((ushort)param_1[0x16] & 0xff00ff) << 8);
  }
  if ((int)*param_1 < 0) {
    uVar14 = (~param_1[0x23] & 0xff00ff00) >> 8 | (~param_1[0x23] & 0xff00ff) << 8;
    uVar13 = (~param_1[0x24] & 0xff00ff00) >> 8 | (~param_1[0x24] & 0xff00ff) << 8;
    uVar11 = (param_1[0x11] & 0xff00ff00) >> 8 | (param_1[0x11] & 0xff00ff) << 8;
    uVar4 = (param_1[0x12] & 0xff00ff00) >> 8 | (param_1[0x12] & 0xff00ff) << 8;
    fprintf(stdout,
            "\tVLAN EtherType: 0x%x mask: 0x%x\n\tVLAN: 0x%x mask: 0x%x\n\tUser-defined: 0x%llx mask: 0x%llx\n"
            ,(uint)(ushort)((ushort)param_1[0x10] >> 8) | ((ushort)param_1[0x10] & 0xff00ff) << 8,
            ((~(uint)(ushort)param_1[0x22] & 0xff00ff00) >> 8 |
            (~(uint)(ushort)param_1[0x22] & 0xff00ff) << 8) & 0xffff,
            (uint)(*(ushort *)((long)param_1 + 0x42) >> 8) |
            (*(ushort *)((long)param_1 + 0x42) & 0xff00ff) << 8,
            ((~(uint)*(ushort *)((long)param_1 + 0x8a) & 0xff00ff00) >> 8 |
            (~(uint)*(ushort *)((long)param_1 + 0x8a) & 0xff00ff) << 8) & 0xffff,
            CONCAT44(uVar11 >> 0x10 | uVar11 << 0x10,uVar4 >> 0x10 | uVar4 << 0x10),
            CONCAT44(uVar14 >> 0x10 | uVar14 << 0x10,uVar13 >> 0x10 | uVar13 << 0x10));
  }
  if ((*param_1 >> 0x1e & 1) != 0) {
    fprintf(stdout,
            "\tDest MAC addr: %02X:%02X:%02X:%02X:%02X:%02X mask: %02X:%02X:%02X:%02X:%02X:%02X\n",
            (uint)*(byte *)((long)param_1 + 0x3a),(uint)*(byte *)((long)param_1 + 0x3b),
            (uint)(byte)param_1[0xf],(uint)*(byte *)((long)param_1 + 0x3d),
            (uint)*(byte *)((long)param_1 + 0x3e),(uint)*(byte *)((long)param_1 + 0x3f),
            (uint)*(byte *)((long)param_1 + 0x82),(uint)*(byte *)((long)param_1 + 0x83),
            (uint)(byte)param_1[0x21],(uint)*(byte *)((long)param_1 + 0x85),
            (uint)*(byte *)((long)param_1 + 0x86),(uint)*(byte *)((long)param_1 + 0x87));
  }
  if ((*param_1 >> 0x1d & 1) != 0) {
    fprintf(stdout,"\tRSS Context ID: %u\n",param_2);
  }
  uVar12 = *(ulong *)(param_1 + 0x26);
  if (uVar12 == 0xffffffffffffffff) {
    pcVar9 = "\tAction: Drop\n";
  }
  else {
    if (uVar12 != 0xfffffffffffffffe) {
      uVar10 = uVar12 >> 0x20 & 0xff;
      if (uVar10 == 0) {
        fprintf(stdout,"\tAction: Direct to queue %llu\n",uVar12 & 0xffffffff);
      }
      else {
        fprintf(stdout,"\tAction: Direct to VF %llu queue %llu\n",uVar10 - 1,uVar12 & 0xffffffff);
      }
      goto LAB_00408d20;
    }
    pcVar9 = "\tAction: Wake-on-LAN\n";
  }
  fputs(pcVar9,stdout);
LAB_00408d20:
  iVar5 = fputc(10,stdout);
  return iVar5;
}

