// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002cf1a0
// address: 0x2cf1a0
// body: available
// range: 0x2cf1a0-0x2cf66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002cf1a0(long param_1,long param_2,byte param_3,long param_4,int param_5,long param_6,
            int param_7)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  bool bVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  undefined1 local_9ca;
  byte local_9c9;
  long local_9c8;
  undefined1 auStack_9c0 [2496];
  
  uVar3 = *(uint *)(param_1 + 0x5a8);
  local_9ca = 0;
  if ((param_7 == 0) ||
     (cVar12 = FUN_002cffc0(param_1,param_2,param_3,param_7,auStack_9c0), cVar12 != '\0')) {
    if (param_5 == 0) {
      bVar11 = 0;
    }
    else {
      bVar10 = false;
      pbVar18 = (byte *)(param_4 + 2);
      pbVar2 = (byte *)(param_4 + (ulong)(param_5 - 1) * 4 + 6);
      bVar11 = 0;
      do {
        while( true ) {
          uVar5 = *(ushort *)(pbVar18 + -2);
          bVar4 = pbVar18[1];
          if (*pbVar18 == 8) break;
          local_9c9 = 0;
          lVar21 = *(long *)(param_6 + ((long)(int)(uint)*pbVar18 * 0x61 + (ulong)uVar5) * 8 +
                            0x2018);
          local_9c8 = FUN_002d6580(lVar21,1,uVar5,&local_9c9,0);
          lVar9 = local_9c8;
          if (((uVar3 >> 2 & 1) != 0 || param_3 != 0) &&
             (cVar12 = FUN_002cdf00(param_1,lVar21,&local_9c8,&local_9c9,&local_9ca,uVar5),
             lVar9 = local_9c8, cVar12 == '\0')) goto LAB_002cf3f0;
          local_9c8 = lVar9;
          if (lVar9 == 0) {
            FUN_002b8dc0(param_1,2);
            goto LAB_002cf3f0;
          }
          if ((*(uint *)(lVar21 + 0x3c) >> 0x11 & 1) == 0) {
            lVar19 = lVar21 + 0x60;
            if ((local_9c9 == 0) && (*(long *)(lVar21 + 0x5c0) != 0)) {
              uVar8 = *(byte *)(lVar21 + 0x5a0) - 1;
              uVar13 = uVar8 & 0xff;
              if (*(uint *)(lVar21 + 0x5a4) < (uVar8 & 0xff)) {
                uVar13 = *(uint *)(lVar21 + 0x5a4);
              }
              lVar19 = *(long *)(*(long *)(lVar21 + 0x5c0) + (ulong)uVar13 * 8);
            }
            if ((bVar4 >> 1 & 1) != 0) {
              FUN_002770e0(param_2,0,0,lVar9,lVar19);
            }
            if ((bVar4 & 1) != 0) {
              FUN_002770e0(param_2,1,0,lVar9,lVar19);
            }
          }
          else {
            uVar17 = *(byte *)(lVar21 + 0x5a0) - 1;
            uVar13 = uVar17 & 0xff;
            uVar8 = uVar13;
            if (*(uint *)(lVar21 + 0x5a8) < (uVar17 & 0xff)) {
              uVar8 = *(uint *)(lVar21 + 0x5a8);
            }
            if (*(uint *)(lVar21 + 0x5a4) < uVar13) {
              uVar13 = *(uint *)(lVar21 + 0x5a4);
            }
            if (uVar13 <= uVar8) {
              uVar17 = (uint)*(ushort *)(lVar21 + 0x5a2);
              do {
                if (uVar17 != 0) {
                  uVar14 = (uint)*(byte *)(lVar21 + 0x5a1);
                  uVar20 = 0;
                  do {
                    if (uVar14 != 0) {
                      iVar6 = uVar13 + uVar20 * *(byte *)(lVar21 + 0x5a0);
                      iVar7 = uVar17 * *(byte *)(lVar21 + 0x5a0);
                      uVar16 = iVar6 * uVar14;
                      if (iVar7 * uVar14 <= uVar16) goto LAB_002cf3f0;
                      lVar19 = *(long *)(*(long *)(lVar21 + 0x5b0) + (ulong)uVar16 * 8);
                      if (lVar19 == 0) goto LAB_002cf3f0;
                      if ((bVar4 >> 1 & 1) == 0) {
                        if ((bVar4 & 1) == 0) {
                          uVar14 = (uint)*(byte *)(lVar21 + 0x5a1);
                          uVar16 = 0;
                          while( true ) {
                            uVar16 = uVar16 + 1;
                            uVar1 = iVar6 * uVar14 + uVar16;
                            if (uVar14 <= uVar16) break;
                            if ((iVar7 * uVar14 <= uVar1) ||
                               (*(long *)(*(long *)(lVar21 + 0x5b0) + (ulong)uVar1 * 8) == 0))
                            goto LAB_002cf3f0;
                          }
                          goto LAB_002cf4c4;
                        }
                        uVar17 = 0;
                        while( true ) {
                          uVar17 = uVar17 + 1;
                          FUN_002770e0(param_2,1,0,lVar9,*(undefined8 *)(lVar19 + 0x30));
                          uVar14 = (uint)*(byte *)(lVar21 + 0x5a1);
                          if (uVar14 <= uVar17) break;
                          uVar16 = uVar17 + (uVar13 + uVar20 * *(byte *)(lVar21 + 0x5a0)) * uVar14;
                          if (((uint)*(ushort *)(lVar21 + 0x5a2) * (uint)*(byte *)(lVar21 + 0x5a0) *
                               uVar14 <= uVar16) ||
                             (lVar19 = *(long *)(*(long *)(lVar21 + 0x5b0) + (ulong)uVar16 * 8),
                             lVar19 == 0)) goto LAB_002cf3f0;
                        }
                      }
                      else {
                        uVar17 = 0;
                        if ((bVar4 & 1) == 0) {
                          while( true ) {
                            uVar17 = uVar17 + 1;
                            FUN_002770e0(param_2,0,0,lVar9,*(undefined8 *)(lVar19 + 0x30));
                            uVar14 = (uint)*(byte *)(lVar21 + 0x5a1);
                            if (uVar14 <= uVar17) break;
                            uVar16 = uVar17 + (uVar13 + uVar20 * *(byte *)(lVar21 + 0x5a0)) * uVar14
                            ;
                            if (((uint)*(ushort *)(lVar21 + 0x5a2) * (uint)*(byte *)(lVar21 + 0x5a0)
                                 * uVar14 <= uVar16) ||
                               (lVar19 = *(long *)(*(long *)(lVar21 + 0x5b0) + (ulong)uVar16 * 8),
                               lVar19 == 0)) goto LAB_002cf3f0;
                          }
                        }
                        else {
                          while( true ) {
                            uVar15 = *(undefined8 *)(lVar19 + 0x30);
                            uVar17 = uVar17 + 1;
                            FUN_002770e0(param_2,0,0,lVar9,uVar15);
                            FUN_002770e0(param_2,1,0,lVar9,uVar15);
                            uVar14 = (uint)*(byte *)(lVar21 + 0x5a1);
                            if (uVar14 <= uVar17) break;
                            uVar16 = uVar17 + (uVar13 + uVar20 * *(byte *)(lVar21 + 0x5a0)) * uVar14
                            ;
                            if (((uint)*(ushort *)(lVar21 + 0x5a2) * (uint)*(byte *)(lVar21 + 0x5a0)
                                 * uVar14 <= uVar16) ||
                               (lVar19 = *(long *)(*(long *)(lVar21 + 0x5b0) + (ulong)uVar16 * 8),
                               lVar19 == 0)) goto LAB_002cf3f0;
                          }
                        }
                      }
                      uVar17 = (uint)*(ushort *)(lVar21 + 0x5a2);
                    }
LAB_002cf4c4:
                    uVar20 = uVar20 + 1;
                  } while (uVar20 < uVar17);
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 <= uVar8);
            }
          }
          pbVar18 = pbVar18 + 4;
          bVar11 = local_9c9 | bVar11;
          if (pbVar18 == pbVar2) goto LAB_002cf318;
        }
        pbVar18 = pbVar18 + 4;
        bVar10 = true;
      } while (pbVar18 != pbVar2);
LAB_002cf318:
      if (((bVar10) && (*(int *)(param_1 + 0x10) == 1)) &&
         (cVar12 = FUN_002cef80(param_1,param_2,param_6,param_4,param_5,auStack_9c0), cVar12 == '\0'
         )) goto LAB_002cf3f0;
    }
    uVar15 = 1;
    if (bVar11 < (param_3 ^ 1)) {
      *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x10000;
      return uVar15;
    }
  }
  else {
LAB_002cf3f0:
    uVar15 = 0;
  }
  return uVar15;
}

