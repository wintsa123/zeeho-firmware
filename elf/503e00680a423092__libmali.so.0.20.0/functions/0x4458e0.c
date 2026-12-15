// 功能：功能未能确认；根据 *(undefined4 *)(lVar8 + 0x30) 分派处理分支。
// rea decompile_all
// name: FUN_004458e0
// address: 0x4458e0
// body: available
// range: 0x4458e0-0x446623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004458e0(char *param_1,long *param_2,long param_3)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  do {
    if (param_2 == (long *)0x0) {
      return 1;
    }
    lVar8 = param_2[1];
    if ((param_3 == 0) ||
       (cVar4 = FUN_004c0100(*(undefined8 *)(lVar8 + 0x38),param_3), cVar4 != '\0')) {
      pcVar12 = *(char **)(lVar8 + 0x10);
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445990:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 8;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445990;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      puVar7 = *(undefined8 **)(param_1 + 0x10);
      if ((pcVar12 != (char *)0x0) && (cVar4 = *pcVar12, cVar4 != '\0')) {
        do {
          puVar9 = (undefined8 *)puVar7[3];
          uVar5 = *(uint *)(puVar9 + 1);
          if (uVar5 < 0x3f4) {
LAB_004459d4:
            *(uint *)(puVar9 + 1) = uVar5 + 1;
            *(char *)((long)puVar9 + (ulong)uVar5 + 0xc) = cVar4;
            *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
          }
          else {
            puVar9 = (undefined8 *)(*(code *)*puVar7)(0x400);
            if (puVar9 != (undefined8 *)0x0) {
              *(undefined4 *)(puVar9 + 1) = 0;
              *puVar9 = 0;
              *(undefined8 **)puVar7[3] = puVar9;
              puVar7[3] = puVar9;
              uVar5 = *(uint *)(puVar9 + 1);
              goto LAB_004459d4;
            }
            *(undefined1 *)((long)puVar7 + 0x24) = 1;
          }
          pcVar12 = pcVar12 + 1;
        } while ((pcVar12 != (char *)0x0) && (cVar4 = *pcVar12, cVar4 != '\0'));
        puVar7 = *(undefined8 **)(param_1 + 0x10);
      }
      puVar9 = (undefined8 *)puVar7[3];
      uVar5 = *(uint *)(puVar9 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445a14:
        *(uint *)(puVar9 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar9 + (ulong)uVar5 + 0xc) = 0;
        *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
      }
      else {
        puVar9 = (undefined8 *)(*(code *)*puVar7)(0x400);
        if (puVar9 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar9 + 1) = 0;
          *puVar9 = 0;
          *(undefined8 **)puVar7[3] = puVar9;
          puVar7[3] = puVar9;
          uVar5 = *(uint *)(puVar9 + 1);
          goto LAB_00445a14;
        }
        *(undefined1 *)((long)puVar7 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445a4c:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xd;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445a4c;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445a88:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x2b;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445a88;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445ac4:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x13;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445ac4;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      uVar5 = 0x96;
      if (*(uint *)(lVar8 + 0x24) < 0xb) {
        uVar5 = (&DAT_011bba90)[*(uint *)(lVar8 + 0x24)];
      }
      if (*param_1 == '\0') {
        return 0;
      }
      uVar13 = (ulong)uVar5;
      do {
        while( true ) {
          puVar9 = *(undefined8 **)(param_1 + 0x10);
          bVar2 = (byte)uVar13 & 0x7f;
          uVar13 = uVar13 >> 7;
          puVar7 = (undefined8 *)puVar9[3];
          bVar3 = bVar2 | 0x80;
          if (uVar13 == 0) {
            bVar3 = bVar2;
          }
          uVar5 = *(uint *)(puVar7 + 1);
          if (0x3f3 < uVar5) break;
LAB_00445b38:
          *(uint *)(puVar7 + 1) = uVar5 + 1;
          *(byte *)((long)puVar7 + (ulong)uVar5 + 0xc) = bVar3;
          *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
          if (uVar13 == 0) goto LAB_00445b58;
        }
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445b38;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      } while (uVar13 != 0);
LAB_00445b58:
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445b74:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x14;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445b74;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445bb0:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445bb0;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445bec:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x2c;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445bec;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445c28:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x13;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445c28;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      iVar6 = FUN_0043d800(param_1,3,*(undefined8 *)(lVar8 + 0x18),0,"","");
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445c84:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0x14;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445c84;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      puVar7 = (undefined8 *)puVar9[3];
      uVar5 = *(uint *)(puVar7 + 1);
      if (uVar5 < 0x3f4) {
LAB_00445cc0:
        *(uint *)(puVar7 + 1) = uVar5 + 1;
        *(undefined1 *)((long)puVar7 + (ulong)uVar5 + 0xc) = 0xe;
        *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      }
      else {
        puVar7 = (undefined8 *)(*(code *)*puVar9)(0x400);
        if (puVar7 != (undefined8 *)0x0) {
          *(undefined4 *)(puVar7 + 1) = 0;
          *puVar7 = 0;
          *(undefined8 **)puVar9[3] = puVar7;
          puVar9[3] = puVar7;
          uVar5 = *(uint *)(puVar7 + 1);
          goto LAB_00445cc0;
        }
        *(undefined1 *)((long)puVar9 + 0x24) = 1;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x2d);
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x13);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = FUN_0043d800(param_1,3,*(undefined4 *)(lVar8 + 0x20),0,"","");
      if (iVar6 == 0) {
        return 0;
      }
      if (*param_1 == '\0') {
        return 0;
      }
      iVar6 = FUN_0043d660(param_1,0x14);
      if (iVar6 == 0) {
        return 0;
      }
      if (*(int *)(lVar8 + 0x30) != 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0xe);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x2e);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x13);
        if (iVar6 == 0) {
          return 0;
        }
        switch(*(undefined4 *)(lVar8 + 0x30)) {
        case 1:
          uVar11 = 0x98;
          break;
        case 2:
          uVar11 = 0x99;
          break;
        case 3:
          uVar11 = 0x9a;
          break;
        case 4:
          uVar11 = 0x9b;
          break;
        case 5:
          uVar11 = 0x9c;
          break;
        case 6:
          uVar11 = 0x9d;
          break;
        default:
          goto switchD_00445f9c_caseD_7;
        case 8:
          uVar11 = 0x9f;
          break;
        case 9:
          uVar11 = 0xa0;
          break;
        case 10:
          uVar11 = 0xa2;
          break;
        case 0xb:
          uVar11 = 0xa3;
          break;
        case 0xc:
          uVar11 = 0xa5;
          break;
        case 0xd:
          uVar11 = 0xa6;
          break;
        case 0xe:
          uVar11 = 0xa8;
          break;
        case 0xf:
          uVar11 = 0xa9;
          break;
        case 0x10:
          uVar11 = 0xaa;
          break;
        case 0x11:
          uVar11 = 0xab;
          break;
        case 0x12:
          uVar11 = 0xac;
          break;
        case 0x13:
          uVar11 = 0xad;
          break;
        case 0x14:
          uVar11 = 0xae;
          break;
        case 0x15:
          uVar11 = 0xaf;
          break;
        case 0x16:
          uVar11 = 0xb0;
          break;
        case 0x17:
          uVar11 = 0xb1;
          break;
        case 0x18:
          uVar11 = 0xb2;
          break;
        case 0x19:
          uVar11 = 0xb3;
          break;
        case 0x1a:
          uVar11 = 0xb4;
          break;
        case 0x1b:
          uVar11 = 0xb5;
          break;
        case 0x1d:
          uVar11 = 0xa1;
          break;
        case 0x1e:
          uVar11 = 0xb6;
          break;
        case 0x1f:
          uVar11 = 0xb7;
          break;
        case 0x20:
          uVar11 = 0xb8;
          break;
        case 0x21:
          uVar11 = 0xb9;
          break;
        case 0x22:
          uVar11 = 0xba;
          break;
        case 0x23:
          uVar11 = 0xbb;
          break;
        case 0x24:
          uVar11 = 0xbc;
          break;
        case 0x27:
          uVar11 = 0xbd;
          break;
        case 0x29:
          uVar11 = 0xbe;
          break;
        case 0x2a:
          uVar11 = 0xbf;
          break;
        case 0x2b:
          uVar11 = 0xc0;
          break;
        case 0x2c:
          uVar11 = 0xc1;
          break;
        case 0x2d:
          uVar11 = 0xc2;
          break;
        case 0x2e:
          uVar11 = 0xc3;
          break;
        case 0x2f:
          uVar11 = 0xc4;
          break;
        case 0x30:
          uVar11 = 0xc5;
          break;
        case 0x31:
          uVar11 = 0xc6;
          break;
        case 0x32:
          uVar11 = 199;
          break;
        case 0x33:
          uVar11 = 0xc9;
          break;
        case 0x34:
          uVar11 = 0xca;
          break;
        case 0x35:
          uVar11 = 0xd3;
          break;
        case 0x36:
          uVar11 = 0xd4;
          break;
        case 0x37:
          uVar11 = 0xd5;
          break;
        case 0x38:
          uVar11 = 0xd6;
          break;
        case 0x39:
          uVar11 = 0xd7;
          break;
        case 0x3a:
          uVar11 = 0xd8;
          break;
        case 0x3b:
          uVar11 = 0xd9;
          break;
        case 0x3c:
          uVar11 = 0xda;
          break;
        case 0x3d:
          uVar11 = 0xdb;
          break;
        case 0x3e:
          uVar11 = 0xdc;
          break;
        case 0x3f:
          uVar11 = 0xdd;
          break;
        case 0x40:
          uVar11 = 0xcb;
          break;
        case 0x41:
          uVar11 = 0xcc;
          break;
        case 0x42:
          uVar11 = 0xcd;
          break;
        case 0x43:
          uVar11 = 0xce;
          break;
        case 0x44:
          uVar11 = 0xcf;
          break;
        case 0x45:
          uVar11 = 0xd0;
          break;
        case 0x46:
          uVar11 = 0xd1;
          break;
        case 0x47:
          uVar11 = 0xd2;
          break;
        case 0x48:
          uVar11 = 0xde;
          break;
        case 0x4a:
          uVar11 = 0xdf;
          break;
        case 0x4b:
          uVar11 = 0xe0;
          break;
        case 0x4e:
          uVar11 = 200;
          break;
        case 0x5c:
          uVar11 = 0xe1;
          break;
        case 0x5d:
          uVar11 = 0xe2;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,uVar11);
        if (iVar6 == 0) {
          return 0;
        }
switchD_00445f9c_caseD_7:
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x14);
        if (iVar6 == 0) {
          return 0;
        }
      }
      if ((*(long *)(lVar8 + 0x28) != -1) &&
         ((((*param_1 == '\0' || (iVar6 = FUN_0043d660(param_1,0xe), iVar6 == 0)) ||
           (*param_1 == '\0')) ||
          ((((iVar6 = FUN_0043d660(param_1,0x31), iVar6 == 0 || (*param_1 == '\0')) ||
            ((iVar6 = FUN_0043d660(param_1,0x13), iVar6 == 0 ||
             ((iVar6 = FUN_0043d800(param_1,3,*(undefined8 *)(lVar8 + 0x28),0,"",""), iVar6 == 0 ||
              (*param_1 == '\0')))))) || (iVar6 = FUN_0043d660(param_1,0x14), iVar6 == 0)))))) {
        return 0;
      }
      if (*(long *)(lVar8 + 0x70) != 0) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0xe);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = FUN_00443200(param_1,*(undefined8 *)(lVar8 + 0x70));
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          puVar7 = *(undefined8 **)(param_1 + 0x10);
          pcVar12 = " ";
          do {
            cVar4 = *pcVar12;
            if (cVar4 == '\0') break;
            puVar9 = (undefined8 *)puVar7[3];
            uVar5 = *(uint *)(puVar9 + 1);
            if (uVar5 < 0x3f4) {
LAB_004461f0:
              *(uint *)(puVar9 + 1) = uVar5 + 1;
              *(char *)((long)puVar9 + (ulong)uVar5 + 0xc) = cVar4;
              *(int *)(puVar7 + 4) = *(int *)(puVar7 + 4) + 1;
            }
            else {
              puVar9 = (undefined8 *)(*(code *)*puVar7)(0x400);
              if (puVar9 != (undefined8 *)0x0) {
                *(undefined4 *)(puVar9 + 1) = 0;
                *puVar9 = 0;
                *(undefined8 **)puVar7[3] = puVar9;
                puVar7[3] = puVar9;
                uVar5 = *(uint *)(puVar9 + 1);
                goto LAB_004461f0;
              }
              *(undefined1 *)((long)puVar7 + 0x24) = 1;
            }
            pcVar12 = pcVar12 + 1;
          } while (pcVar12 != (char *)0x0);
        }
      }
      iVar6 = FUN_0043f0e0(param_1,*(undefined8 *)(lVar8 + 0x38));
      if (iVar6 == 0) {
        return 0;
      }
      if (*(int *)(lVar8 + 0x24) == 8) {
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0xd);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x15);
        if (iVar6 == 0) {
          return 0;
        }
        lVar14 = 8;
        lVar10 = **(long **)(lVar8 + 0x40);
        while (lVar10 != 0) {
          iVar6 = FUN_004406e0(param_1,*(undefined4 *)(lVar10 + 0x44));
          if (iVar6 == 0) {
            return 0;
          }
          if (*(int *)(lVar10 + 0x48) == 0x43) {
            iVar6 = FUN_0043ee00(param_1,lVar10);
          }
          else {
            if (((*(int *)(lVar10 + 0x48) == 0) &&
                (lVar15 = FUN_004c8ea0(lVar10,0), *(int *)(lVar15 + 0x48) == 0x40)) &&
               (lVar15 = FUN_004c8ea0(lVar10,1), *(int *)(lVar15 + 0x48) == 0x43)) {
              lVar15 = FUN_004c8ea0(lVar10,0);
              lVar15 = *(long *)(lVar15 + 0x98);
              uVar11 = FUN_004c8ea0(lVar10,1);
              uVar11 = FUN_004cea40(uVar11,0);
            }
            else {
              lVar15 = *(long *)(lVar10 + 0x98);
              uVar11 = 0;
            }
            iVar6 = FUN_0043dee0(param_1,8,*(undefined8 *)(lVar15 + 0x10),"","");
            if (iVar6 == 0) {
              return 0;
            }
            if (*param_1 == '\0') {
              return 0;
            }
            iVar6 = FUN_0043d660(param_1,0x10);
            if (iVar6 == 0) {
              return 0;
            }
            iVar6 = FUN_0043d800(param_1,3,uVar11,1,"","");
          }
          if (iVar6 == 0) {
            return 0;
          }
          lVar10 = *(long *)(lVar8 + 0x40);
          if (*(long *)(lVar10 + lVar14) != 0) {
            if (*param_1 == '\0') {
              return 0;
            }
            iVar6 = FUN_0043d660(param_1,0xe);
            if (iVar6 == 0) {
              return 0;
            }
            lVar10 = *(long *)(lVar8 + 0x40);
          }
          plVar1 = (long *)(lVar10 + lVar14);
          lVar14 = lVar14 + 8;
          lVar10 = *plVar1;
        }
        if (*param_1 == '\0') {
          return 0;
        }
        iVar6 = FUN_0043d660(param_1,0x16);
        if (iVar6 == 0) {
          return 0;
        }
      }
      if (*param_1 == '\0') {
        FUN_0043d4e0(*(undefined8 *)(param_1 + 0x10));
      }
    }
    param_2 = (long *)*param_2;
  } while( true );
}

