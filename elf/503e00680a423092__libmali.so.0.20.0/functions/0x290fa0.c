// 功能：功能未能确认；根据 *param_7 分派处理分支。
// rea decompile_all
// name: FUN_00290fa0
// address: 0x290fa0
// body: available
// range: 0x290fa0-0x29142f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00290fa0(long param_1,char param_2,long param_3,long param_4,uint param_5,int param_6,
                undefined4 *param_7,uint param_8,uint *param_9,ulong param_10)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long local_28;
  int local_10;
  
  uVar14 = (ulong)param_5;
  if (param_2 == '\0') {
    if (*(uint *)(param_4 + 0x124) <= param_5) {
      FUN_002b8d80(param_1,2,0xd5);
      return 0;
    }
    local_28 = param_4 + 0x100;
  }
  else {
    if (*(uint *)(param_4 + 0xe4) <= param_5) {
      FUN_002b8d80(param_1,2,0xd4);
      return 0;
    }
    local_28 = param_4 + 0xc0;
  }
  uVar8 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),
                       -(ulong)(param_8 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_8 << 2);
  if (uVar8 == 0) {
    FUN_002b8dc0(param_1,2);
    return 0;
  }
  uVar15 = 0;
  if (0 < param_6) {
    puVar3 = param_7 + (ulong)(param_6 - 1) + 1;
    uVar15 = 0;
    local_10 = 1;
    do {
      switch(*param_7) {
      case 0x92e7:
      case 0x92fa:
      case 0x92fb:
      case 0x92fc:
      case 0x92fd:
      case 0x92fe:
      case 0x92ff:
      case 0x9300:
      case 0x9301:
      case 0x930c:
      case 0x930d:
      case 0x930e:
        local_10 = 0;
        FUN_002b8d80(param_1,3,0xb);
        break;
      default:
        local_10 = 0;
        FUN_002b8d80(param_1,1,0xb);
        break;
      case 0x92f9:
        if ((int)uVar15 < (int)param_8) {
          uVar7 = FUN_0037c4e0(local_28,uVar14);
          *(undefined4 *)(uVar8 + (long)(int)uVar15 * 4) = uVar7;
          uVar15 = uVar15 + 1;
        }
        break;
      case 0x9302:
        if ((int)param_8 <= (int)uVar15) break;
        if (param_2 == '\0') {
          FUN_0037c780(local_28,uVar14,uVar8 + (long)(int)uVar15 * 4);
        }
        else {
          *(undefined4 *)(uVar8 + (long)(int)uVar15 * 4) =
               *(undefined4 *)(*(long *)(param_3 + 0x710) + (uVar14 + 0x40) * 4 + 0xc);
        }
        goto LAB_00291110;
      case 0x9303:
        if ((int)uVar15 < (int)param_8) {
          uVar7 = FUN_0037c740(local_28,uVar14);
          *(undefined4 *)(uVar8 + (long)(int)uVar15 * 4) = uVar7;
          goto LAB_00291110;
        }
        break;
      case 0x9304:
        if ((int)uVar15 < (int)param_8) {
          uVar7 = FUN_0037c5c0(local_28,uVar14);
          *(undefined4 *)(uVar8 + (long)(int)uVar15 * 4) = uVar7;
          uVar15 = uVar15 + 1;
        }
        break;
      case 0x9305:
        iVar2 = 0;
        uVar6 = FUN_0037c5c0(local_28,uVar14);
        if (param_2 != '\0') {
          iVar2 = *(int *)(param_4 + 0x2a4) + *(int *)(param_4 + 0x98);
        }
        lVar12 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)uVar6 << 2);
        if (lVar12 == 0) {
          FUN_002b8dc0(param_1,2);
          FUN_003a4640(uVar8);
          return 0;
        }
        cVar5 = FUN_0037c600(local_28,uVar14,lVar12,iVar2);
        if (((cVar5 != '\0') && (uVar6 != 0)) && ((int)uVar15 < (int)param_8)) {
          uVar9 = 0;
          puVar10 = (undefined4 *)(uVar8 + (long)(int)uVar15 * 4);
          do {
            lVar1 = uVar9 * 4;
            uVar13 = (int)uVar9 + 1;
            uVar9 = (ulong)uVar13;
            *puVar10 = *(undefined4 *)(lVar12 + lVar1);
            uVar15 = uVar15 + 1;
            if (uVar6 <= uVar13) break;
            puVar10 = puVar10 + 1;
          } while ((int)uVar15 < (int)param_8);
        }
        FUN_003a4640(lVar12);
        break;
      case 0x9306:
        uVar11 = 1;
        goto joined_r0x002910f4;
      case 0x9307:
        uVar11 = 2;
        goto joined_r0x00291174;
      case 0x9308:
        uVar11 = 3;
joined_r0x00291174:
        if ((int)param_8 <= (int)uVar15) break;
        goto LAB_002910f8;
      case 0x9309:
        uVar11 = 4;
        goto joined_r0x002910f4;
      case 0x930a:
        if ((int)param_8 <= (int)uVar15) break;
        uVar11 = 5;
        goto LAB_002910f8;
      case 0x930b:
        uVar11 = 0;
joined_r0x002910f4:
        if ((int)uVar15 < (int)param_8) {
LAB_002910f8:
          uVar6 = FUN_0037c6c0(local_28,uVar14,uVar11);
          *(uint *)(uVar8 + (long)(int)uVar15 * 4) = uVar6 & 0xff;
LAB_00291110:
          uVar15 = uVar15 + 1;
        }
      }
      param_7 = param_7 + 1;
    } while (param_7 != puVar3);
    if (local_10 == 0) goto LAB_00291124;
    if (0 < (int)uVar15) {
      if ((uVar15 < 9) || (param_10 < uVar8 + 0x10 && uVar8 < param_10 + 0x10)) {
        lVar12 = 0;
        do {
          *(undefined4 *)(param_10 + lVar12 * 4) = *(undefined4 *)(uVar8 + lVar12 * 4);
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < (int)uVar15);
      }
      else {
        lVar12 = 0;
        uVar6 = (uVar15 - 4 >> 2) + 1;
        uVar13 = 0;
        uVar4 = uVar6 * 4;
        do {
          uVar11 = *(undefined8 *)(uVar8 + lVar12);
          uVar13 = uVar13 + 1;
          ((undefined8 *)(param_10 + lVar12))[1] = ((undefined8 *)(uVar8 + lVar12))[1];
          *(undefined8 *)(param_10 + lVar12) = uVar11;
          lVar12 = lVar12 + 0x10;
        } while (uVar13 < uVar6);
        if (uVar4 != uVar15) {
          uVar14 = -(ulong)((uVar6 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
          *(undefined4 *)(param_10 + (long)(int)uVar4 * 4) =
               *(undefined4 *)(uVar8 + (long)(int)uVar4 * 4);
          if (((int)(uVar4 + 1) < (int)uVar15) &&
             (lVar12 = uVar14 + 4,
             *(undefined4 *)(param_10 + lVar12) = *(undefined4 *)(uVar8 + lVar12),
             (int)(uVar4 + 2) < (int)uVar15)) {
            lVar12 = uVar14 + 8;
            *(undefined4 *)(param_10 + lVar12) = *(undefined4 *)(uVar8 + lVar12);
          }
        }
      }
    }
  }
  if (param_9 != (uint *)0x0) {
    *param_9 = uVar15;
  }
  local_10 = 1;
LAB_00291124:
  FUN_003a4640(uVar8);
  return local_10;
}

