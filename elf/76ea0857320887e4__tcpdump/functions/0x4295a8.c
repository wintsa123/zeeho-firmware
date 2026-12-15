// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004295a8
// address: 0x4295a8
// body: available
// range: 0x4295a8-0x429da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004295a8(long param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  code *pcVar16;
  ulong uVar17;
  undefined4 local_8 [2];
  
  if ((*(ulong *)(param_1 + 0x80) < 0x14) || ((char *)(*(ulong *)(param_1 + 0x80) - 0x14) < param_2)
     ) {
LAB_00429d90:
    (**(code **)(param_1 + 0x98))(param_1,"\n\t\t packet exceeded snapshot");
  }
  else {
    pcVar16 = *(code **)(param_1 + 0x98);
    if (*param_2 == '\x02') {
      cVar15 = param_2[1];
      if (*(int *)(param_1 + 0x28) < 1) {
        uVar6 = FUN_0046c6ac(&DAT_0047eb68,"unknown (%u)",cVar15);
        (*pcVar16)(param_1,"EIGRP %s, length: %u",uVar6,param_3);
      }
      else if (param_3 < 0x14) {
        uVar6 = FUN_0046c6ac(&DAT_0047eb68,"unknown (%u)",cVar15);
        (*pcVar16)(param_1,"EIGRP %s, length: %u (too short, < %u)",uVar6,param_3,0x14);
      }
      else {
        uVar6 = FUN_0046c6ac(&DAT_0047eb68,"unknown, type: %u",cVar15);
        cVar15 = param_2[3];
        cVar14 = param_2[2];
        cVar13 = param_2[1];
        uVar2 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        uVar7 = FUN_0046c6ac(&DAT_0047ebd8,"none",uVar2 >> 0x10 | uVar2 << 0x10);
        param_3 = param_3 - 0x14;
        uVar2 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
        uVar3 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
        uVar10 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
        param_2 = param_2 + 0x14;
        (*pcVar16)(param_1,
                   "\n\tEIGRP v%u, opcode: %s (%u), chksum: 0x%04x, Flags: [%s]\n\tseq: 0x%08x, ack: 0x%08x, AS: %u, length: %u"
                   ,2,uVar6,cVar13,CONCAT11(cVar14,cVar15),uVar7,uVar10 >> 0x10 | uVar10 << 0x10,
                   uVar2 >> 0x10 | uVar2 << 0x10,uVar3 >> 0x10 | uVar3 << 0x10,param_3);
        for (; param_3 != 0; param_3 = param_3 - uVar2) {
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) goto LAB_00429d90;
          pcVar1 = param_2 + 4;
          uVar2 = (uint)CONCAT11(param_2[2],param_2[3]);
          uVar17 = (ulong)uVar2;
          sVar4 = CONCAT11(*param_2,param_2[1]);
          if (uVar2 < 4 || param_3 < uVar2) {
            FUN_0046c5d8(param_1,pcVar1,"\n\t    ",param_3);
            return;
          }
          pcVar16 = *(code **)(param_1 + 0x98);
          uVar6 = FUN_0046c6ac(&DAT_0047ec08,"Unknown",sVar4);
          (*pcVar16)(param_1,"\n\t  %s TLV (0x%04x), length: %u",uVar6,sVar4,uVar2);
          uVar3 = uVar2 - 4;
          if ((*(ulong *)(param_1 + 0x80) < uVar17) ||
             ((char *)(*(ulong *)(param_1 + 0x80) - uVar17) < param_2)) goto LAB_00429d90;
          if (sVar4 == 0x103) {
            pcVar16 = *(code **)(param_1 + 0x98);
            if (uVar3 < 0x2a) {
              bVar9 = 0x2e;
              goto LAB_00429928;
            }
            bVar9 = param_2[0x2c];
            if (bVar9 < 0x21) {
              local_8[0] = 0;
              memcpy(local_8,param_2 + 0x2d,(ulong)(bVar9 + 7 >> 3));
              uVar6 = FUN_00410814(param_1,local_8);
              (*pcVar16)(param_1,"\n\t    IPv4 prefix: %15s/%u, nexthop: ",uVar6,(uint)bVar9);
              pcVar16 = *(code **)(param_1 + 0x98);
              if (*(int *)(param_2 + 4) == 0) {
                (*pcVar16)(param_1,"self");
              }
              else {
                uVar6 = FUN_00410814(param_1,pcVar1);
                (*pcVar16)(param_1,&DAT_00494094,uVar6);
              }
              pcVar16 = *(code **)(param_1 + 0x98);
              uVar6 = FUN_00410814(param_1,param_2 + 8);
              uVar10 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
              uVar7 = FUN_0046c6ac(&DAT_0047ecd8,"unknown",param_2[0x1a]);
              uVar5 = (*(uint *)(param_2 + 0x14) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x14) & 0xff00ff) << 8;
              uVar11 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                       (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
              (*pcVar16)(param_1,
                         "\n\t      origin-router %s, origin-as %u, origin-proto %s, flags [0x%02x], tag 0x%08x, metric %u"
                         ,uVar6,uVar10 >> 0x10 | uVar10 << 0x10,uVar7,param_2[0x1b],
                         uVar11 >> 0x10 | uVar11 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10);
              uVar10 = *(uint *)(param_2 + 0x20);
              uVar11 = (uint)(byte)param_2[0x25] << 8 | (uint)(byte)param_2[0x24] << 0x10;
              cVar15 = param_2[0x29];
              uVar12 = (uint)(byte)param_2[0x26];
              uVar5 = (*(uint *)(param_2 + 0x1c) & 0xff00ff00) >> 8 |
                      (*(uint *)(param_2 + 0x1c) & 0xff00ff) << 8;
              uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
              cVar14 = param_2[0x28];
              cVar13 = param_2[0x27];
              pcVar16 = *(code **)(param_1 + 0x98);
LAB_004299e8:
              uVar11 = uVar11 | uVar12;
              uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
              uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
              pcVar8 = 
              "\n\t      delay %u ms, bandwidth %u Kbps, mtu %u, hop %u, reliability %u, load %u";
              uVar5 = uVar5 / 100;
LAB_004298c4:
              (*pcVar16)(param_1,pcVar8,uVar5,uVar10,uVar11,cVar13,cVar14,cVar15);
              goto LAB_00429840;
            }
LAB_00429940:
            pcVar8 = "\n\t    illegal prefix length %u";
LAB_0042994c:
            (*pcVar16)(param_1,pcVar8,bVar9);
          }
          else {
            if (0x103 < sVar4) {
              if (sVar4 == 0x203) {
                pcVar16 = *(code **)(param_1 + 0x98);
                if (0x27 < uVar3) {
                  (*pcVar16)(param_1,"\n\t     Cable-Range: %u-%u, nexthop: ",
                             CONCAT11(param_2[0x28],param_2[0x29]),
                             CONCAT11(param_2[0x2a],param_2[0x2b]));
                  if (*(int *)(param_2 + 4) == 0) {
                    (**(code **)(param_1 + 0x98))(param_1,"self");
                  }
                  else {
                    (**(code **)(param_1 + 0x98))
                              (param_1,"%u.%u",CONCAT11(*pcVar1,param_2[5]),
                               CONCAT11(param_2[6],param_2[7]));
                  }
                  pcVar16 = *(code **)(param_1 + 0x98);
                  uVar10 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                  uVar5 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
                  uVar6 = FUN_0046c6ac(&DAT_0047ecd8,"unknown",param_2[0x14]);
                  uVar11 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
                  (*pcVar16)(param_1,
                             "\n\t      origin-router %u, origin-as %u, origin-proto %s, flags [0x%02x], tag 0x%08x, metric %u"
                             ,uVar10 >> 0x10 | uVar10 << 0x10,uVar5 >> 0x10 | uVar5 << 0x10,uVar6,
                             param_2[0x15],uVar11 >> 0x10 | uVar11 << 0x10,
                             CONCAT11(param_2[0x16],param_2[0x17]));
                  uVar10 = *(uint *)(param_2 + 0x1c);
                  uVar11 = (uint)(byte)param_2[0x21] << 8 | (uint)(byte)param_2[0x20] << 0x10;
                  cVar15 = param_2[0x25];
                  uVar12 = (uint)(byte)param_2[0x22];
                  uVar5 = (*(uint *)(param_2 + 0x18) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 0x18) & 0xff00ff) << 8;
                  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
                  cVar14 = param_2[0x24];
                  cVar13 = param_2[0x23];
                  pcVar16 = *(code **)(param_1 + 0x98);
                  goto LAB_004299e8;
                }
                bVar9 = 0x2c;
              }
              else {
                if (sVar4 == 0x204) {
                  if (uVar3 < 8) {
                    (**(code **)(param_1 + 0x98))(param_1," (too short, < %u)",0xc);
                  }
                  else {
                    uVar10 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t    Cable-range: %u-%u, Router-ID %u",
                               CONCAT11(param_2[4],param_2[5]),CONCAT11(param_2[6],param_2[7]),
                               uVar10 >> 0x10 | uVar10 << 0x10);
                  }
                  goto LAB_00429840;
                }
                if (sVar4 != 0x202) goto LAB_00429d68;
                pcVar16 = *(code **)(param_1 + 0x98);
                if (0x17 < uVar3) {
                  (*pcVar16)(param_1,"\n\t     Cable-Range: %u-%u, nexthop: ",
                             CONCAT11(param_2[0x18],param_2[0x19]),
                             CONCAT11(param_2[0x1a],param_2[0x1b]));
                  if (*(int *)(param_2 + 4) == 0) {
                    (**(code **)(param_1 + 0x98))(param_1,"self");
                  }
                  else {
                    (**(code **)(param_1 + 0x98))
                              (param_1,"%u.%u",CONCAT11(*pcVar1,param_2[5]),
                               CONCAT11(param_2[6],param_2[7]));
                  }
                  goto LAB_004299bc;
                }
                bVar9 = 0x1c;
              }
LAB_00429928:
              pcVar8 = " (too short, < %u)";
              goto LAB_0042994c;
            }
            if (sVar4 == 4) {
              if (uVar3 < 4) {
                (**(code **)(param_1 + 0x98))(param_1," (too short, < %u)",8);
              }
              else {
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    IOS version: %u.%u, EIGRP version %u.%u",param_2[4],
                           param_2[5],param_2[6],param_2[7]);
              }
            }
            else {
              if (sVar4 == 0x102) {
                pcVar16 = *(code **)(param_1 + 0x98);
                if (0x15 < uVar3) {
                  bVar9 = param_2[0x18];
                  if (0x20 < bVar9) goto LAB_00429940;
                  local_8[0] = 0;
                  memcpy(local_8,param_2 + 0x19,(ulong)(bVar9 + 7 >> 3));
                  uVar6 = FUN_00410814(param_1,local_8);
                  (*pcVar16)(param_1,"\n\t    IPv4 prefix: %15s/%u, nexthop: ",uVar6,(uint)bVar9);
                  pcVar16 = *(code **)(param_1 + 0x98);
                  if (*(int *)(param_2 + 4) == 0) {
                    (*pcVar16)(param_1,"self");
                  }
                  else {
                    uVar6 = FUN_00410814(param_1,pcVar1);
                    (*pcVar16)(param_1,&DAT_00494094,uVar6);
                  }
LAB_004299bc:
                  uVar10 = *(uint *)(param_2 + 0xc);
                  uVar11 = (uint)(byte)param_2[0x11] << 8 | (uint)(byte)param_2[0x10] << 0x10;
                  cVar15 = param_2[0x15];
                  uVar12 = (uint)(byte)param_2[0x12];
                  uVar5 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                          (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                  uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
                  cVar14 = param_2[0x14];
                  cVar13 = param_2[0x13];
                  pcVar16 = *(code **)(param_1 + 0x98);
                  goto LAB_004299e8;
                }
                bVar9 = 0x1a;
                goto LAB_00429928;
              }
              if (sVar4 == 1) {
                pcVar16 = *(code **)(param_1 + 0x98);
                if (7 < uVar3) {
                  pcVar8 = "\n\t    holdtime: %us, k1 %u, k2 %u, k3 %u, k4 %u, k5 %u";
                  cVar15 = param_2[8];
                  cVar14 = param_2[7];
                  cVar13 = param_2[6];
                  uVar5 = (uint)CONCAT11(param_2[10],param_2[0xb]);
                  uVar11 = (uint)(byte)param_2[5];
                  uVar10 = (uint)(byte)param_2[4];
                  goto LAB_004298c4;
                }
                (*pcVar16)(param_1," (too short, < %u)",0xc);
              }
              else {
LAB_00429d68:
                if (*(int *)(param_1 + 0x28) < 2) {
                  FUN_0046c5d8(param_1,pcVar1,"\n\t    ",uVar3);
                }
              }
            }
          }
LAB_00429840:
          if (1 < *(int *)(param_1 + 0x28)) {
            FUN_0046c5d8(param_1,pcVar1,"\n\t    ",uVar3);
          }
          param_2 = param_2 + uVar17;
        }
      }
    }
    else {
      (*pcVar16)(param_1,"EIGRP version %u packet not supported",*param_2);
    }
  }
  return;
}

