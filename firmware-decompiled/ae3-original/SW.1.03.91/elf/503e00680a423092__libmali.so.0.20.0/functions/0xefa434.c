// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00efa434
// address: 0xefa434
// body: available
// range: 0xefa434-0xefa6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efa434(long param_1,long param_2)

{
  uint *puVar1;
  long *plVar2;
  undefined1 *puVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 **ppuVar16;
  undefined1 auVar17 [16];
  undefined8 *local_d8;
  byte *local_d0;
  uint local_c8;
  undefined4 local_c4;
  byte local_c0 [192];
  
  puVar1 = (uint *)(param_1 + 0x10);
  auVar17 = FUN_00ef13dc(puVar1);
  ppuVar16 = (undefined8 **)&DAT_00000018;
  uVar7 = FUN_00ef13ac(puVar1);
  local_d0 = local_c0;
  local_c8 = 0;
  local_c4 = 8;
  FUN_00ef1fb4(&local_d0,auVar17._0_8_,auVar17._8_8_,uVar7);
  pbVar12 = local_d0;
  uVar13 = (ulong)local_c8 * 0x18;
  pbVar15 = local_d0 + (ulong)local_c8 * 0x18;
  if (local_d0 == pbVar15) {
LAB_00efa5d4:
    if (local_d0 != local_c0) {
      free(local_d0);
    }
    return;
  }
  FUN_00eeedc8(local_d0,pbVar15,(0x3f - LZCOUNT(((long)uVar13 >> 3) * -0x5555555555555555)) * 2,0);
  if (0x197 < uVar13) goto LAB_00efa574;
  FUN_00eee870(pbVar12,pbVar15);
LAB_00efa4fc:
  pbVar14 = local_d0 + (ulong)local_c8 * ((ulong)ppuVar16 & 0xffffffff);
LAB_00efa50c:
  if (local_d0 != pbVar14) {
    plVar2 = (long *)(param_1 + 0x18);
    pbVar15 = &switchD_00efa60c::switchdataD_012f9a24;
    ppuVar16 = &local_d8;
    pbVar12 = local_d0;
    do {
      plVar9 = *(long **)pbVar12;
      uVar8 = (uint)plVar9;
      if ((*(byte *)puVar1 & 1) == 0) {
        if (*(int *)(param_1 + 0x20) != 0) {
          uVar6 = *(int *)(param_1 + 0x20) - 1;
          uVar8 = uVar6 & (uVar8 >> 4 ^ uVar8 >> 9);
          plVar11 = (long *)((long *)*plVar2)[(ulong)uVar8 * 3];
          plVar4 = (long *)*plVar2;
          goto joined_r0x00efa648;
        }
      }
      else {
        uVar6 = 3;
        uVar8 = ((uint)((ulong)plVar9 >> 4) & 0xfffffff ^ uVar8 >> 9) & 3;
        plVar11 = (long *)plVar2[(ulong)uVar8 * 3];
        plVar4 = plVar2;
joined_r0x00efa648:
        if (plVar9 == plVar11) {
LAB_00efa558:
          puVar3 = (undefined1 *)(*(ulong *)(pbVar12 + 8) & 0xfffffffffffffffc);
          if (puVar3 == (undefined1 *)0x0) {
            *plVar9 = param_2;
            if (param_2 != 0) {
              FUN_00ef4498(plVar9,param_2,2);
            }
            cVar5 = FUN_00ef1ab0(puVar1,pbVar12,ppuVar16);
            if (cVar5 != '\0') {
              *local_d8 = 0xfffffffffffffff8;
              *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) - 1) * 2;
              *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            }
          }
          else if (((uint)*(ulong *)(pbVar12 + 8) >> 1 & 1) == 0) {
            FUN_00ef60f4(puVar3,param_2);
          }
          else {
            switch(*puVar3) {
            case 0:
            case 1:
            case 2:
            case 3:
              if (*(uint *)(puVar3 + 0x10) >> 1 == 0) {
                return;
              }
              FUN_00efa434();
              return;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
              FUN_00efa298(puVar3,plVar9,param_2);
              break;
            default:
              goto LAB_00efa574;
            }
          }
        }
        else if (plVar11 != (long *)0xfffffffffffffffc) {
          iVar10 = 1;
          do {
            uVar8 = uVar8 + iVar10;
            iVar10 = iVar10 + 1;
            uVar8 = uVar8 & uVar6;
            if (plVar9 == (long *)plVar4[(ulong)uVar8 * 3]) goto LAB_00efa558;
          } while ((long *)plVar4[(ulong)uVar8 * 3] != (long *)0xfffffffffffffffc);
        }
      }
      pbVar12 = pbVar12 + 0x18;
      if (pbVar14 == pbVar12) break;
    } while( true );
  }
  goto LAB_00efa5d4;
LAB_00efa574:
  pbVar14 = pbVar12 + 0x180;
  FUN_00eee870(pbVar12,pbVar14);
  if (pbVar15 == pbVar14) goto LAB_00efa4fc;
  do {
    pbVar12 = pbVar14 + 0x18;
    FUN_00eedf98(pbVar14);
    pbVar14 = pbVar12;
  } while (pbVar15 != pbVar12);
  pbVar14 = local_d0 + (ulong)local_c8 * 0x18;
  goto LAB_00efa50c;
}

