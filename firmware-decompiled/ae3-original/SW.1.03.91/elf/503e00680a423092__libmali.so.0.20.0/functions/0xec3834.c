// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: FUN_00ec3834
// address: 0xec3834
// body: available
// range: 0xec3834-0xec3f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec4500) */
/* WARNING: Removing unreachable block (ram,0x00ec44e0) */
/* WARNING: Removing unreachable block (ram,0x00ec44f0) */
/* WARNING: Removing unreachable block (ram,0x00ec459c) */
/* WARNING: Removing unreachable block (ram,0x00ec4648) */
/* WARNING: Removing unreachable block (ram,0x00ec4614) */
/* WARNING: Removing unreachable block (ram,0x00ec4628) */
/* WARNING: Removing unreachable block (ram,0x00ec4630) */
/* WARNING: Removing unreachable block (ram,0x00ec4644) */
/* WARNING: Removing unreachable block (ram,0x00ec44d0) */
/* WARNING: Removing unreachable block (ram,0x00ec48b0) */
/* WARNING: Removing unreachable block (ram,0x00ec4890) */
/* WARNING: Removing unreachable block (ram,0x00ec48a0) */
/* WARNING: Removing unreachable block (ram,0x00ec46cc) */
/* WARNING: Removing unreachable block (ram,0x00ec475c) */
/* WARNING: Removing unreachable block (ram,0x00ec4734) */
/* WARNING: Removing unreachable block (ram,0x00ec4748) */
/* WARNING: Removing unreachable block (ram,0x00ec4750) */

string * FUN_00ec3834(string *param_1,string *param_2,string *param_3,string *param_4,
                     string *param_5,undefined8 *param_6,ulong param_7,undefined8 param_8,
                     undefined8 param_9,ulong *param_10,string *param_11,string *param_12,
                     long param_13,ulong param_14,undefined8 param_15,string *param_16,
                     ulong param_17,string *param_18,uint param_19)

{
  void *pvVar1;
  undefined8 *puVar2;
  string sVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long lVar17;
  void *pvVar18;
  string *psVar19;
  ulong uVar20;
  int *piVar21;
  uint uVar22;
  long *plVar23;
  string *psVar24;
  string *psVar25;
  string *extraout_x8;
  string *psVar26;
  string *this;
  string *psVar27;
  string *psVar28;
  void *pvVar29;
  char *__src;
  string *psVar30;
  allocator *paVar31;
  undefined4 unaff_w27;
  ulong uVar32;
  undefined1 auVar33 [16];
  undefined1 *in_stack_00000090;
  undefined4 in_stack_00000098;
  undefined1 uStack00000000000000a0;
  char in_stack_000000a8;
  undefined1 uStack00000000000000f0;
  undefined8 auStack_18 [2];
  undefined1 local_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  uint uStack_4;
  
  psVar25 = (string *)0x12b9000;
switchD_00ec3890_caseD_ec3840:
  psVar24 = psVar25;
  psVar27 = param_4;
  psVar28 = param_3;
  this = param_2;
  psVar26 = psVar24 + 0x7bc;
  goto switchD_00ec3890_caseD_ec3860;
switchD_00ec3890_caseD_ec403c:
  if (bVar8) {
    paVar31 = (allocator *)&param_12;
    param_6 = (undefined8 *)(*(long *)(param_5 + 0x1b0) + 0x18);
  }
  else {
LAB_00ec4040:
    paVar31 = (allocator *)&param_12;
    psVar25 = psVar26 + (0x15 - (long)psVar27);
    puVar13 = (undefined8 *)std::string::_Rep::_S_create((ulong)psVar25,0,paVar31);
    param_6 = puVar13 + 3;
    if (psVar25 == (string *)0x1) {
      *(string *)(puVar13 + 3) = *psVar27;
    }
    else {
      param_6 = memcpy(param_6,psVar27,(size_t)psVar25);
    }
    if (puVar13 != *(undefined8 **)(param_5 + 0x1b0)) {
      *(undefined4 *)(puVar13 + 2) = 0;
      *puVar13 = psVar25;
      *(string *)((long)puVar13 + (long)(psVar25 + 0x18)) = (string)0x0;
    }
  }
switchD_00ec3890_caseD_ec4080:
  param_2 = (string *)&param_16;
  psVar25 = (string *)0x1;
  param_4 = (string *)0x12c3e78;
switchD_00ec3890_caseD_ec4090:
  param_3 = (string *)0x0;
  param_2 = param_2 + -0x30;
  *(undefined8 **)param_2 = param_6;
switchD_00ec3890_caseD_ec4098:
  param_2 = (string *)std::string::insert(param_2,(ulong)param_3,(char *)param_4,(ulong)psVar25);
  param_11 = *(string **)param_2;
  param_3 = *(string **)(param_5 + 0x1b0);
switchD_00ec3890_caseD_ec40ac:
  param_3 = param_3 + 0x18;
  goto switchD_00ec3890_caseD_ec40b0;
switchD_00ec3890_caseD_ec2fb0:
  FUN_00ebc98c(param_2,param_3,param_4);
LAB_00ec2e08:
  do {
    psVar26 = psVar26 + 1;
    if (psVar26 == param_11) {
LAB_00ec2ed0:
      psVar25 = (string *)FUN_00eb635c(10);
      return psVar25;
    }
    while( true ) {
      if (in_stack_000000a8 != '\0') goto LAB_00ec2ed0;
      lVar17 = CONCAT44(param_15._4_4_,(undefined4)param_15) + ((ulong)param_16 & 0xffffffff) * 0x10
      ;
      uVar16 = *(undefined8 *)(lVar17 + -0x10);
      uVar32 = *(ulong *)(lVar17 + -8);
      param_16 = (string *)CONCAT44(param_16._4_4_,(int)param_16 + -1);
      param_14 = uVar16;
      lVar17 = FUN_00eb8cbc(0xb,psVar28);
      iVar11 = *(int *)(lVar17 + 0x10) + -1;
      *(int *)(lVar17 + 0x10) = iVar11;
      if (iVar11 == 0) {
        param_14 = uVar16;
        FUN_00eb833c(0xb,psVar28);
      }
      uVar20 = uVar32 & 0xfffffffffffffff8;
      param_14 = uVar20;
      lVar17 = FUN_00eb8cbc(psVar27,psVar28);
      iVar11 = *(int *)(lVar17 + 0x10) + -1;
      *(int *)(lVar17 + 0x10) = iVar11;
      if (iVar11 == 0) {
        param_14 = uVar20;
        FUN_00eb833c(psVar27,psVar28);
      }
      if (((uint)uVar32 >> 2 & 1) != 0) {
        lVar17 = FUN_00eb6090(this,uVar16);
        if ((lVar17 == 0) ||
           (param_4 = (string *)FUN_00eb6090(this,uVar20), param_4 == (string *)0x0))
        goto LAB_00ec2e08;
        uVar16 = FUN_00eb611c(this,uVar16,uVar20);
        psVar25 = (string *)FUN_00eb6090(this,uVar16);
        if (param_4 == psVar25) goto LAB_00ec2e08;
        this[0x40] = (string)0x0;
        if ((lVar17 == *(long *)(param_4 + 8)) &&
           (cVar9 = FUN_00eba0b0(this,10,param_4), cVar9 == '\0')) {
          param_2 = this;
          param_3 = psVar30;
          goto switchD_00ec3890_caseD_ec2fb0;
        }
        FUN_00ebc81c(this,10,lVar17,param_4);
        goto LAB_00ec2e08;
      }
      lVar17 = FUN_00eb6090(this,uVar16);
      if (lVar17 == 0) goto LAB_00ec2e08;
      this[0x40] = (string)0x0;
      lVar12 = FUN_00eb6090(this,uVar20);
      if (lVar12 == 0) break;
      psVar26 = psVar26 + 1;
      FUN_00ec0de8(this,10,lVar17,lVar12);
      if (psVar26 == param_11) goto LAB_00ec2ed0;
    }
    FUN_00ec1080(this,10,lVar17,uVar20);
  } while( true );
switchD_00ec3890_caseD_ec40b0:
  *(string **)param_2 = param_3;
  FUN_00ec3f94(*(undefined8 *)(psVar28 + 0x18));
  psVar25 = *(string **)(param_11 + -0x18);
  psVar19 = param_12;
  param_4 = param_11;
switchD_00ec3890_caseD_ec40c8:
  psVar27 = psVar25 + *(long *)(psVar19 + -0x18);
  param_3 = (string *)paVar31;
  if (*(string **)(param_4 + -0x10) < psVar27) {
    bVar7 = *(string **)(psVar19 + -0x10) <= psVar27;
    bVar8 = psVar27 == *(string **)(psVar19 + -0x10);
switchD_00ec3890_caseD_ec40e4:
    param_3 = (string *)paVar31;
    if (bVar7 && !bVar8) goto LAB_00ec40e8;
    param_4 = (string *)std::string::insert(param_3,0,(char *)param_4,(ulong)psVar25);
  }
  else {
LAB_00ec40e8:
    param_2 = (string *)&param_11;
switchD_00ec3890_caseD_ec40f0:
    param_4 = (string *)std::string::append(param_2,param_3);
  }
  psVar28 = *(string **)(param_5 + 0x1b0);
switchD_00ec3890_caseD_ec40fc:
  param_13 = *(long *)param_4;
  *(string **)param_4 = psVar28 + 0x18;
  std::string::append(this,psVar26);
  if ((allocator *)(param_13 + -0x18) != (allocator *)psVar28) {
    piVar21 = (int *)(param_13 + -8);
    do {
      iVar11 = *piVar21;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar8) {
        *piVar21 = iVar11 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    if (iVar11 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(param_13 + -0x18));
    }
  }
  if ((allocator *)(param_12 + -0x18) != *(allocator **)(param_5 + 0x1b0)) {
    psVar25 = param_12 + -8;
    do {
      uVar22 = *(uint *)psVar25;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(psVar25,0x10);
      if (bVar8) {
        *(uint *)psVar25 = uVar22 - 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    if ((int)uVar22 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(param_12 + -0x18));
    }
  }
  if ((allocator *)(param_11 + -0x18) != *(allocator **)(param_5 + 0x1b0)) {
    psVar25 = param_11 + -8;
    do {
      uVar22 = *(uint *)psVar25;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(psVar25,0x10);
      if (bVar8) {
        *(uint *)psVar25 = uVar22 - 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    if ((int)uVar22 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(param_11 + -0x18));
    }
  }
  paVar31 = (allocator *)(param_10 + -3);
  if (paVar31 == *(allocator **)(param_5 + 0x1b0)) {
    return this;
  }
  puVar15 = param_10 + -1;
  do {
    iVar11 = (int)*puVar15;
    cVar9 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(puVar15,0x10);
    if (bVar8) {
      *(int *)puVar15 = iVar11 + -1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
LAB_00ec43b0:
  if (iVar11 < 1) {
    std::string::_Rep::_M_destroy(paVar31);
    return this;
  }
  return this;
switchD_00ec3890_caseD_ec3860:
  paVar31 = (allocator *)0xb;
  psVar30 = (string *)0xa;
LAB_00ec386c:
  uVar10 = *(uint *)this;
  param_2 = (string *)(ulong)uVar10;
  uVar22 = uVar10 + 1;
  param_3 = (string *)CONCAT44(0,uVar22);
  *(uint *)this = uVar22;
  sVar3 = psVar28[uVar10];
  bVar7 = 0x29 < (byte)sVar3;
  bVar8 = sVar3 == (string)0x2a;
  psVar25 = (string *)0xec3894;
  param_4 = (string *)((long)*(short *)(psVar26 + (ulong)(byte)sVar3 * 2) * 4 + 0xec3894);
  auVar33._8_8_ = param_4;
  auVar33._0_8_ = param_3;
  psVar19 = param_3;
  switch(param_4) {
  case (string *)0xec2fb0:
    goto switchD_00ec3890_caseD_ec2fb0;
  case (string *)0xec3840:
    goto switchD_00ec3890_caseD_ec3840;
  case (string *)0xec3860:
    goto switchD_00ec3890_caseD_ec3860;
  default:
    psVar30 = (string *)0x7;
    break;
  case (string *)0xec38a4:
    goto code_r0x00ec38a4;
  case (string *)0xec38b0:
    goto switchD_00ec3890_caseD_ec38b0;
  case (string *)0xec38b4:
    goto switchD_00ec3890_caseD_ec38b4;
  case (string *)0xec38c8:
    goto switchD_00ec3890_caseD_ec38c8;
  case (string *)0xec38d8:
    goto switchD_00ec3890_caseD_ec38d8;
  case (string *)0xec38f4:
    goto switchD_00ec3890_caseD_ec38f4;
  case (string *)0xec38fc:
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    return param_2;
  case (string *)0xec3908:
    psVar30 = (string *)&DAT_00000006;
  case (string *)0xec390c:
    break;
  case (string *)0xec3910:
    psVar30 = (string *)0x5;
    break;
  case (string *)0xec3918:
    psVar30 = (string *)0x4;
    break;
  case (string *)0xec3920:
    psVar30 = (string *)0x3;
  case (string *)0xec3924:
    break;
  case (string *)0xec3928:
    psVar30 = (string *)0x2;
    break;
  case (string *)0xec3930:
    if (param_3 != psVar27) goto switchD_00ec3890_caseD_ec3938;
    psVar25 = (string *)0x0;
    goto LAB_00ec3944;
  case (string *)0xec3938:
switchD_00ec3890_caseD_ec3938:
    *(uint *)this = uVar10 + 2;
    psVar25 = (string *)(ulong)(byte)psVar28[(long)param_3];
LAB_00ec3944:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)&DAT_00000010;
switchD_00ec3890_caseD_ec394c:
    uVar22 = *(uint *)(param_5 + 0xc);
switchD_00ec3890_caseD_ec3950:
    uStack_4 = (uint)psVar25;
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec394c:
    goto switchD_00ec3890_caseD_ec394c;
  case (string *)0xec3950:
    goto switchD_00ec3890_caseD_ec3950;
  case (string *)0xec3968:
    goto switchD_00ec3890_caseD_ec3968;
  case (string *)0xec396c:
    goto switchD_00ec3890_caseD_ec396c;
  case (string *)0xec3974:
    goto switchD_00ec3890_caseD_ec3974;
  case (string *)0xec397c:
    goto switchD_00ec3890_caseD_ec397c;
  case (string *)0xec3988:
    goto switchD_00ec3890_caseD_ec3988;
  case (string *)0xec3990:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x1;
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec399c:
    uStack_4 = 0;
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec39b0:
    goto switchD_00ec3890_caseD_ec39b0;
  case (string *)0xec39b8:
    goto switchD_00ec3890_caseD_ec39b8;
  case (string *)0xec39c4:
    goto switchD_00ec3890_caseD_ec39c4;
  case (string *)0xec39c8:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
  case (string *)0xec39cc:
    param_4 = (string *)0x400;
switchD_00ec3890_caseD_ec39d0:
    uVar22 = *(uint *)(param_5 + 0xc);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = (uint)param_4;
switchD_00ec3890_caseD_ec39dc:
    if (uVar22 <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec39d0:
    goto switchD_00ec3890_caseD_ec39d0;
  case (string *)0xec39dc:
    goto switchD_00ec3890_caseD_ec39dc;
  case (string *)0xec39f0:
    goto switchD_00ec3890_caseD_ec39f0;
  case (string *)0xec3a00:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)&DAT_00000008;
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec3a0c:
    uStack_4 = 0;
switchD_00ec3890_caseD_ec3a10:
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
switchD_00ec3890_caseD_ec3a14:
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3a10:
    goto switchD_00ec3890_caseD_ec3a10;
  case (string *)0xec3a14:
    goto switchD_00ec3890_caseD_ec3a14;
  case (string *)0xec3a20:
    psVar30 = (string *)&DAT_00000008;
    break;
  case (string *)0xec3a28:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    uStack_4 = 0;
    local_8 = 0xc;
    uStack_7 = 0;
    uStack_6 = 0;
    bVar7 = *(uint *)(param_5 + 0xc) <= *(uint *)(param_5 + 8);
  case (string *)0xec3a40:
    goto joined_r0x00ec3a40;
  case (string *)0xec3a48:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
  case (string *)0xec3a4c:
    param_4 = (string *)0x4;
    uVar22 = *(uint *)(param_5 + 0xc);
    uStack_4 = 0;
switchD_00ec3890_caseD_ec3a58:
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3a58:
    goto switchD_00ec3890_caseD_ec3a58;
  case (string *)0xec3a68:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
  case (string *)0xec3a6c:
    param_4 = (string *)0x3;
switchD_00ec3890_caseD_ec3a70:
    uVar22 = *(uint *)(param_5 + 0xc);
switchD_00ec3890_caseD_ec3a74:
    uStack_4 = 0;
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    bVar7 = uVar22 <= (uint)param_2;
switchD_00ec3890_caseD_ec3a80:
    goto joined_r0x00ec3a40;
  case (string *)0xec3a70:
    goto switchD_00ec3890_caseD_ec3a70;
  case (string *)0xec3a74:
    goto switchD_00ec3890_caseD_ec3a74;
  case (string *)0xec3a80:
    goto switchD_00ec3890_caseD_ec3a80;
  case (string *)0xec3a88:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x2;
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec3a94:
    uStack_4 = 0;
switchD_00ec3890_caseD_ec3a98:
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3a98:
    goto switchD_00ec3890_caseD_ec3a98;
  case (string *)0xec3aa8:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)&DAT_00000040;
  case (string *)0xec3ab0:
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = (uint)param_4;
    if (*(uint *)(param_5 + 0xc) <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3ad4:
    goto switchD_00ec3890_caseD_ec3ad4;
  case (string *)0xec3ad8:
    goto switchD_00ec3890_caseD_ec3ad8;
  case (string *)0xec3adc:
    goto switchD_00ec3890_caseD_ec3adc;
  case (string *)0xec3ae0:
    if (param_3 != psVar27) goto switchD_00ec3890_caseD_ec3ae8;
    psVar25 = (string *)0x0;
  case (string *)0xec3af4:
switchD_00ec3890_caseD_ec3af4:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0xd;
switchD_00ec3890_caseD_ec3afc:
    uVar22 = *(uint *)(param_5 + 0xc);
switchD_00ec3890_caseD_ec3b00:
    uStack_4 = (uint)psVar25;
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if (uVar22 <= (uint)param_2) {
switchD_00ec3890_caseD_ec3b10:
LAB_00ec39ac:
      param_2 = param_5;
switchD_00ec3890_caseD_ec39b0:
      psVar25 = (string *)&DAT_00000008;
      param_4 = (string *)0x0;
switchD_00ec3890_caseD_ec39b8:
      FUN_00ffe354(param_2,param_5 + 0x10,param_4,psVar25);
      param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
switchD_00ec3890_caseD_ec39c4:
    }
  case (string *)0xec3960:
switchD_00ec3890_caseD_ec3960:
    param_3 = *(string **)param_5;
    param_4 = (string *)CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
switchD_00ec3890_caseD_ec3968:
    *(string **)(param_3 + (long)param_2 * 8) = param_4;
switchD_00ec3890_caseD_ec396c:
    param_2 = (string *)((ulong)*(uint *)(param_5 + 8) + 1);
switchD_00ec3890_caseD_ec3974:
    *(uint *)(param_5 + 8) = (uint)param_2;
switchD_00ec3890_caseD_ec397c:
switchD_00ec3890_caseD_ec3988:
    return param_2;
  case (string *)0xec3ae8:
switchD_00ec3890_caseD_ec3ae8:
    *(uint *)this = uVar10 + 2;
    psVar25 = (string *)(ulong)(byte)psVar28[(long)param_3];
    goto switchD_00ec3890_caseD_ec3af4;
  case (string *)0xec3afc:
    goto switchD_00ec3890_caseD_ec3afc;
  case (string *)0xec3b00:
    goto switchD_00ec3890_caseD_ec3b00;
  case (string *)0xec3b10:
    goto switchD_00ec3890_caseD_ec3b10;
  case (string *)0xec3b14:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    uVar22 = *(uint *)(param_5 + 0xc);
    local_8 = 0xb;
    uStack_7 = 0;
    uStack_6 = 0;
  case (string *)0xec3b20:
    uStack_4 = 0;
    bVar7 = uVar22 <= (uint)param_2;
switchD_00ec3890_caseD_ec3b28:
    if (bVar7) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3b28:
    goto switchD_00ec3890_caseD_ec3b28;
  case (string *)0xec3b30:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)&DAT_00000020;
    uVar22 = *(uint *)(param_5 + 0xc);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
  case (string *)0xec3b40:
    uStack_4 = (uint)param_4;
    if (uVar22 <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3b50:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
  case (string *)0xec3b54:
    psVar25 = (string *)0x9;
    uVar22 = *(uint *)(param_5 + 0xc);
    param_4 = (string *)&DAT_00000020;
switchD_00ec3890_caseD_ec3b60:
    local_8 = SUB81(psVar25,0);
    uStack_7 = (undefined1)((ulong)psVar25 >> 8);
    uStack_6 = (undefined2)((ulong)psVar25 >> 0x10);
    uStack_4 = (uint)param_4;
switchD_00ec3890_caseD_ec3b68:
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3b60:
    goto switchD_00ec3890_caseD_ec3b60;
  case (string *)0xec3b68:
    goto switchD_00ec3890_caseD_ec3b68;
  case (string *)0xec3b74:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    psVar25 = (string *)0x9;
  case (string *)0xec3b7c:
    uVar22 = *(uint *)(param_5 + 0xc);
    param_4 = (string *)&DAT_00000010;
switchD_00ec3890_caseD_ec3b84:
    local_8 = SUB81(psVar25,0);
    uStack_7 = (undefined1)((ulong)psVar25 >> 8);
    uStack_6 = (undefined2)((ulong)psVar25 >> 0x10);
    uStack_4 = (uint)param_4;
    bVar7 = uVar22 <= (uint)param_2;
switchD_00ec3890_caseD_ec3b90:
joined_r0x00ec3a40:
    if (!bVar7) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3b84:
    goto switchD_00ec3890_caseD_ec3b84;
  case (string *)0xec3b90:
    goto switchD_00ec3890_caseD_ec3b90;
  case (string *)0xec3b98:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    psVar25 = (string *)0x9;
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec3ba4:
    local_8 = SUB81(psVar25,0);
    uStack_7 = (undefined1)((ulong)psVar25 >> 8);
    uStack_6 = (undefined2)((ulong)psVar25 >> 0x10);
    uStack_4 = 8;
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
switchD_00ec3890_caseD_ec3bb8:
    goto LAB_00ec39ac;
  case (string *)0xec3bb8:
    goto switchD_00ec3890_caseD_ec3bb8;
  case (string *)0xec3bbc:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    psVar25 = (string *)0x9;
    uVar22 = *(uint *)(param_5 + 0xc);
    param_4 = (string *)0x1;
  case (string *)0xec3bcc:
    local_8 = SUB81(psVar25,0);
    uStack_7 = (undefined1)((ulong)psVar25 >> 8);
    uStack_6 = (undefined2)((ulong)psVar25 >> 0x10);
    uStack_4 = (uint)param_4;
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3be0:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec3be8:
    local_8 = 0;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = 0;
switchD_00ec3890_caseD_ec3bf0:
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
switchD_00ec3890_caseD_ec3bf8:
    goto LAB_00ec39ac;
  case (string *)0xec3bf0:
    goto switchD_00ec3890_caseD_ec3bf0;
  case (string *)0xec3bf8:
    goto switchD_00ec3890_caseD_ec3bf8;
  case (string *)0xec3bfc:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x3;
    uVar22 = *(uint *)(param_5 + 0xc);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
  case (string *)0xec3c0c:
    uStack_4 = (uint)param_4;
    if (uVar22 <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3c1c:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x1;
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec3c28:
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = (uint)param_4;
    if (uVar22 <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3c3c:
    uVar10 = uVar10 + 2;
  case (string *)0xec3c40:
    *(uint *)this = uVar10;
    local_8 = 0xb;
    uStack_7 = 0;
    uStack_6 = 0;
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    uStack_4 = (uint)(byte)psVar28[uVar22];
    bVar7 = *(uint *)(param_5 + 0xc) <= *(uint *)(param_5 + 8);
switchD_00ec3890_caseD_ec3c5c:
    if (bVar7) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3c5c:
    goto switchD_00ec3890_caseD_ec3c5c;
  case (string *)0xec3c64:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = 0x10;
    if (*(uint *)(param_5 + 0xc) <= *(uint *)(param_5 + 8)) goto switchD_00ec3890_caseD_ec3c80;
    goto LAB_00ec39e4;
  case (string *)0xec3c80:
switchD_00ec3890_caseD_ec3c80:
LAB_00ec3ac4:
    psVar25 = (string *)&DAT_00000008;
    param_4 = (string *)0x0;
    param_2 = param_5;
    param_3 = param_5 + 0x10;
switchD_00ec3890_caseD_ec3ad4:
    FUN_00ffe354(param_2,param_3,param_4,psVar25);
    param_1 = extraout_x8;
switchD_00ec3890_caseD_ec3ad8:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
switchD_00ec3890_caseD_ec3adc:
LAB_00ec39e4:
    *(ulong *)(*(long *)param_5 + (long)param_2 * 8) =
         CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
switchD_00ec3890_caseD_ec39f0:
    *(uint *)(param_5 + 8) = *(uint *)(param_5 + 8) + 1;
    goto LAB_00ec386c;
  case (string *)0xec3c84:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)&DAT_00000008;
  case (string *)0xec3c8c:
    uVar22 = *(uint *)(param_5 + 0xc);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = (uint)param_4;
switchD_00ec3890_caseD_ec3c98:
    if (uVar22 <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3c98:
    goto switchD_00ec3890_caseD_ec3c98;
  case (string *)0xec3ca4:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x4;
    uVar22 = *(uint *)(param_5 + 0xc);
  case (string *)0xec3cb0:
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = (uint)param_4;
    bVar7 = uVar22 <= (uint)param_2;
switchD_00ec3890_caseD_ec3cbc:
    if (bVar7) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3cbc:
    goto switchD_00ec3890_caseD_ec3cbc;
  case (string *)0xec3cc4:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x2;
    uVar22 = *(uint *)(param_5 + 0xc);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
  case (string *)0xec3cd4:
    uStack_4 = (uint)param_4;
    if (uVar22 <= (uint)param_2) goto LAB_00ec3ac4;
    goto LAB_00ec39e4;
  case (string *)0xec3ce4:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x7;
  case (string *)0xec3cec:
    uVar22 = *(uint *)(param_5 + 0xc);
    uStack_4 = 0;
switchD_00ec3890_caseD_ec3cf4:
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3cf4:
    goto switchD_00ec3890_caseD_ec3cf4;
  case (string *)0xec3d04:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    uVar22 = *(uint *)(param_5 + 0xc);
    uStack_4 = 0;
    local_8 = 6;
    uStack_7 = 0;
    uStack_6 = 0;
  case (string *)0xec3d18:
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3d24:
    if (param_3 == psVar27) {
      psVar25 = (string *)0x0;
      goto switchD_00ec3890_caseD_ec3f4c;
    }
    *(uint *)this = uVar10 + 2;
    psVar25 = (string *)(ulong)(byte)psVar28[(long)param_3];
    goto LAB_00ec3d38;
  case (string *)0xec3d3c:
    goto switchD_00ec3890_caseD_ec3d3c;
  case (string *)0xec3d58:
    if (param_3 == psVar27) {
      uStack_4 = 0;
    }
    else {
      *(uint *)this = uVar10 + 2;
      uStack_4 = (uint)(byte)psVar28[(long)param_3];
    }
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 0xe;
    uStack_7 = 0;
    uStack_6 = 0;
    if (*(uint *)(param_5 + 0xc) <= *(uint *)(param_5 + 8)) goto LAB_00ec39ac;
    goto switchD_00ec3890_caseD_ec3960;
  case (string *)0xec3d8c:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 10;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = 0x200;
    if (*(uint *)(param_5 + 8) < *(uint *)(param_5 + 0xc)) goto LAB_00ec39e4;
    goto LAB_00ec3ac4;
  case (string *)0xec3dac:
    if (param_3 != psVar27) {
      *(uint *)this = uVar10 + 2;
      goto switchD_00ec3890_caseD_ec3dbc;
    }
    uStack_4 = 0;
    goto LAB_00ec3dc0;
  case (string *)0xec3dbc:
switchD_00ec3890_caseD_ec3dbc:
    uStack_4 = (uint)(byte)psVar28[(long)param_3];
LAB_00ec3dc0:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 0x12;
    uStack_7 = 0;
    uStack_6 = 0;
    if (*(uint *)(param_5 + 8) < *(uint *)(param_5 + 0xc)) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3de0:
    if (param_3 == psVar27) {
      uStack_4 = 0;
    }
    else {
      *(uint *)this = uVar10 + 2;
      uStack_4 = (uint)(byte)psVar28[(long)param_3];
    }
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 0x11;
    uStack_7 = 0;
    uStack_6 = 0;
    if (*(uint *)(param_5 + 0xc) <= *(uint *)(param_5 + 8)) goto LAB_00ec39ac;
    goto switchD_00ec3890_caseD_ec3960;
  case (string *)0xec3e14:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    param_4 = (string *)0x5;
    uVar22 = *(uint *)(param_5 + 0xc);
    uStack_4 = 0;
  case (string *)0xec3e24:
    local_8 = SUB81(param_4,0);
    uStack_7 = (undefined1)((ulong)param_4 >> 8);
    uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((uint)param_2 < uVar22) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3e34:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 9;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = 0x40;
    if (*(uint *)(param_5 + 8) < *(uint *)(param_5 + 0xc)) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3e58:
    if (param_3 == psVar27) goto switchD_00ec3890_caseD_ec3f30;
  case (string *)0xec3e60:
    param_4 = (string *)(ulong)(uVar10 + 2);
    *(uint *)this = uVar10 + 2;
    bVar8 = param_4 == psVar27;
    uVar22 = (uint)(byte)psVar28[(long)param_3];
switchD_00ec3890_caseD_ec3e70:
    if (bVar8) {
      uVar10 = uVar22 << 0x10;
    }
    else {
      *(uint *)this = uVar10 + 3;
      uVar10 = (uint)(byte)psVar28[(long)param_4] | uVar22 << 0x10;
    }
LAB_00ec3e84:
    param_3 = (string *)(ulong)*(uint *)(param_5 + 8);
    psVar25 = (string *)&DAT_00000014;
switchD_00ec3890_caseD_ec3e8c:
    local_8 = SUB81(psVar25,0);
    uStack_7 = (undefined1)((ulong)psVar25 >> 8);
    uStack_6 = (undefined2)((ulong)psVar25 >> 0x10);
    uStack_4 = uVar10;
    if (*(uint *)(param_5 + 0xc) <= (uint)param_3) {
      FUN_00ffe354(param_5,param_5 + 0x10,0,8);
switchD_00ec3890_caseD_ec3f84:
      param_3 = (string *)(ulong)*(uint *)(param_5 + 8);
    }
    param_2 = *(string **)param_5;
    param_4 = (string *)CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
switchD_00ec3890_caseD_ec3ea8:
    *(string **)(param_2 + (long)param_3 * 8) = param_4;
    uVar22 = *(uint *)(param_5 + 8);
    *(uint *)(param_5 + 8) = (uint)(string *)((ulong)uVar22 + 1);
    return (string *)((ulong)uVar22 + 1);
  case (string *)0xec3e70:
    goto switchD_00ec3890_caseD_ec3e70;
  case (string *)0xec3e8c:
    goto switchD_00ec3890_caseD_ec3e8c;
  case (string *)0xec3ea8:
    goto switchD_00ec3890_caseD_ec3ea8;
  case (string *)0xec3ebc:
    if (param_3 == psVar27) goto switchD_00ec3890_caseD_ec3f68;
  case (string *)0xec3ec4:
    *(uint *)this = uVar10 + 2;
    uStack_4 = (uint)(byte)psVar28[(long)param_3];
LAB_00ec3ed0:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 0x13;
    uStack_7 = 0;
    uStack_6 = 0;
    if (*(uint *)(param_5 + 8) < *(uint *)(param_5 + 0xc)) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3ef0:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
    local_8 = 9;
    uStack_7 = 0;
    uStack_6 = 0;
    uStack_4 = 0x80;
    if (*(uint *)(param_5 + 0xc) <= *(uint *)(param_5 + 8)) goto LAB_00ec39ac;
    goto switchD_00ec3890_caseD_ec3960;
  case (string *)0xec3f30:
switchD_00ec3890_caseD_ec3f30:
    uVar10 = 0;
    goto LAB_00ec3e84;
  case (string *)0xec3f4c:
switchD_00ec3890_caseD_ec3f4c:
LAB_00ec3d38:
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
switchD_00ec3890_caseD_ec3d3c:
    uStack_4 = (uint)psVar25;
    local_8 = 0xf;
    uStack_7 = 0;
    uStack_6 = 0;
    if ((uint)param_2 < *(uint *)(param_5 + 0xc)) goto switchD_00ec3890_caseD_ec3960;
    goto LAB_00ec39ac;
  case (string *)0xec3f68:
switchD_00ec3890_caseD_ec3f68:
    uStack_4 = 0;
    goto LAB_00ec3ed0;
  case (string *)0xec3f84:
    goto switchD_00ec3890_caseD_ec3f84;
  case (string *)0xec3fa8:
    psVar27 = (string *)0x22;
    *(undefined8 *)param_1 = 0x22;
    uVar10 = (uint)(byte)param_2[8];
    this = param_1;
    psVar28 = param_2;
  case (string *)0xec3fc4:
    if (uVar10 != 0xf) {
      if (uVar10 == 0xe) {
        if (*(ulong *)(psVar28 + 0x20) == 0) {
          __src = (char *)((long)&param_15 + 4);
          param_15._4_4_ = CONCAT31(param_15._5_3_,0x30);
          goto LAB_00ec4218;
        }
        __src = (char *)((long)&param_15 + 5);
        uVar32 = *(ulong *)(psVar28 + 0x20);
        do {
          uVar20 = uVar32 / 10;
          __src = __src + -1;
          *__src = (char)uVar32 + (char)uVar20 * -10 + '0';
          uVar32 = uVar20;
        } while (uVar20 != 0);
        if (__src == (char *)((long)&param_15 + 5)) {
          puVar15 = (ulong *)(*(long *)(param_5 + 0x1b0) + 0x18);
        }
        else {
LAB_00ec4218:
          uVar32 = (long)auStack_18 + (0x45 - (long)__src);
          puVar14 = (ulong *)std::string::_Rep::_S_create(uVar32,0,(allocator *)&param_12);
          puVar15 = puVar14 + 3;
          if (uVar32 == 1) {
            *(char *)(puVar14 + 3) = *__src;
          }
          else {
            puVar15 = memcpy(puVar15,__src,uVar32);
          }
          if (puVar14 != *(ulong **)(param_5 + 0x1b0)) {
            *(undefined4 *)(puVar14 + 2) = 0;
            *puVar14 = uVar32;
            *(undefined1 *)((long)puVar14 + uVar32 + 0x18) = 0;
          }
        }
        param_10 = puVar15;
        plVar23 = (long *)std::string::insert((string *)&param_10,0,"a",1);
        param_11 = (string *)*plVar23;
        *plVar23 = *(long *)(param_5 + 0x1b0) + 0x18;
        FUN_00ec3f94((string *)&param_12,*(undefined8 *)(psVar28 + 0x18));
        uVar32 = *(ulong *)(param_11 + -0x18) + *(long *)(param_12 + -0x18);
        if ((*(ulong *)(param_11 + -0x10) < uVar32) && (uVar32 <= *(ulong *)(param_12 + -0x10))) {
          plVar23 = (long *)std::string::insert((string *)&param_12,0,(char *)param_11,
                                                *(ulong *)(param_11 + -0x18));
        }
        else {
          plVar23 = (long *)std::string::append((string *)&param_11,(string *)&param_12);
        }
        paVar31 = *(allocator **)(param_5 + 0x1b0);
        param_13 = *plVar23;
        *plVar23 = (long)(paVar31 + 0x18);
        std::string::append(this,(string *)&param_13);
        if ((allocator *)(param_13 + -0x18) != paVar31) {
          piVar21 = (int *)(param_13 + -8);
          do {
            iVar11 = *piVar21;
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar21,0x10);
            if (bVar8) {
              *piVar21 = iVar11 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
          if (iVar11 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(param_13 + -0x18));
          }
        }
        param_2 = param_12 + -0x18;
        if (param_2 != *(string **)(param_5 + 0x1b0)) {
          psVar25 = param_12 + -8;
          do {
            uVar22 = *(uint *)psVar25;
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(psVar25,0x10);
            if (bVar8) {
              *(uint *)psVar25 = uVar22 - 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
LAB_00ec47c0:
          if ((int)uVar22 < 1) {
            std::string::_Rep::_M_destroy((allocator *)param_2);
          }
        }
        if ((allocator *)(param_11 + -0x18) != *(allocator **)(param_5 + 0x1b0)) {
          psVar25 = param_11 + -8;
          do {
            uVar22 = *(uint *)psVar25;
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(psVar25,0x10);
            if (bVar8) {
              *(uint *)psVar25 = uVar22 - 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
          if ((int)uVar22 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(param_11 + -0x18));
          }
        }
        paVar31 = (allocator *)(param_10 + -3);
        if (paVar31 == *(allocator **)(param_5 + 0x1b0)) {
          return this;
        }
        puVar15 = param_10 + -1;
        do {
          iVar11 = (int)*puVar15;
          cVar9 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(puVar15,0x10);
          if (bVar8) {
            *(int *)puVar15 = iVar11 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        goto LAB_00ec43b0;
      }
      if (uVar10 == 0xd) {
        if ((*(uint *)(psVar28 + 8) >> 10 & 1) == 0) {
          std::string::append(this,"s_",2);
switchD_00ec3890_caseD_ec44a0:
          param_2 = psVar28;
switchD_00ec3890_caseD_ec44a4:
          auVar33 = FUN_00f056ac(param_2);
switchD_00ec3890_caseD_ec44b0:
          param_2 = this;
          this = param_2;
switchD_00ec3890_caseD_ec44b4:
          std::string::append(param_2,auVar33._0_8_,auVar33._8_8_);
        }
        else {
          std::string::append(this,"sl_",3);
          puVar13 = *(undefined8 **)(psVar28 + 0x10);
          puVar2 = puVar13 + *(uint *)(psVar28 + 0xc);
          if (puVar13 != puVar2) {
            do {
              FUN_00ec3f94((string *)&param_13,*puVar13);
              std::string::append(this,(string *)&param_13);
              if ((allocator *)(param_13 + -0x18) != *(allocator **)(param_5 + 0x1b0)) {
                piVar21 = (int *)(param_13 + -8);
                do {
                  iVar11 = *piVar21;
                  cVar9 = '\x01';
                  bVar8 = (bool)ExclusiveMonitorPass(piVar21,0x10);
                  if (bVar8) {
                    *piVar21 = iVar11 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                if (iVar11 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(param_13 + -0x18));
                }
              }
              puVar13 = puVar13 + 1;
            } while (puVar2 != puVar13);
          }
        }
        std::string::append(this,"s",1);
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
        return this;
      }
      if (uVar10 == 0xc) {
        FUN_00ec3f94((string *)&param_12,**(undefined8 **)(psVar28 + 0x10));
        plVar23 = (long *)std::string::insert((string *)&param_12,0,"f_",2);
        param_13 = *plVar23;
        *plVar23 = (long)psVar27;
        std::string::append(this,(string *)&param_13);
        if (param_13 + -0x18 != 10) {
          FUN_00ec32b0(param_13 + -0x18,&param_11);
        }
        if (param_12 + -0x18 != *(string **)(param_5 + 0x1b0)) {
          FUN_00ec32b0(param_12 + -0x18,(string *)&param_13);
        }
        if (*(uint *)(psVar28 + 0xc) != 1) {
          uVar32 = 1;
          while( true ) {
            FUN_00ec3f94((string *)&param_13,
                         *(undefined8 *)(*(long *)(psVar28 + 0x10) + (uVar32 & 0xffffffff) * 8));
            std::string::append(this,(string *)&param_13);
            if ((allocator *)(param_13 + -0x18) != *(allocator **)(param_5 + 0x1b0)) {
              piVar21 = (int *)(param_13 + -8);
              do {
                iVar11 = *piVar21;
                cVar9 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar21,0x10);
                if (bVar8) {
                  *piVar21 = iVar11 + -1;
                  cVar9 = ExclusiveMonitorsStatus();
                }
              } while (cVar9 != '\0');
              if (iVar11 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(param_13 + -0x18));
              }
            }
            if (*(uint *)(psVar28 + 0xc) - 1 <= uVar32) break;
            uVar32 = uVar32 + 1;
          }
        }
        if (*(uint *)(psVar28 + 8) >> 8 != 0) {
          std::string::append(this,"vararg",6);
        }
        std::string::append(this,"f",1);
        return this;
      }
      if (uVar10 == 0x10) {
        FUN_0091cfc0(&param_10,*(uint *)(psVar28 + 0x20),0);
        puVar13 = (undefined8 *)std::string::insert((string *)&param_10,0,"v",1);
        param_11 = (string *)*puVar13;
        *puVar13 = psVar27;
        FUN_00ec3f94((string *)&param_12,**(undefined8 **)(psVar28 + 0x10));
        uVar32 = *(ulong *)(param_11 + -0x18) + *(long *)(param_12 + -0x18);
        if ((*(ulong *)(param_11 + -0x10) < uVar32) && (uVar32 <= *(ulong *)(param_12 + -0x10))) {
          plVar23 = (long *)std::string::insert((string *)&param_12,0,(char *)param_11,
                                                *(ulong *)(param_11 + -0x18));
        }
        else {
          plVar23 = (long *)std::string::append((string *)&param_11,(string *)&param_12);
        }
        param_13 = *plVar23;
        lVar17 = *(long *)(param_5 + 0x1b0);
        *plVar23 = lVar17 + 0x18;
        std::string::append(this,(string *)&param_13);
        if (param_13 + -0x18 != lVar17) {
          FUN_00ec32b0(param_13 + -0x18,&local_8);
        }
        if (param_12 + -0x18 != *(string **)(param_5 + 0x1b0)) {
          FUN_00ec32b0(param_12 + -0x18,(string *)&param_13);
        }
        if (param_11 + -0x18 != *(string **)(param_5 + 0x1b0)) {
          FUN_00ec32b0(param_11 + -0x18,(string *)&param_13);
        }
        psVar25 = (string *)(param_10 + -3);
        if (psVar25 == *(string **)(param_5 + 0x1b0)) {
          return this;
        }
LAB_00ec49d0:
        FUN_00ec32b0(psVar25,&param_13);
        return this;
      }
      switch(uVar10) {
      case 0:
        std::string::append(this,"isVoid");
        return this;
      case 1:
        std::string::append(this,"f16");
        return this;
      case 2:
        std::string::append(this,"f32");
        return this;
      case 3:
        std::string::append(this,"f64");
        return this;
      case 4:
        std::string::append(this,"f80");
        return this;
      case 5:
        std::string::append(this,"f128");
        return this;
      case 6:
        std::string::append(this,"ppcf128");
        return this;
      case 8:
        std::string::append(this,"Metadata");
        return this;
      case 9:
        std::string::append(this,"x86mmx");
        return this;
      case 0xb:
        FUN_0091cfc0((string *)&param_12,*(uint *)(psVar28 + 8) >> 8,0);
        plVar23 = (long *)std::string::insert((string *)&param_12,0,"i",1);
        lVar17 = *(long *)(param_5 + 0x1b0);
        param_13 = *plVar23;
        *plVar23 = lVar17 + 0x18;
        std::string::append(this,(string *)&param_13);
        if (param_13 + -0x18 != lVar17) {
          FUN_00ec32b0(param_13 + -0x18,&param_11);
        }
        psVar25 = param_12 + -0x18;
        if (psVar25 == *(string **)(param_5 + 0x1b0)) {
          return this;
        }
        goto LAB_00ec49d0;
      }
    }
    param_4 = (string *)(ulong)(*(uint *)(psVar28 + 8) >> 8);
    if (param_4 == (string *)0x0) {
      psVar26 = (string *)&param_13;
      psVar27 = (string *)((long)&param_15 + 4);
      param_15._4_4_ = CONCAT31(param_15._5_3_,0x30);
      goto LAB_00ec4040;
    }
    psVar26 = (string *)&param_13;
    psVar27 = (string *)((long)&param_15 + 5);
    psVar25 = (string *)0xcccccccccccccccd;
    do {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = param_4;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = psVar25;
      param_3 = (string *)(SUB168(auVar5 * auVar6,8) >> 3);
switchD_00ec3890_caseD_ec4018:
      psVar27 = psVar27 + -1;
      *psVar27 = (string)((char)param_4 + (char)param_3 * -10 + '0');
      param_4 = param_3;
    } while (param_3 != (string *)0x0);
    bVar8 = psVar27 == psVar26 + 0x15;
    goto switchD_00ec3890_caseD_ec403c;
  case (string *)0xec4018:
    goto switchD_00ec3890_caseD_ec4018;
  case (string *)0xec403c:
    goto switchD_00ec3890_caseD_ec403c;
  case (string *)0xec4080:
    goto switchD_00ec3890_caseD_ec4080;
  case (string *)0xec4090:
    goto switchD_00ec3890_caseD_ec4090;
  case (string *)0xec4098:
    goto switchD_00ec3890_caseD_ec4098;
  case (string *)0xec40ac:
    goto switchD_00ec3890_caseD_ec40ac;
  case (string *)0xec40b0:
    goto switchD_00ec3890_caseD_ec40b0;
  case (string *)0xec40c8:
    goto switchD_00ec3890_caseD_ec40c8;
  case (string *)0xec40e4:
    goto switchD_00ec3890_caseD_ec40e4;
  case (string *)0xec40f0:
    goto switchD_00ec3890_caseD_ec40f0;
  case (string *)0xec40fc:
    goto switchD_00ec3890_caseD_ec40fc;
  case (string *)0xec44a0:
    goto switchD_00ec3890_caseD_ec44a0;
  case (string *)0xec44a4:
    goto switchD_00ec3890_caseD_ec44a4;
  case (string *)0xec44b0:
    goto switchD_00ec3890_caseD_ec44b0;
  case (string *)0xec44b4:
    goto switchD_00ec3890_caseD_ec44b4;
  case (string *)0xec48a4:
    uVar22 = (uint)param_4;
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    *(uint *)(param_3 + -8) = uVar22 - 1;
    goto LAB_00ec47c0;
  case (string *)0xec4ca0:
    if (param_2 != (string *)0x0) {
      FUN_00e788cc(param_2 + 0x70,0xffffffff,"null-pointer-is-valid",0x15);
      auVar33 = FUN_00e769f8(this);
      if ((auVar33._8_8_ == 4) && (iVar11 = memcmp(auVar33._0_8_,&LAB_011b4e30,4), iVar11 == 0)) {
        return psVar26;
      }
    }
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    return (string *)(ulong)(uVar22 >> 8 == 0);
  case (string *)0xec54ac:
    FUN_00ec5360();
    pvVar18 = *(void **)(psVar28 + 0x58);
    if (pvVar18 != (void *)0x0) {
      pvVar29 = (void *)((long)pvVar18 + *(long *)(psVar28 + 0x60) * 0x28);
      if (pvVar18 != pvVar29) {
        do {
          local_8 = 1;
          uStack_7 = 1;
          FUN_00f115ec(pvVar18,auStack_18,1);
          pvVar1 = (void *)((long)pvVar18 + 0x28);
          FUN_00f0ff88(pvVar18);
          pvVar18 = pvVar1;
        } while (pvVar29 != pvVar1);
        pvVar29 = *(void **)(psVar28 + 0x58);
      }
      operator_delete(pvVar29);
      *(undefined8 *)(psVar28 + 0x58) = 0;
    }
    if ((*(ushort *)(psVar28 + 0x12) >> 0xe & 1) != 0) {
      FUN_00edb1b0(**(undefined8 **)psVar28,psVar28);
      *(ushort *)(psVar28 + 0x12) = *(ushort *)(psVar28 + 0x12) & 0xbfff;
    }
    pvVar18 = *(void **)(psVar28 + 0x68);
    if (pvVar18 != (void *)0x0) {
      FUN_00f118a8(pvVar18);
      operator_delete(pvVar18);
    }
    psVar25 = *(string **)(psVar28 + 0x50);
    while (psVar25 != psVar28 + 0x48) {
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
      psVar26 = psVar25 + -0x18;
      psVar27 = *(string **)(psVar25 + 8);
      FUN_00e7e1a0(psVar26,0);
      if ((((byte)psVar25[-1] >> 5 & 1) != 0) && (lVar17 = *(long *)(psVar28 + 0x68), lVar17 != 0))
      {
        uVar16 = FUN_00f0c32c(psVar26);
        thunk_FUN_01005824(lVar17,uVar16);
      }
      plVar23 = *(long **)(psVar25 + 8);
      lVar17 = *(long *)psVar25;
      *plVar23 = lVar17;
      *(long **)(lVar17 + 8) = plVar23;
      *(undefined8 *)psVar25 = 0;
      *(undefined8 *)(psVar25 + 8) = 0;
      FUN_00e7d3e8(psVar26);
      operator_delete(psVar26);
      psVar25 = psVar27;
    }
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    FUN_00e967b8(psVar28);
    psVar25 = (string *)FUN_00f0ff88(psVar28);
    return psVar25;
  case (string *)0xec5c98:
    FUN_00ec5b34();
    param_17 = (ulong)param_19;
    param_16 = param_18;
    param_12 = (string *)FUN_00ec32f8(10,this,psVar27,param_5);
    in_stack_00000090 = &uStack00000000000000a0;
    in_stack_00000098 = 0;
    if (param_17 != 0) {
      param_10 = (ulong *)&uStack00000000000000f0;
      param_13 = CONCAT44(unaff_w27,(undefined4)param_13);
      param_17 = param_17 - 1;
      uVar22 = *(uint *)param_16;
      param_16 = param_16 + 8;
                    /* WARNING: Could not recover jumptable at 0x00ec5d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      psVar25 = (string *)
                (*(code *)(&UNK_00ec5d34 + (long)(short)(&USHORT_012b982c)[uVar22] * 4))
                          (&UNK_00ec5d34 + (long)(short)(&USHORT_012b982c)[uVar22] * 4,0);
      return psVar25;
    }
    psVar25 = (string *)FUN_00f07558(param_12,in_stack_00000090,0,0);
    if (in_stack_00000090 != &uStack00000000000000a0) {
      free(in_stack_00000090);
    }
    if (param_18 != param_11 + 0x10) {
      free(param_18);
    }
    return psVar25;
  case (string *)0xec61c0:
    auStack_18[0] = FUN_00e7b680(param_5);
    psVar25 = (string *)FUN_00e7bea0(param_5,auStack_18,1);
    return psVar25;
  case (string *)0xec6b40:
    *(uint *)(param_5 + 0x20) =
         *(uint *)(param_5 + 0x20) & 0x7fff | (*(uint *)(param_5 + 0x20) >> 0xf & 0x7f) << 0xf;
    cVar9 = FUN_00edb2b0(**(undefined8 **)param_5);
    if (cVar9 == '\0') {
      pvVar18 = operator_new(0x28);
      FUN_01005420(pvVar18,0,0x10);
      *(undefined4 *)((long)pvVar18 + 0x20) = 0;
      pvVar29 = *(void **)(param_5 + 0x68);
      *(void **)(param_5 + 0x68) = pvVar18;
      if (pvVar29 != (void *)0x0) {
        FUN_00f118a8(pvVar29);
        operator_delete(pvVar29);
      }
    }
    if (*(uint *)(this + 0xc) != 1) {
      *(undefined2 *)(param_5 + 0x12) = 1;
    }
    if (psVar26 != (string *)0x0) {
      *(string **)(param_5 + 0x28) = psVar26;
      if ((((byte)param_5[0x17] >> 5 & 1) != 0) && (*(long *)(psVar24 + 0x81c) != 0)) {
        FUN_00f11d08(*(long *)(psVar24 + 0x81c),param_5);
      }
      lVar17 = *(long *)(psVar24 + 0x7d4);
      *(long *)(param_5 + 0x38) = lVar17;
      *(string **)(param_5 + 0x40) = psVar24 + 0x7d4;
      *(string **)(lVar17 + 8) = psVar27;
      *(string **)(psVar24 + 0x7d4) = psVar27;
    }
    auVar33 = FUN_00f0c9c8(param_5);
    uVar22 = 0;
    if (4 < auVar33._8_8_) {
      iVar11 = memcmp(auVar33._0_8_,"llvm.",5);
      uVar22 = (uint)(iVar11 == 0);
    }
    uVar22 = (byte)param_5[0x21] & 0xffffffc0 | (byte)param_5[0x21] & 0x1f | uVar22 << 5;
    psVar25 = (string *)(ulong)uVar22;
    param_5[0x21] = SUB41(uVar22,0);
    if (*(uint *)(param_5 + 0x24) != 0) {
      psVar25 = (string *)FUN_00ec6164(**(undefined8 **)param_5);
      *(string **)(param_5 + 0x70) = psVar25;
    }
    return psVar25;
  case (string *)0xec7894:
    psRam0000000000ec38a4 = psVar24 + 0x7dc;
                    /* WARNING (jumptable): Read-only address (ram,0x00ec38a4) is written */
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
    *(ulong *)(psVar24 + 0x7e4) = param_7 | *(ulong *)(psVar24 + 0x7e4) & 3;
    *(string **)(param_2 + 8) = this;
    uVar4 = *(ushort *)(param_5 + 0x12);
    *(short *)(param_5 + 0x12) = (short)(uVar4 & 0xfffffffd);
    return (string *)(ulong)(uVar4 & 0xfffffffd);
  }
  param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
  param_4 = (string *)&DAT_0000000c;
  uVar22 = *(uint *)(param_5 + 0xc);
code_r0x00ec38a4:
  uStack_4 = (uint)psVar30;
  local_8 = SUB81(param_4,0);
  uStack_7 = (undefined1)((ulong)param_4 >> 8);
  uStack_6 = (undefined2)((ulong)param_4 >> 0x10);
  bVar7 = uVar22 <= (uint)param_2;
switchD_00ec3890_caseD_ec38b0:
  if (bVar7) {
    FUN_00ffe354(param_5,param_5 + 0x10,0,8);
    param_2 = (string *)(ulong)*(uint *)(param_5 + 8);
  }
switchD_00ec3890_caseD_ec38b4:
  psVar26 = (string *)0x0;
  *(ulong *)(*(long *)param_5 + (long)param_2 * 8) =
       CONCAT44(uStack_4,CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)));
  uVar10 = *(uint *)(param_5 + 8);
switchD_00ec3890_caseD_ec38c8:
  *(uint *)(param_5 + 8) = uVar10 + 1;
  do {
    param_3 = psVar28;
    psVar25 = param_5;
switchD_00ec3890_caseD_ec38d8:
    uVar22 = (int)psVar26 + 1;
    psVar26 = (string *)(ulong)uVar22;
    param_2 = (string *)FUN_00ec3834(this,param_3,psVar27,psVar25);
  } while (uVar22 != (uint)psVar30);
switchD_00ec3890_caseD_ec38f4:
                    /* WARNING: Read-only address (ram,0x00ec38a4) is written */
  return param_2;
}

