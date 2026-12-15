// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00a7a8f8
// address: 0xa7a8f8
// body: available
// range: 0xa7a8f8-0xa7afcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa7aec4 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00a7a8f8(ulong *param_1,long param_2,long param_3,long *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  size_t sVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  puVar5 = *(undefined1 **)(param_2 + 0x18);
  if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
    *puVar5 = 0x28;
  }
  else {
    FUN_0101f140(param_2,0x28);
  }
  uVar3 = (ushort)param_1[4];
  if ((uVar3 >> 2 & 1) != 0) {
    FUN_005debd0(param_2,"volatile ");
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 3 & 1) != 0) {
    FUN_005debd0(param_2,"non-temporal ");
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 4 & 1) != 0) {
    FUN_005debd0(param_2,"dereferenceable ");
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 5 & 1) != 0) {
    FUN_005debd0(param_2,"invariant ");
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 6 & 1) != 0) {
    puVar5 = *(undefined1 **)(param_2 + 0x18);
    if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
      *puVar5 = 0x22;
      lVar8 = param_2;
    }
    else {
      lVar8 = FUN_0101f140(param_2,0x22);
    }
    uVar7 = FUN_00a76dbc(param_7,0x40);
    uVar7 = FUN_005debd0(lVar8,uVar7);
    FUN_005debd0(uVar7,&UNK_012961e8);
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 7 & 1) != 0) {
    puVar5 = *(undefined1 **)(param_2 + 0x18);
    if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
      *puVar5 = 0x22;
      lVar8 = param_2;
    }
    else {
      lVar8 = FUN_0101f140(param_2,0x22);
    }
    uVar7 = FUN_00a76dbc(param_7,0x80);
    uVar7 = FUN_005debd0(lVar8,uVar7);
    FUN_005debd0(uVar7,&UNK_012961e8);
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 8 & 1) != 0) {
    puVar5 = *(undefined1 **)(param_2 + 0x18);
    if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
      *puVar5 = 0x22;
      lVar8 = param_2;
    }
    else {
      lVar8 = FUN_0101f140(param_2,0x22);
    }
    uVar7 = FUN_00a76dbc(param_7,0x100);
    uVar7 = FUN_005debd0(lVar8,uVar7);
    FUN_005debd0(uVar7,&UNK_012961e8);
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 & 1) != 0) {
    FUN_005debd0(param_2,"load ");
    uVar3 = (ushort)param_1[4];
  }
  if ((uVar3 >> 1 & 1) != 0) {
    FUN_005debd0(param_2,"store ");
  }
  bVar2 = *(byte *)((long)param_1 + 0x24);
  if (bVar2 != 1) {
    if ((int)param_4[1] == 0) {
      FUN_00eda468(param_5,param_4);
    }
    FUN_005debd0(param_2,"syncscope(\"");
    puVar1 = (undefined8 *)(*param_4 + (ulong)bVar2 * 0x10);
    FUN_0100524c(*puVar1,puVar1[1],param_2);
    FUN_005debd0(param_2,&UNK_01296208);
  }
  uVar6 = (ulong)*(byte *)((long)param_1 + 0x25);
  if ((char)(uVar6 & 0xf) != '\0') {
    lVar8 = FUN_005debd0(param_2,(&PTR_s_not_atomic_013bafa0)[uVar6 & 0xf]);
    puVar5 = *(undefined1 **)(lVar8 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar8 + 0x10)) {
      *(undefined1 **)(lVar8 + 0x18) = puVar5 + 1;
      *puVar5 = 0x20;
      uVar6 = (ulong)*(byte *)((long)param_1 + 0x25);
    }
    else {
      FUN_0101f140(lVar8,0x20);
      uVar6 = (ulong)*(byte *)((long)param_1 + 0x25);
    }
  }
  if ((char)(uVar6 >> 4) != '\0') {
    lVar8 = FUN_005debd0(param_2,(&PTR_s_not_atomic_013bafa0)[uVar6 >> 4]);
    puVar5 = *(undefined1 **)(lVar8 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar8 + 0x10)) {
      *(undefined1 **)(lVar8 + 0x18) = puVar5 + 1;
      *puVar5 = 0x20;
      uVar6 = param_1[3];
      goto joined_r0x00a7ade8;
    }
    FUN_0101f140(lVar8,0x20);
  }
  uVar6 = param_1[3];
joined_r0x00a7ade8:
  if (uVar6 == 0xffffffffffffffff) {
    FUN_005debd0(param_2,"unknown-size");
  }
  else {
    FUN_0101f034(param_2);
  }
  puVar1 = (undefined8 *)(*param_1 & 0xfffffffffffffff8);
  if (((uint)*param_1 >> 2 & 1) == 0) {
    if (puVar1 != (undefined8 *)0x0) {
      if (((ushort)param_1[4] & 1) == 0) {
        FUN_005debd0(param_2," into ");
        bVar2 = *(byte *)(puVar1 + 2);
      }
      else {
        if (((ushort)param_1[4] >> 1 & 1) == 0) {
          pcVar10 = " from ";
        }
        else {
          pcVar10 = " on ";
        }
        FUN_005debd0(param_2,pcVar10);
        bVar2 = *(byte *)(puVar1 + 2);
      }
      if (bVar2 < 4) {
        FUN_00e6e110(puVar1,param_2,0,param_3);
      }
      else if (bVar2 < 0x11) {
        puVar5 = *(undefined1 **)(param_2 + 0x18);
        if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
          *puVar5 = 0x60;
        }
        else {
          FUN_0101f140(param_2,0x60);
        }
        FUN_00e6e110(puVar1,param_2,1,param_3);
        puVar5 = *(undefined1 **)(param_2 + 0x18);
        if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
          *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
          *puVar5 = 0x60;
        }
        else {
          FUN_0101f140(param_2,0x60);
        }
      }
      else {
        FUN_005debd0(param_2,&UNK_01296220);
        if ((*(byte *)((long)puVar1 + 0x17) >> 5 & 1) == 0) {
          if ((*(long *)(param_3 + 0x18) == 0) ||
             (iVar4 = FUN_00e6bad8(param_3,puVar1), iVar4 == -1)) {
            FUN_005debd0(param_2,&USHORT_01295f70);
          }
          else {
            FUN_0101f054(param_2,(long)iVar4);
          }
        }
        else {
          auVar13 = FUN_00f0c9c8(puVar1);
          FUN_00e677e0(param_2,auVar13._0_8_,auVar13._8_8_);
        }
      }
    }
  }
  else if (puVar1 != (undefined8 *)0x0) {
    if (((ushort)param_1[4] & 1) == 0) {
      pcVar10 = " into ";
    }
    else if (((ushort)param_1[4] >> 1 & 1) == 0) {
      pcVar10 = " from ";
    }
    else {
      pcVar10 = " on ";
    }
    FUN_005debd0(param_2,pcVar10);
    switch(*(undefined4 *)(puVar1 + 1)) {
    case 0:
      FUN_005debd0(param_2,"stack");
      break;
    case 1:
      FUN_005debd0(param_2,&DAT_01296228);
      break;
    case 2:
      FUN_005debd0(param_2,"jump-table");
      break;
    case 3:
      FUN_005debd0(param_2,"constant-pool");
      break;
    case 4:
      FUN_00a76e3c(param_2,*(undefined4 *)(puVar1 + 2),1,param_6);
      break;
    case 5:
      FUN_005debd0(param_2,"call-entry ");
      FUN_00e6e110(puVar1[2],param_2,0,param_3);
      break;
    case 6:
      FUN_005debd0(param_2,"call-entry &");
      pcVar10 = (char *)puVar1[2];
      if (pcVar10 == (char *)0x0) {
        sVar9 = 0;
      }
      else {
        sVar9 = strlen(pcVar10);
      }
      FUN_00e677e0(param_2,pcVar10,sVar9);
      break;
    case 7:
      FUN_005debd0(param_2,"custom ");
      (**(code **)*puVar1)(puVar1,param_2);
      break;
    case 8:
      FUN_005debd0(param_2,"Dependency");
      break;
    case 9:
      FUN_005debd0(param_2,"DependencyAll");
    }
  }
  FUN_00a79320(param_2,param_1[1]);
  if (param_1[3] != (ulong)((uint)(1 << (ulong)(*(ushort *)((long)param_1 + 0x22) & 0x1f)) >> 1)) {
    uVar7 = FUN_005debd0(param_2,", align ");
    FUN_0101f034(uVar7,(uint)(1 << (ulong)(*(ushort *)((long)param_1 + 0x22) & 0x1f)) >> 1);
  }
  uVar12 = param_1[5];
  uVar11 = param_1[6];
  uVar6 = param_1[7];
  if (uVar12 != 0) {
    FUN_005debd0(param_2,", !tbaa ");
    FUN_00e75c08(uVar12,param_2,param_3,0);
  }
  if (uVar11 != 0) {
    FUN_005debd0(param_2,", !alias.scope ");
    FUN_00e75c08(uVar11,param_2,param_3,0);
  }
  if (uVar6 != 0) {
    FUN_005debd0(param_2,", !noalias ");
    FUN_00e75c08(uVar6,param_2,param_3,0);
  }
  if (param_1[8] != 0) {
    FUN_005debd0(param_2,", !range ");
    FUN_00e75c08(param_1[8],param_2,param_3,0);
  }
  iVar4 = *(int *)((long)param_1 + 0x14);
  if (iVar4 != 0) {
    uVar7 = FUN_005debd0(param_2,", addrspace ");
    FUN_0101f034(uVar7,iVar4);
  }
  puVar5 = *(undefined1 **)(param_2 + 0x18);
  if (puVar5 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar5 + 1;
    *puVar5 = 0x29;
    return;
  }
  FUN_0101f140(param_2,0x29);
  return;
}

