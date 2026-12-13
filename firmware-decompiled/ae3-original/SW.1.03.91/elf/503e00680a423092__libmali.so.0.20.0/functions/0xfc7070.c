// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00fc7070
// address: 0xfc7070
// body: available
// range: 0xfc7070-0xfc97e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fc959c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_00fc7070(long *param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  size_t __n;
  undefined1 *puVar13;
  undefined8 *puVar14;
  _Rb_tree_node_base *p_Var15;
  ulong uVar16;
  _Rb_tree_node_base *p_Var17;
  undefined8 *puVar18;
  ulong *puVar19;
  byte *pbVar20;
  undefined1 uVar21;
  char *pcVar22;
  ulong *puVar23;
  _Rb_tree_node_base *p_Var24;
  undefined4 uVar25;
  string *psVar26;
  undefined1 *puVar27;
  long lVar28;
  string *psVar29;
  long lVar30;
  ulong *puVar31;
  undefined2 uVar32;
  long lVar33;
  string *psVar34;
  ulong uVar35;
  _Rb_tree_node_base *p_Var36;
  long lVar37;
  long lVar38;
  uint uVar39;
  void *__s1;
  long *plVar40;
  undefined8 *puVar41;
  ulong *puVar42;
  long *plVar43;
  long *plVar44;
  string *psVar45;
  long lVar46;
  long lVar47;
  char *pcVar48;
  ulong uVar49;
  undefined8 *puVar50;
  long lVar51;
  uint uVar52;
  string *psVar53;
  undefined1 auVar54 [16];
  string *local_338;
  string *local_2f8;
  undefined1 local_2e6;
  undefined1 local_2e5;
  undefined1 local_2e4;
  undefined1 local_2e3;
  ushort local_2e2;
  undefined2 local_2e0;
  ushort local_2de;
  undefined2 local_2dc;
  undefined2 local_2da;
  undefined2 local_2d8;
  undefined2 local_2d6;
  undefined2 local_2d4;
  ushort local_2d2;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  uint local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  uint local_2b0;
  uint local_2ac;
  undefined4 local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  undefined4 local_288;
  uint local_284;
  uint local_280;
  undefined4 local_27c;
  uint local_278 [2];
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  ulong local_258;
  ulong local_250;
  ulong local_248;
  long local_240;
  string *local_238;
  long local_230;
  void *local_228;
  int local_220;
  int local_21c;
  uint local_218;
  void *local_210;
  int local_208;
  int local_204;
  uint local_200;
  ulong *local_1f8;
  ulong *local_1f0;
  ulong *local_1e8;
  ulong *local_1e0;
  ulong *local_1d8;
  ulong *local_1d0;
  char *local_1c8;
  string **local_1c0;
  undefined1 local_1b8;
  undefined1 local_1b7;
  undefined1 auStack_1b0 [8];
  undefined4 local_1a8 [2];
  _Rb_tree_node_base *local_1a0;
  undefined4 *local_198;
  undefined4 *local_190;
  long local_188;
  undefined1 auStack_180 [8];
  undefined4 local_178 [2];
  _Rb_tree_node_base *local_170;
  undefined4 *local_168;
  undefined4 *local_160;
  long local_158;
  string *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  string *local_128;
  string *local_120;
  uint local_118;
  undefined4 local_114;
  string local_110;
  undefined1 local_10f;
  string *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_80 = (ulong)local_80._2_6_ << 0x10;
  plVar40 = (long *)param_1[1];
  lVar10 = (**(code **)(*plVar40 + 0x40))(plVar40);
  lVar37 = plVar40[1];
  lVar11 = *param_2;
  lVar38 = plVar40[3];
  local_120 = (string *)0x130b598;
  local_10f = 1;
  local_110 = (string)0x3;
  local_80 = CONCAT62(local_80._2_6_,0x101);
  uVar12 = FUN_00f73be4(lVar11,(string *)&local_120,3,0,0,(allocator *)&local_90,0xffffffff,0);
  uVar7 = FUN_00fc3154(param_1,uVar12);
  lVar46 = param_1[1];
  local_198 = local_1a8;
  *(undefined4 *)((long)param_1 + 0x54) = uVar7;
  local_218 = 0;
  local_228 = (void *)0x0;
  local_220 = 0;
  local_21c = 0;
  local_200 = 0;
  local_210 = (void *)0x0;
  local_208 = 0;
  local_204 = 0;
  local_1a8[0] = 0;
  local_1a0 = (_Rb_tree_node_base *)0x0;
  local_188 = 0;
  local_190 = local_198;
  __n = strlen("\x7fELF");
  puVar27 = *(undefined1 **)(lVar46 + 0x10);
  puVar13 = *(undefined1 **)(lVar46 + 0x18);
  if ((ulong)((long)puVar27 - (long)puVar13) < __n) {
    FUN_0101f278(lVar46,&DAT_0130b430,__n);
    lVar46 = param_1[1];
    puVar13 = *(undefined1 **)(lVar46 + 0x18);
    puVar27 = *(undefined1 **)(lVar46 + 0x10);
  }
  else if (__n != 0) {
    memcpy(puVar13,&DAT_0130b430,__n);
    *(size_t *)(lVar46 + 0x18) = *(long *)(lVar46 + 0x18) + __n;
    lVar46 = param_1[1];
    puVar13 = *(undefined1 **)(lVar46 + 0x18);
    puVar27 = *(undefined1 **)(lVar46 + 0x10);
  }
  uVar21 = 2;
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0) {
    uVar21 = 1;
  }
  if (puVar13 < puVar27) {
    *(undefined1 **)(lVar46 + 0x18) = puVar13 + 1;
    *puVar13 = uVar21;
  }
  else {
    FUN_0101f140(lVar46);
  }
  lVar46 = param_1[1];
  puVar13 = *(undefined1 **)(lVar46 + 0x18);
  uVar21 = 2;
  if ((int)param_1[2] == 1) {
    uVar21 = 1;
  }
  if (puVar13 < *(undefined1 **)(lVar46 + 0x10)) {
    *(undefined1 **)(lVar46 + 0x18) = puVar13 + 1;
    *puVar13 = uVar21;
  }
  else {
    FUN_0101f140();
  }
  lVar46 = param_1[1];
  puVar13 = *(undefined1 **)(lVar46 + 0x18);
  if (puVar13 < *(undefined1 **)(lVar46 + 0x10)) {
    *(undefined1 **)(lVar46 + 0x18) = puVar13 + 1;
    *puVar13 = 1;
  }
  else {
    FUN_0101f140(lVar46,1);
  }
  lVar46 = param_1[1];
  puVar13 = *(undefined1 **)(lVar46 + 0x18);
  uVar21 = *(undefined1 *)(*(long *)(*param_1 + 8) + 8);
  if (puVar13 < *(undefined1 **)(lVar46 + 0x10)) {
    *(undefined1 **)(lVar46 + 0x18) = puVar13 + 1;
    *puVar13 = uVar21;
  }
  else {
    FUN_0101f140();
  }
  lVar46 = param_1[1];
  puVar13 = *(undefined1 **)(lVar46 + 0x18);
  if (puVar13 < *(undefined1 **)(lVar46 + 0x10)) {
    *(undefined1 **)(lVar46 + 0x18) = puVar13 + 1;
    *puVar13 = 0;
  }
  else {
    FUN_0101f140(lVar46,0);
  }
  FUN_01020b34(param_1[1],7);
  local_2e0 = 0x100;
  if ((int)param_1[2] - 1U < 2) {
    local_2e0 = 1;
  }
  FUN_0101f278(param_1[1],&local_2e0,2);
  local_2de = *(ushort *)(*(long *)(*param_1 + 8) + 10);
  if (1 < (int)param_1[2] - 1U) {
    local_2de = local_2de >> 8 | local_2de << 8;
  }
  FUN_0101f278(param_1[1],&local_2de,2);
  local_2d0 = 0x1000000;
  if ((int)param_1[2] - 1U < 2) {
    local_2d0 = 1;
  }
  FUN_0101f278(param_1[1],&local_2d0,4);
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    local_2cc = 0;
    FUN_0101f278(param_1[1],&local_2cc,4);
  }
  else {
    local_270 = 0;
    FUN_0101f278(param_1[1],&local_270,8);
  }
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    local_2c8 = 0;
    FUN_0101f278(param_1[1],&local_2c8,4);
  }
  else {
    local_268 = 0;
    FUN_0101f278(param_1[1],&local_268,8);
  }
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
    local_2c4 = 0;
    FUN_0101f278(param_1[1],&local_2c4,4);
  }
  else {
    local_260 = 0;
    FUN_0101f278(param_1[1],&local_260,8);
  }
  uVar39 = *(uint *)(param_2 + 0x3c);
  uVar52 = (uVar39 & 0xff00ff00) >> 8 | (uVar39 & 0xff00ff) << 8;
  local_2c0 = uVar52 >> 0x10 | uVar52 << 0x10;
  if ((int)param_1[2] - 1U < 2) {
    local_2c0 = uVar39;
  }
  FUN_0101f278(param_1[1],&local_2c0,4);
  bVar5 = (*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0;
  uVar32 = 0x40;
  if (bVar5) {
    uVar32 = 0x34;
  }
  local_2dc = 0x4000;
  if (bVar5) {
    local_2dc = 0x3400;
  }
  if ((int)param_1[2] - 1U < 2) {
    local_2dc = uVar32;
  }
  FUN_0101f278(param_1[1],&local_2dc,2);
  local_2da = 0;
  FUN_0101f278(param_1[1],&local_2da,2);
  local_2d8 = 0;
  FUN_0101f278(param_1[1],&local_2d8,2);
  bVar5 = (*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0;
  uVar32 = 0x40;
  if (bVar5) {
    uVar32 = 0x28;
  }
  local_2d6 = 0x4000;
  if (bVar5) {
    local_2d6 = 0x2800;
  }
  if ((int)param_1[2] - 1U < 2) {
    local_2d6 = uVar32;
  }
  FUN_0101f278(param_1[1],&local_2d6,2);
  local_2d4 = 0;
  FUN_0101f278(param_1[1],&local_2d4,2);
  uVar39 = *(uint *)((long)param_1 + 0x54);
  local_2d2 = (ushort)uVar39;
  if (1 < (int)param_1[2] - 1U) {
    local_2d2 = (ushort)((uVar39 & 0xff) << 8) | (ushort)(uVar39 >> 8) & 0xff;
  }
  plVar40 = param_1 + 1;
  FUN_0101f278(param_1[1],&local_2d2,2);
  local_178[0] = 0;
  local_170 = (_Rb_tree_node_base *)0x0;
  local_158 = 0;
  puVar41 = (undefined8 *)param_2[4];
  puVar50 = (undefined8 *)param_2[5];
  local_168 = local_178;
  local_1f8 = (ulong *)0x0;
  local_1f0 = (ulong *)0x0;
  local_1e8 = (ulong *)0x0;
  local_1e0 = (ulong *)0x0;
  local_1d8 = (ulong *)0x0;
  local_1d0 = (ulong *)0x0;
  local_160 = local_168;
  if (puVar41 != puVar50) {
    do {
      psVar53 = (string *)*puVar41;
      if ((int)param_1[3] == 1) {
        cVar6 = FUN_00fc117c(psVar53);
        if (cVar6 == '\0') goto LAB_00fc755c;
      }
      else if (((int)param_1[3] != 2) || (cVar6 = FUN_00fc117c(psVar53), cVar6 != '\0')) {
LAB_00fc755c:
        FUN_00fc12b0(plVar40,*(undefined4 *)(psVar53 + 0x18));
        plVar44 = (long *)param_1[1];
        lVar46 = (**(code **)(*plVar44 + 0x40))(plVar44);
        lVar47 = plVar44[1];
        lVar51 = plVar44[3];
        lVar33 = *param_2;
        psVar45 = *(string **)(psVar53 + 0xb8);
        __s1 = *(void **)(psVar53 + 0x98);
        lVar30 = *(long *)(lVar33 + 0x10);
        uVar35 = *(ulong *)(psVar53 + 0xa0);
        if (((*(int *)(lVar30 + 0x18c) == 0) ||
            ((uVar35 < 7 || (iVar9 = memcmp(__s1,".debug_",7), iVar9 != 0)))) ||
           ((uVar35 == 0xc && (iVar9 = memcmp(__s1,".debug_frame",0xc), iVar9 == 0)))) {
          FUN_00f63130(param_2,param_1[1],psVar53,param_3);
        }
        else {
          local_120 = &local_110;
          local_150 = (string *)&PTR_LAB_013968c0;
          local_114 = 0x80;
          local_130 = 1;
          local_118 = 0;
          local_138 = 0;
          local_140 = 0;
          local_148 = 0;
          local_128 = (string *)&local_120;
          FUN_0101efd8(&local_150,0,0,0);
          FUN_00f63130(param_2,&local_150,psVar53,param_3);
          local_88 = 0x8000000000;
          local_90 = (string *)&local_80;
          std::vector<unsigned_short,std::allocator<unsigned_short>>::
          _M_range_insert<unsigned_short_const*>
                    (&local_258,local_120,local_118,(allocator *)&local_90,6);
          uVar39 = local_118;
          uVar49 = local_258 & 0xfffffffffffffffe;
          local_258 = uVar49 != 0 | uVar49;
          if (uVar49 == 0) {
            uVar49 = (ulong)local_118;
            uVar52 = *(uint *)(psVar53 + 0x18);
            if (*(int *)(lVar30 + 0x18c) == 2) {
              if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
                if ((local_88 & 0xffffffff) + 0x18 < uVar49) {
                  local_2b4 = 0x1000000;
                  if ((int)param_1[2] - 1U < 2) {
                    local_2b4 = 1;
                  }
                  FUN_0101f278(param_1[1],&local_2b4,4);
                  uVar3 = (uVar39 & 0xff00ff00) >> 8 | (uVar39 & 0xff00ff) << 8;
                  local_2b0 = uVar3 >> 0x10 | uVar3 << 0x10;
                  if ((int)param_1[2] - 1U < 2) {
                    local_2b0 = uVar39;
                  }
                  FUN_0101f278(param_1[1],&local_2b0,4);
                  uVar39 = (uVar52 & 0xff00ff00) >> 8 | (uVar52 & 0xff00ff) << 8;
                  local_2ac = uVar39 >> 0x10 | uVar39 << 0x10;
                  if ((int)param_1[2] - 1U < 2) {
                    local_2ac = uVar52;
                  }
                  FUN_0101f278(param_1[1],&local_2ac,4);
                  goto LAB_00fc8fe8;
                }
              }
              else if ((local_88 & 0xffffffff) + 0xc < uVar49) {
                local_2bc = 0x1000000;
                if ((int)param_1[2] - 1U < 2) {
                  local_2bc = 1;
                }
                FUN_0101f278(param_1[1],&local_2bc,4);
                local_2b8 = 0;
                FUN_0101f278(param_1[1],&local_2b8,4);
                uVar35 = (uVar49 & 0xff00ff00ff00ff00) >> 8 | (uVar49 & 0xff00ff00ff00ff) << 8;
                local_250 = (uVar35 >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10) << 0x20;
                if ((int)param_1[2] - 1U < 2) {
                  local_250 = uVar49;
                }
                FUN_0101f278(param_1[1],&local_250,8);
                uVar49 = (ulong)uVar52;
                uVar35 = (uVar49 & 0xff00ff00ff00ff00) >> 8 | (uVar49 & 0xff00ff00ff00ff) << 8;
                local_248 = (uVar35 >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10) << 0x20;
                if ((int)param_1[2] - 1U < 2) {
                  local_248 = uVar49;
                }
                FUN_0101f278(param_1[1],&local_248,8);
LAB_00fc8fe8:
                *(uint *)(psVar53 + 0xac) = *(uint *)(psVar53 + 0xac) | 0x800;
                goto LAB_00fc8ff4;
              }
LAB_00fc90c4:
              FUN_0101f278(param_1[1],local_120,uVar49);
              goto LAB_00fc8b5c;
            }
            if (uVar49 <= (local_88 & 0xffffffff) + 0xc) goto LAB_00fc90c4;
            lVar30 = param_1[1];
            if ((ulong)(*(long *)(lVar30 + 0x10) - (long)*(undefined4 **)(lVar30 + 0x18)) < 4) {
              FUN_0101f278(lVar30,&DAT_0130b5a8,4);
            }
            else {
              **(undefined4 **)(lVar30 + 0x18) = 0x42494c5a;
              *(long *)(lVar30 + 0x18) = *(long *)(lVar30 + 0x18) + 4;
            }
            uVar49 = (uVar49 & 0xff00ff00ff00ff00) >> 8 | (uVar49 & 0xff00ff00ff00ff) << 8;
            local_240 = (uVar49 >> 0x10 | (uVar49 & 0xffff0000ffff) << 0x10) << 0x20;
            FUN_0101f278(param_1[1],&local_240,8);
            local_238 = (string *)((long)__s1 + 1);
            local_230 = uVar35 - 1;
            local_1b7 = 5;
            local_1c8 = ".z";
            local_1c0 = &local_238;
            local_1b8 = 3;
            FUN_01010fb4(&local_258,&local_1c8);
            FUN_00f73498(lVar33,psVar53,local_258,*(undefined8 *)(local_258 - 0x18));
            if ((undefined8 *)(local_258 - 0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_00fc1268((undefined8 *)(local_258 - 0x18),local_278);
            }
LAB_00fc8ff4:
            FUN_0101f278(param_1[1],local_90,(undefined4)local_88);
            if (local_90 != (string *)&local_80) goto LAB_00fc8b6c;
          }
          else {
            local_238 = (string *)(uVar49 | 1);
            local_258 = 0;
            FUN_00e6525c(&local_1c8,&local_238,local_278);
            if ((long *)((ulong)local_238 & 0xfffffffffffffffe) != (long *)0x0) {
              (**(code **)(*(long *)((ulong)local_238 & 0xfffffffffffffffe) + 8))();
            }
            FUN_0101f278(param_1[1],local_120,local_118);
            if ((long *)(local_258 & 0xfffffffffffffffe) != (long *)0x0) {
              (**(code **)(*(long *)(local_258 & 0xfffffffffffffffe) + 8))();
            }
LAB_00fc8b5c:
            if (local_90 != (string *)&local_80) {
LAB_00fc8b6c:
              free(local_90);
            }
          }
          local_150 = (string *)&DAT_013b0710;
          FUN_0101eec8(&local_150);
          if (local_120 != &local_110) {
            free(local_120);
          }
        }
        plVar44 = (long *)param_1[1];
        lVar30 = (**(code **)(*plVar44 + 0x40))(plVar44);
        lVar33 = plVar44[3];
        lVar28 = plVar44[1];
        local_90 = psVar53;
        plVar44 = (long *)FUN_00fc5628(auStack_180,(allocator *)&local_90);
        *plVar44 = lVar46 + (lVar51 - lVar47);
        plVar44[1] = lVar30 + (lVar33 - lVar28);
        lVar30 = *param_1;
        uVar39 = *(uint *)(lVar30 + 0x20);
        lVar46 = *(long *)(lVar30 + 0x10);
        uVar52 = (uint)psVar53;
        local_120 = psVar53;
        if (uVar39 == 0) {
LAB_00fc9448:
          uVar39 = uVar39 * 2;
LAB_00fc944c:
          FUN_00fc6cec(lVar30 + 0x10,uVar39);
          FUN_00fc6c40(lVar30 + 0x10,(string *)&local_120,(allocator *)&local_90);
          iVar9 = *(int *)(lVar30 + 0x18) + 1;
          psVar29 = local_90;
LAB_00fc9474:
          *(int *)(lVar30 + 0x18) = iVar9;
          if (*(long *)psVar29 != -8) {
            *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + -1;
          }
          *(string **)psVar29 = local_120;
          psVar34 = (string *)0x0;
          *(undefined8 *)(psVar29 + 8) = 0;
          *(undefined8 *)(psVar29 + 0x10) = 0;
          *(undefined8 *)(psVar29 + 0x18) = 0;
        }
        else {
          uVar35 = (ulong)(((uint)((ulong)psVar53 >> 4) & 0xfffffff ^ uVar52 >> 9) & uVar39 - 1);
          psVar26 = (string *)(lVar46 + uVar35 * 0x20);
          psVar34 = *(string **)(lVar46 + uVar35 * 0x20);
          if (psVar53 != psVar34) {
            if (psVar34 == (string *)&DAT_fffffffffffffff8) {
LAB_00fc929c:
              psVar29 = psVar26;
            }
            else {
              iVar9 = 1;
              psVar29 = (string *)0x0;
              do {
                if ((psVar29 == (string *)0x0) && (psVar34 == (string *)&DAT_fffffffffffffff0)) {
                  psVar29 = psVar26;
                }
                uVar3 = (int)uVar35 + iVar9;
                iVar9 = iVar9 + 1;
                uVar35 = (ulong)(uVar3 & uVar39 - 1);
                psVar26 = (string *)(lVar46 + uVar35 * 0x20);
                psVar34 = *(string **)(lVar46 + uVar35 * 0x20);
                if (psVar53 == psVar34) goto LAB_00fc764c;
              } while (psVar34 != (string *)&DAT_fffffffffffffff8);
              if (psVar29 == (string *)0x0) goto LAB_00fc929c;
            }
            iVar9 = *(int *)(lVar30 + 0x18) + 1;
            if (uVar39 * 3 <= (uint)(iVar9 * 4)) goto LAB_00fc9448;
            if ((uVar39 - *(int *)(lVar30 + 0x1c)) - iVar9 <= uVar39 >> 3) goto LAB_00fc944c;
            goto LAB_00fc9474;
          }
LAB_00fc764c:
          psVar34 = (string *)0x0;
          if (*(long *)(psVar26 + 8) != *(long *)(psVar26 + 0x10)) {
            pcVar48 = *(char **)(psVar53 + 0x98);
            uVar35 = *(ulong *)(psVar53 + 0xa0);
            if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 1) == 0) {
              pcVar22 = ".rel";
            }
            else {
              pcVar22 = ".rela";
            }
            std::string::string((string *)&local_120,pcVar22,(allocator *)&local_90);
            std::string::append((string *)&local_120,pcVar48,uVar35);
            bVar2 = *(byte *)(*(long *)(*param_1 + 8) + 0xc);
            if ((bVar2 & 1) == 0) {
              uVar7 = 0x10;
              if ((bVar2 & 2) == 0) {
                uVar7 = 8;
              }
            }
            else {
              uVar7 = 0x18;
              if ((bVar2 & 2) == 0) {
                uVar7 = 0xc;
              }
            }
            local_80 = CONCAT62(local_80._2_6_,0x104);
            uVar25 = 4;
            if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 1) == 0) {
              uVar25 = 9;
            }
            local_90 = (string *)&local_120;
            psVar34 = (string *)
                      FUN_00f72864(lVar11,(allocator *)&local_90,uVar25,
                                   *(uint *)(psVar53 + 0xac) & 0x200,uVar7,
                                   *(undefined8 *)(psVar53 + 0xb8),psVar53);
            uVar7 = 8;
            if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0) {
              uVar7 = 4;
            }
            *(undefined4 *)(psVar34 + 0x18) = uVar7;
            if ((allocator *)(local_120 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              psVar26 = local_120 + -8;
              do {
                iVar9 = *(int *)psVar26;
                cVar6 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(psVar26,0x10);
                if (bVar5) {
                  *(int *)psVar26 = iVar9 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              if (iVar9 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_120 + -0x18));
              }
            }
          }
        }
        local_150 = psVar34;
        if (psVar45 != (string *)0x0) {
          FUN_00f65654(param_2,psVar45,0);
          local_120 = psVar45;
          cVar6 = FUN_00fc31e8(&local_228,(string *)&local_120,(allocator *)&local_90);
          if (cVar6 == '\0') {
            iVar9 = local_220 + 1;
            if ((uint)(iVar9 * 4) < local_218 * 3) {
              uVar39 = local_218;
              if ((local_218 - local_21c) - iVar9 <= local_218 >> 3) goto LAB_00fc92dc;
            }
            else {
              uVar39 = local_218 * 2;
LAB_00fc92dc:
              FUN_00954c04(&local_228,uVar39);
              FUN_00fc31e8(&local_228,(string *)&local_120,(allocator *)&local_90);
              iVar9 = local_220 + 1;
            }
            if (*(long *)local_90 == -8) {
              *(string **)local_90 = local_120;
            }
            else {
              local_21c = local_21c + -1;
              *(string **)local_90 = local_120;
            }
            *(undefined4 *)(local_90 + 8) = 0;
            local_220 = iVar9;
LAB_00fc8d04:
            psVar26 = local_90;
            local_90 = (string *)FUN_00f72abc(lVar11,psVar45);
            uVar7 = FUN_00fc3154(param_1,local_90);
            *(undefined4 *)(psVar26 + 8) = uVar7;
            *(undefined4 *)(local_90 + 0x18) = 4;
            if (local_1f0 == local_1e8) {
              FUN_00fc3bf4(&local_1f8,(allocator *)&local_90);
            }
            else {
              if (local_1f0 != (ulong *)0x0) {
                *local_1f0 = (ulong)local_90;
              }
              local_1f0 = local_1f0 + 1;
            }
          }
          else if (*(int *)(local_90 + 8) == 0) goto LAB_00fc8d04;
          if (local_1a0 == (_Rb_tree_node_base *)0x0) {
            p_Var15 = (_Rb_tree_node_base *)local_1a8;
LAB_00fc8640:
            p_Var17 = operator_new(0x40);
            p_Var36 = p_Var17 + 0x28;
            *(string **)(p_Var17 + 0x20) = psVar45;
            *(undefined8 *)(p_Var17 + 0x28) = 0;
            *(undefined8 *)(p_Var17 + 0x30) = 0;
            *(undefined8 *)(p_Var17 + 0x38) = 0;
            auVar54 = FUN_00fc68c4(auStack_1b0,p_Var15,p_Var17 + 0x20);
            p_Var15 = auVar54._8_8_;
            if (p_Var15 == (_Rb_tree_node_base *)0x0) {
              if (*(void **)(p_Var17 + 0x28) != (void *)0x0) {
                operator_delete(*(void **)(p_Var17 + 0x28));
              }
              p_Var36 = (_Rb_tree_node_base *)(auVar54._0_8_ + 0x28);
              operator_delete(p_Var17);
            }
            else {
              if ((auVar54._0_8_ == 0) && ((_Rb_tree_node_base *)local_1a8 != p_Var15)) {
                bVar5 = *(ulong *)(p_Var17 + 0x20) < *(ulong *)(p_Var15 + 0x20);
              }
              else {
                bVar5 = true;
              }
              std::_Rb_tree_insert_and_rebalance
                        (bVar5,p_Var17,p_Var15,(_Rb_tree_node_base *)local_1a8);
              local_188 = local_188 + 1;
            }
          }
          else {
            p_Var36 = local_1a0;
            p_Var15 = (_Rb_tree_node_base *)local_1a8;
            do {
              while (p_Var17 = p_Var36, *(string **)(p_Var17 + 0x20) < psVar45) {
                p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
                if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
                goto LAB_00fc77b0;
              }
              p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
              p_Var15 = p_Var17;
            } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fc77b0:
            if ((p_Var15 == (_Rb_tree_node_base *)local_1a8) ||
               (p_Var36 = p_Var15 + 0x28, psVar45 < *(string **)(p_Var15 + 0x20)))
            goto LAB_00fc8640;
          }
          puVar14 = *(undefined8 **)(p_Var36 + 8);
          if (puVar14 == *(undefined8 **)(p_Var36 + 0x10)) {
            local_90 = psVar53;
            FUN_00fc6b64(p_Var36,(allocator *)&local_90);
          }
          else {
            lVar46 = 0;
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = psVar53;
              lVar46 = *(long *)(p_Var36 + 8);
            }
            *(long *)(p_Var36 + 8) = lVar46 + 8;
            local_90 = psVar53;
          }
          if (local_150 != (string *)0x0) {
            local_90 = local_150;
            puVar14 = *(undefined8 **)(p_Var36 + 8);
            if (puVar14 == *(undefined8 **)(p_Var36 + 0x10)) {
              FUN_00fc6b64(p_Var36,(allocator *)&local_90);
            }
            else {
              lVar46 = 0;
              if (puVar14 != (undefined8 *)0x0) {
                *puVar14 = local_150;
                lVar46 = *(long *)(p_Var36 + 8);
              }
              *(long *)(p_Var36 + 8) = lVar46 + 8;
            }
          }
        }
        if (local_200 == 0) {
LAB_00fc9374:
          FUN_00fc6ed4(&local_210,local_200 * 2);
          if (local_200 == 0) {
LAB_00fc938c:
            local_208 = local_208 + 1;
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xfc93a4);
            (*pcVar4)();
          }
          uVar35 = (ulong)((uVar52 >> 4 ^ uVar52 >> 9) & local_200 - 1);
          plVar43 = (long *)((long)local_210 + uVar35 * 0x10);
          psVar45 = *(string **)((long)local_210 + uVar35 * 0x10);
          if ((psVar53 != psVar45) && (psVar45 != (string *)&DAT_fffffffffffffff8)) {
            iVar9 = 1;
            plVar44 = (long *)0x0;
            do {
              if ((plVar44 == (long *)0x0) && (psVar45 == (string *)&DAT_fffffffffffffff0)) {
                plVar44 = plVar43;
              }
              uVar39 = (int)uVar35 + iVar9;
              iVar9 = iVar9 + 1;
              uVar35 = (ulong)(uVar39 & local_200 - 1);
              plVar43 = (long *)((long)local_210 + uVar35 * 0x10);
              psVar45 = *(string **)((long)local_210 + uVar35 * 0x10);
              if (psVar53 == psVar45) goto LAB_00fc9368;
            } while (psVar45 != (string *)&DAT_fffffffffffffff8);
            if (plVar44 != (long *)0x0) {
              iVar9 = local_208 + 1;
              goto LAB_00fc926c;
            }
          }
LAB_00fc9368:
          plVar44 = plVar43;
          iVar9 = local_208 + 1;
LAB_00fc926c:
          if (*plVar44 != -8) {
            local_204 = local_204 + -1;
          }
          *plVar44 = (long)psVar53;
          *(undefined4 *)(plVar44 + 1) = 0;
          local_208 = iVar9;
        }
        else {
          uVar39 = uVar52 >> 4 ^ uVar52 >> 9;
          uVar35 = (ulong)(uVar39 & local_200 - 1);
          plVar44 = (long *)((long)local_210 + uVar35 * 0x10);
          psVar45 = *(string **)((long)local_210 + uVar35 * 0x10);
          if (psVar53 != psVar45) {
            if (psVar45 != (string *)&DAT_fffffffffffffff8) {
              iVar9 = 1;
              plVar43 = (long *)0x0;
              do {
                if ((plVar43 == (long *)0x0) && (psVar45 == (string *)&DAT_fffffffffffffff0)) {
                  plVar43 = plVar44;
                }
                uVar3 = (int)uVar35 + iVar9;
                iVar9 = iVar9 + 1;
                uVar35 = (ulong)(uVar3 & local_200 - 1);
                plVar44 = (long *)((long)local_210 + uVar35 * 0x10);
                psVar45 = *(string **)((long)local_210 + uVar35 * 0x10);
                if (psVar53 == psVar45) goto LAB_00fc785c;
              } while (psVar45 != (string *)&DAT_fffffffffffffff8);
              if (plVar43 != (long *)0x0) {
                plVar44 = plVar43;
              }
            }
            iVar9 = local_208 + 1;
            if (local_200 * 3 <= (uint)(iVar9 * 4)) goto LAB_00fc9374;
            if ((local_200 - local_204) - iVar9 <= local_200 >> 3) {
              FUN_00fc6ed4(&local_210);
              if (local_200 == 0) goto LAB_00fc938c;
              uVar35 = (ulong)(uVar39 & local_200 - 1);
              plVar43 = (long *)((long)local_210 + uVar35 * 0x10);
              psVar45 = *(string **)((long)local_210 + uVar35 * 0x10);
              if ((psVar53 != psVar45) && (psVar45 != (string *)&DAT_fffffffffffffff8)) {
                iVar9 = 1;
                plVar44 = (long *)0x0;
                do {
                  if ((plVar44 == (long *)0x0) && (psVar45 == (string *)&DAT_fffffffffffffff0)) {
                    plVar44 = plVar43;
                  }
                  uVar39 = (int)uVar35 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar35 = (ulong)(uVar39 & local_200 - 1);
                  plVar43 = (long *)((long)local_210 + uVar35 * 0x10);
                  psVar45 = *(string **)((long)local_210 + uVar35 * 0x10);
                  if (psVar53 == psVar45) goto LAB_00fc9368;
                } while (psVar45 != (string *)&DAT_fffffffffffffff8);
                if (plVar44 != (long *)0x0) {
                  iVar9 = local_208 + 1;
                  goto LAB_00fc926c;
                }
              }
              goto LAB_00fc9368;
            }
            goto LAB_00fc926c;
          }
        }
LAB_00fc785c:
        uVar7 = FUN_00fc3154(param_1,psVar53);
        *(undefined4 *)(plVar44 + 1) = uVar7;
        if (local_150 != (string *)0x0) {
          local_90 = local_150;
          lVar46 = FUN_00fc3cd0(&local_210,(allocator *)&local_90);
          uVar7 = FUN_00fc3154(param_1,local_150);
          *(undefined4 *)(lVar46 + 8) = uVar7;
          if (local_1d8 == local_1d0) {
            FUN_00fc3bf4(&local_1e0,&local_150);
          }
          else {
            if (local_1d8 != (ulong *)0x0) {
              *local_1d8 = (ulong)local_150;
            }
            local_1d8 = local_1d8 + 1;
          }
        }
        (**(code **)(**(long **)(*param_1 + 8) + 0x30))(*(long **)(*param_1 + 8),lVar11,psVar53);
      }
      puVar41 = puVar41 + 1;
    } while (puVar50 != puVar41);
  }
  if (param_2[0x109] == param_2[0x10a]) {
    local_338 = (string *)0x0;
  }
  else {
    local_90 = (string *)0x130b5b0;
    local_80 = CONCAT62(local_80._2_6_,0x100);
    local_110 = (string)0x1;
    local_80 = CONCAT71(local_80._1_7_,3);
    local_10f = 1;
    local_338 = (string *)
                FUN_00f73be4(lVar11,(allocator *)&local_90,0x6fff4c02,0x80000000,0x10,
                             (string *)&local_120,0xffffffff,0);
    local_90 = local_338;
    lVar46 = FUN_00fc3cd0(&local_210,(allocator *)&local_90);
    uVar7 = FUN_00fc3154(param_1,local_338);
    *(undefined4 *)(lVar46 + 8) = uVar7;
  }
  puVar19 = local_1f0;
  if (local_1f8 != local_1f0) {
    puVar23 = local_1f8;
    do {
      uVar35 = *puVar23;
      FUN_00fc12b0(plVar40,*(undefined4 *)(uVar35 + 0x18));
      plVar44 = (long *)param_1[1];
      lVar46 = (**(code **)(*plVar44 + 0x40))(plVar44);
      lVar33 = plVar44[1];
      lVar30 = plVar44[3];
      local_2a8 = 0x1000000;
      if ((int)param_1[2] - 1U < 2) {
        local_2a8 = 1;
      }
      uVar49 = *(ulong *)(uVar35 + 0xb8);
      FUN_0101f278(param_1[1],&local_2a8,4);
      p_Var15 = local_1a0;
      p_Var36 = (_Rb_tree_node_base *)local_1a8;
      if (local_1a0 == (_Rb_tree_node_base *)0x0) {
LAB_00fc7a44:
        p_Var15 = operator_new(0x40);
        *(ulong *)(p_Var15 + 0x20) = uVar49;
        *(undefined8 *)(p_Var15 + 0x28) = 0;
        *(undefined8 *)(p_Var15 + 0x30) = 0;
        *(undefined8 *)(p_Var15 + 0x38) = 0;
        auVar54 = FUN_00fc68c4(auStack_1b0,p_Var36,p_Var15 + 0x20);
        p_Var17 = auVar54._8_8_;
        p_Var36 = auVar54._0_8_;
        if (p_Var17 == (_Rb_tree_node_base *)0x0) {
          if (*(void **)(p_Var15 + 0x28) != (void *)0x0) {
            operator_delete(*(void **)(p_Var15 + 0x28));
          }
          operator_delete(p_Var15);
        }
        else {
          if ((p_Var36 == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)local_1a8 != p_Var17)
             ) {
            bVar5 = *(ulong *)(p_Var15 + 0x20) < *(ulong *)(p_Var17 + 0x20);
          }
          else {
            bVar5 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar5,p_Var15,p_Var17,(_Rb_tree_node_base *)local_1a8);
          local_188 = local_188 + 1;
          p_Var36 = p_Var15;
        }
      }
      else {
        do {
          while (p_Var17 = p_Var15, *(ulong *)(p_Var17 + 0x20) < uVar49) {
            p_Var15 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00fc7a30;
          }
          p_Var15 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
          p_Var36 = p_Var17;
        } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fc7a30:
        if ((p_Var36 == (_Rb_tree_node_base *)local_1a8) || (uVar49 < *(ulong *)(p_Var36 + 0x20)))
        goto LAB_00fc7a44;
      }
      puVar31 = *(ulong **)(p_Var36 + 0x28);
      puVar42 = *(ulong **)(p_Var36 + 0x30);
      while (puVar31 != puVar42) {
        uVar39 = 0;
        uVar49 = *puVar31;
        if (local_200 != 0) {
          uVar16 = (ulong)(((uint)(uVar49 >> 4) & 0xfffffff ^ (uint)uVar49 >> 9) & local_200 - 1);
          lVar47 = uVar16 * 0x10;
          if (uVar49 == *(ulong *)((long)local_210 + lVar47)) {
LAB_00fc7b00:
            uVar39 = *(uint *)((long)local_210 + lVar47 + 8);
          }
          else if (*(ulong *)((long)local_210 + lVar47) != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar39 = (int)uVar16 + iVar9;
              iVar9 = iVar9 + 1;
              uVar16 = (ulong)(uVar39 & local_200 - 1);
              lVar47 = uVar16 * 0x10;
              if (uVar49 == *(ulong *)((long)local_210 + lVar47)) goto LAB_00fc7b00;
            } while (*(ulong *)((long)local_210 + lVar47) != 0xfffffffffffffff8);
            uVar39 = 0;
          }
        }
        puVar31 = puVar31 + 1;
        uVar52 = (uVar39 & 0xff00ff00) >> 8 | (uVar39 & 0xff00ff) << 8;
        local_2a4 = uVar52 >> 0x10 | uVar52 << 0x10;
        if ((int)param_1[2] - 1U < 2) {
          local_2a4 = uVar39;
        }
        FUN_0101f278(param_1[1],&local_2a4,4);
      }
      plVar44 = (long *)param_1[1];
      p_Var15 = (_Rb_tree_node_base *)local_178;
      lVar47 = (**(code **)(*plVar44 + 0x40))(plVar44);
      lVar51 = plVar44[3];
      lVar28 = plVar44[1];
      p_Var36 = local_170;
      if (local_170 == (_Rb_tree_node_base *)0x0) {
LAB_00fc7b9c:
        p_Var17 = operator_new(0x38);
        p_Var36 = p_Var17 + 0x28;
        *(ulong *)(p_Var17 + 0x20) = uVar35;
        *(undefined8 *)(p_Var17 + 0x28) = 0;
        *(undefined8 *)(p_Var17 + 0x30) = 0;
        auVar54 = FUN_00fc5388(auStack_180,p_Var15,p_Var17 + 0x20);
        p_Var15 = auVar54._8_8_;
        if (p_Var15 == (_Rb_tree_node_base *)0x0) {
          p_Var36 = (_Rb_tree_node_base *)(auVar54._0_8_ + 0x28);
          operator_delete(p_Var17);
        }
        else {
          if ((auVar54._0_8_ == 0) && ((_Rb_tree_node_base *)local_178 != p_Var15)) {
            bVar5 = *(ulong *)(p_Var17 + 0x20) < *(ulong *)(p_Var15 + 0x20);
          }
          else {
            bVar5 = true;
          }
          std::_Rb_tree_insert_and_rebalance(bVar5,p_Var17,p_Var15,(_Rb_tree_node_base *)local_178);
          local_158 = local_158 + 1;
        }
      }
      else {
        do {
          while (p_Var17 = p_Var36, *(ulong *)(p_Var17 + 0x20) < uVar35) {
            p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
            if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
            goto LAB_00fc7b80;
          }
          p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
          p_Var15 = p_Var17;
        } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fc7b80:
        if ((p_Var15 == (_Rb_tree_node_base *)local_178) ||
           (p_Var36 = p_Var15 + 0x28, uVar35 < *(ulong *)(p_Var15 + 0x20))) goto LAB_00fc7b9c;
      }
      puVar23 = puVar23 + 1;
      *(long *)p_Var36 = lVar46 + (lVar30 - lVar33);
      *(long *)(p_Var36 + 8) = lVar47 + (lVar51 - lVar28);
    } while (puVar19 != puVar23);
  }
  if ((int)param_1[3] == 2) {
    FUN_00fa4448(param_1 + 4);
  }
  else {
    if (*(char *)(*param_1 + 0x40) != '\0') {
      local_120 = (string *)0x130b210;
      local_10f = 1;
      local_110 = (string)0x3;
      local_80 = CONCAT62(local_80._2_6_,0x101);
      local_2f8 = (string *)
                  FUN_00f73be4(lVar11,(string *)&local_120,0x6fff4c03,0x80000000,0,
                               (allocator *)&local_90,0xffffffff,0);
      FUN_00fc3154(param_1,local_2f8);
    }
    FUN_00fc5750(param_1,param_2,param_3,&local_210,&local_228,auStack_180);
    puVar19 = local_1d8;
    if (local_1e0 != local_1d8) {
      puVar23 = local_1e0;
      do {
        uVar49 = *puVar23;
        FUN_00fc12b0(plVar40,*(undefined4 *)(uVar49 + 0x18));
        plVar44 = (long *)param_1[1];
        lVar11 = (**(code **)(*plVar44 + 0x40))(plVar44);
        puVar31 = *(ulong **)(uVar49 + 0xc0);
        lVar46 = plVar44[3];
        lVar30 = plVar44[1];
        uVar35 = *puVar31 & 0xfffffffffffffff8;
        if (uVar35 == 0) {
          if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
            *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
            uVar35 = FUN_00f7ffc8(puVar31[3]);
            *puVar31 = uVar35 | *puVar31 & 7;
            goto LAB_00fc7cf4;
          }
LAB_00fc8630:
          local_90 = (string *)0x0;
        }
        else {
LAB_00fc7cf4:
          if (uVar35 == 0) goto LAB_00fc8630;
          local_90 = *(string **)(uVar35 + 0x18);
        }
        lVar33 = FUN_00fc3294(*param_1 + 0x10,(allocator *)&local_90);
        puVar41 = *(undefined8 **)(lVar33 + 8);
        if (puVar41 != *(undefined8 **)(lVar33 + 0x10)) {
          puVar50 = *(undefined8 **)(lVar33 + 0x10) + -6;
          if (puVar41 < puVar50) {
            do {
              local_90 = (string *)*puVar41;
              local_88 = puVar41[1];
              puVar14 = puVar41 + 6;
              puVar18 = puVar50 + -6;
              local_80 = puVar41[2];
              uStack_78 = puVar41[3];
              local_70 = puVar41[4];
              uStack_68 = puVar41[5];
              uVar12 = puVar50[1];
              *puVar41 = *puVar50;
              puVar41[1] = uVar12;
              uVar12 = puVar50[3];
              puVar41[2] = puVar50[2];
              puVar41[3] = uVar12;
              uVar12 = puVar50[5];
              puVar41[4] = puVar50[4];
              puVar41[5] = uVar12;
              *puVar50 = local_90;
              puVar50[1] = local_88;
              puVar50[2] = local_80;
              puVar50[3] = uStack_78;
              puVar50[4] = local_70;
              puVar50[5] = uStack_68;
              puVar50 = puVar18;
              puVar41 = puVar14;
            } while (puVar14 < puVar18);
          }
        }
        (**(code **)(**(long **)(*param_1 + 8) + 0x28))(*(long **)(*param_1 + 8),param_2,lVar33 + 8)
        ;
        lVar47 = *(long *)(lVar33 + 8);
        uVar39 = (int)(*(long *)(lVar33 + 0x10) - lVar47 >> 4) * -0x55555555;
        if (uVar39 != 0) {
          do {
            puVar41 = (undefined8 *)(lVar47 + (ulong)(uVar39 - 1) * 0x30);
            if (puVar41[1] == 0) {
              uVar52 = 0;
            }
            else {
              uVar52 = *(uint *)(puVar41[1] + 0x10);
            }
            if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) == 0) {
              local_29c = (uint)*puVar41;
              uVar3 = (local_29c & 0xff00ff00) >> 8 | (local_29c & 0xff00ff) << 8;
              if (1 < (int)param_1[2] - 1U) {
                local_29c = uVar3 >> 0x10 | uVar3 << 0x10;
              }
              FUN_0101f278(param_1[1],&local_29c,4);
              uVar52 = (uint)*(byte *)(puVar41 + 2) + uVar52 * 0x100;
              uVar3 = (uVar52 & 0xff00ff00) >> 8 | (uVar52 & 0xff00ff) << 8;
              local_298 = uVar3 >> 0x10 | uVar3 << 0x10;
              if ((int)param_1[2] - 1U < 2) {
                local_298 = uVar52;
              }
              FUN_0101f278(param_1[1],&local_298,4);
              lVar47 = *(long *)(*param_1 + 8);
              if ((*(byte *)(lVar47 + 0xc) & 1) != 0) {
                local_294 = (uint)puVar41[3];
                uVar52 = (local_294 & 0xff00ff00) >> 8 | (local_294 & 0xff00ff) << 8;
                if (1 < (int)param_1[2] - 1U) {
                  local_294 = uVar52 >> 0x10 | uVar52 << 0x10;
                }
                FUN_0101f278(param_1[1],&local_294,4);
                lVar47 = *(long *)(*param_1 + 8);
              }
              if (*(short *)(lVar47 + 10) != 8) goto LAB_00fc7e58;
              uVar52 = *(uint *)(puVar41 + 2);
              uVar3 = uVar52 >> 8;
              if ((uVar3 & 0xff) != 0) {
                local_290 = (uint)*puVar41;
                uVar52 = (local_290 & 0xff00ff00) >> 8 | (local_290 & 0xff00ff) << 8;
                if (1 < (int)param_1[2] - 1U) {
                  local_290 = uVar52 >> 0x10 | uVar52 << 0x10;
                }
                FUN_0101f278(param_1[1],&local_290,4);
                local_28c = uVar3 << 0x18;
                if ((int)param_1[2] - 1U < 2) {
                  local_28c = uVar3 & 0xff;
                }
                FUN_0101f278(param_1[1],&local_28c,4);
                local_288 = 0;
                FUN_0101f278(param_1[1],&local_288,4);
                uVar52 = *(uint *)(puVar41 + 2);
              }
              if ((uVar52 & 0xff0000) == 0) goto LAB_00fc7e58;
              local_284 = (uint)*puVar41;
              uVar3 = (local_284 & 0xff00ff00) >> 8 | (local_284 & 0xff00ff) << 8;
              if (1 < (int)param_1[2] - 1U) {
                local_284 = uVar3 >> 0x10 | uVar3 << 0x10;
              }
              FUN_0101f278(param_1[1],&local_284,4);
              local_280 = (uVar52 >> 0x10) << 0x18;
              if ((int)param_1[2] - 1U < 2) {
                local_280 = uVar52 >> 0x10 & 0xff;
              }
              FUN_0101f278(param_1[1],&local_280,4);
              local_27c = 0;
              FUN_0101f278(param_1[1],&local_27c,4);
            }
            else {
              pcVar48 = (char *)*puVar41;
              uVar35 = ((ulong)pcVar48 & 0xff00ff00ff00ff00) >> 8 |
                       ((ulong)pcVar48 & 0xff00ff00ff00ff) << 8;
              uVar35 = (uVar35 & 0xffff0000ffff0000) >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10;
              local_1c8 = (char *)(uVar35 >> 0x20 | uVar35 << 0x20);
              if ((int)param_1[2] - 1U < 2) {
                local_1c8 = pcVar48;
              }
              FUN_0101f278(param_1[1],&local_1c8,8);
              if (*(short *)(*(long *)(*param_1 + 8) + 10) == 8) {
                uVar3 = (uVar52 & 0xff00ff00) >> 8 | (uVar52 & 0xff00ff) << 8;
                local_2a0 = uVar3 >> 0x10 | uVar3 << 0x10;
                if ((int)param_1[2] - 1U < 2) {
                  local_2a0 = uVar52;
                }
                FUN_0101f278(param_1[1],&local_2a0,4);
                local_2e3 = *(undefined1 *)((long)puVar41 + 0x13);
                FUN_0101f278(param_1[1],&local_2e3,1);
                local_2e4 = (undefined1)*(undefined2 *)((long)puVar41 + 0x12);
                FUN_0101f278(param_1[1],&local_2e4,1);
                local_2e5 = (undefined1)((uint)*(undefined4 *)(puVar41 + 2) >> 8);
                FUN_0101f278(param_1[1],&local_2e5,1);
                local_2e6 = (undefined1)*(undefined4 *)(puVar41 + 2);
                FUN_0101f278(param_1[1],&local_2e6,1);
              }
              else {
                psVar53 = (string *)CONCAT44(uVar52,*(undefined4 *)(puVar41 + 2));
                uVar35 = ((ulong)psVar53 & 0xff00ff00ff00ff00) >> 8 |
                         ((ulong)psVar53 & 0xff00ff00ff00ff) << 8;
                uVar35 = (uVar35 & 0xffff0000ffff0000) >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10;
                local_150 = (string *)(uVar35 >> 0x20 | uVar35 << 0x20);
                if ((int)param_1[2] - 1U < 2) {
                  local_150 = psVar53;
                }
                FUN_0101f278(param_1[1],&local_150,8);
              }
              if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 1) != 0) {
                psVar53 = (string *)puVar41[3];
                uVar35 = ((ulong)psVar53 & 0xff00ff00ff00ff00) >> 8 |
                         ((ulong)psVar53 & 0xff00ff00ff00ff) << 8;
                uVar35 = (uVar35 & 0xffff0000ffff0000) >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10;
                local_120 = (string *)(uVar35 >> 0x20 | uVar35 << 0x20);
                if ((int)param_1[2] - 1U < 2) {
                  local_120 = psVar53;
                }
                FUN_0101f278(param_1[1],(string *)&local_120,8);
              }
LAB_00fc7e58:
            }
            if (uVar39 == 1) break;
            lVar47 = *(long *)(lVar33 + 8);
            uVar39 = uVar39 - 1;
          } while( true );
        }
        plVar44 = (long *)param_1[1];
        p_Var15 = (_Rb_tree_node_base *)local_178;
        lVar33 = (**(code **)(*plVar44 + 0x40))(plVar44);
        lVar47 = plVar44[3];
        lVar51 = plVar44[1];
        p_Var36 = local_170;
        if (local_170 == (_Rb_tree_node_base *)0x0) {
LAB_00fc8000:
          p_Var17 = operator_new(0x38);
          p_Var36 = p_Var17 + 0x28;
          *(ulong *)(p_Var17 + 0x20) = uVar49;
          *(undefined8 *)(p_Var17 + 0x28) = 0;
          *(undefined8 *)(p_Var17 + 0x30) = 0;
          auVar54 = FUN_00fc5388(auStack_180,p_Var15,p_Var17 + 0x20);
          p_Var15 = auVar54._8_8_;
          if (p_Var15 == (_Rb_tree_node_base *)0x0) {
            p_Var36 = (_Rb_tree_node_base *)(auVar54._0_8_ + 0x28);
            operator_delete(p_Var17);
          }
          else {
            if ((auVar54._0_8_ == 0) && ((_Rb_tree_node_base *)local_178 != p_Var15)) {
              bVar5 = *(ulong *)(p_Var17 + 0x20) < *(ulong *)(p_Var15 + 0x20);
            }
            else {
              bVar5 = true;
            }
            std::_Rb_tree_insert_and_rebalance
                      (bVar5,p_Var17,p_Var15,(_Rb_tree_node_base *)local_178);
            local_158 = local_158 + 1;
          }
        }
        else {
          do {
            while (p_Var17 = p_Var36, *(ulong *)(p_Var17 + 0x20) < uVar49) {
              p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00fc7fe0;
            }
            p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
            p_Var15 = p_Var17;
          } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fc7fe0:
          if ((p_Var15 == (_Rb_tree_node_base *)local_178) ||
             (p_Var36 = p_Var15 + 0x28, uVar49 < *(ulong *)(p_Var15 + 0x20))) goto LAB_00fc8000;
        }
        puVar23 = puVar23 + 1;
        *(long *)p_Var36 = lVar11 + (lVar46 - lVar30);
        *(long *)(p_Var36 + 8) = lVar33 + (lVar47 - lVar51);
      } while (puVar19 != puVar23);
    }
    if (*(char *)(*param_1 + 0x40) != '\0') {
      plVar44 = (long *)param_1[1];
      lVar11 = (**(code **)(*plVar44 + 0x40))(plVar44);
      lVar46 = plVar44[3];
      lVar30 = plVar44[1];
      plVar43 = *(long **)(*param_1 + 0x50);
      for (plVar44 = *(long **)(*param_1 + 0x48); plVar44 != plVar43; plVar44 = plVar44 + 1) {
        lVar33 = param_1[1];
        uVar35 = (ulong)*(uint *)(*plVar44 + 0x10);
        do {
          while( true ) {
            bVar2 = (byte)uVar35 & 0x7f;
            pbVar20 = *(byte **)(lVar33 + 0x18);
            uVar35 = uVar35 >> 7;
            bVar1 = bVar2 | 0x80;
            if (uVar35 == 0) {
              bVar1 = bVar2;
            }
            if (*(byte **)(lVar33 + 0x10) <= pbVar20) break;
            *(byte **)(lVar33 + 0x18) = pbVar20 + 1;
            *pbVar20 = bVar1;
            if (uVar35 == 0) goto LAB_00fc8e24;
          }
          FUN_0101f140(lVar33);
        } while (uVar35 != 0);
LAB_00fc8e24:
      }
      plVar44 = (long *)param_1[1];
      lVar33 = (**(code **)(*plVar44 + 0x40))(plVar44);
      lVar47 = plVar44[3];
      lVar51 = plVar44[1];
      local_90 = local_2f8;
      plVar44 = (long *)FUN_00fc5628(auStack_180,(allocator *)&local_90);
      *plVar44 = lVar11 + (lVar46 - lVar30);
      plVar44[1] = lVar33 + (lVar47 - lVar51);
    }
  }
  if (local_338 != (string *)0x0) {
    plVar44 = (long *)param_1[1];
    lVar11 = (**(code **)(*plVar44 + 0x40))(plVar44);
    lVar30 = plVar44[1];
    plVar43 = (long *)param_2[0x10a];
    lVar46 = plVar44[3];
    for (plVar44 = (long *)param_2[0x109]; plVar44 != plVar43; plVar44 = plVar44 + 3) {
      uVar39 = *(uint *)(*(long *)(*plVar44 + 0x18) + 0x10);
      uVar52 = (uVar39 & 0xff00ff00) >> 8 | (uVar39 & 0xff00ff) << 8;
      local_278[0] = uVar52 >> 0x10 | uVar52 << 0x10;
      if ((int)param_1[2] - 1U < 2) {
        local_278[0] = uVar39;
      }
      FUN_0101f278(param_1[1],local_278,4);
      uVar52 = *(uint *)(*(long *)(plVar44[1] + 0x18) + 0x10);
      uVar39 = (uVar52 & 0xff00ff00) >> 8 | (uVar52 & 0xff00ff) << 8;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      if ((int)param_1[2] - 1U < 2) {
        uVar39 = uVar52;
      }
      local_258 = CONCAT44(local_258._4_4_,uVar39);
      FUN_0101f278(param_1[1],&local_258,4);
      psVar53 = (string *)plVar44[2];
      uVar35 = ((ulong)psVar53 & 0xff00ff00ff00ff00) >> 8 | ((ulong)psVar53 & 0xff00ff00ff00ff) << 8
      ;
      uVar35 = (uVar35 & 0xffff0000ffff0000) >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10;
      local_90 = (string *)(uVar35 >> 0x20 | uVar35 << 0x20);
      if ((int)param_1[2] - 1U < 2) {
        local_90 = psVar53;
      }
      FUN_0101f278(param_1[1],(allocator *)&local_90,8);
    }
    plVar44 = (long *)param_1[1];
    lVar33 = (**(code **)(*plVar44 + 0x40))(plVar44);
    lVar47 = plVar44[3];
    lVar51 = plVar44[1];
    local_238 = local_338;
    plVar44 = (long *)FUN_00fc5628(auStack_180,&local_238);
    *plVar44 = lVar11 + (lVar46 - lVar30);
    plVar44[1] = lVar33 + (lVar47 - lVar51);
  }
  plVar44 = (long *)param_1[1];
  lVar11 = (**(code **)(*plVar44 + 0x40))(plVar44);
  lVar33 = plVar44[3];
  lVar47 = plVar44[1];
  uVar35 = *(ulong *)(param_1[0xc] + (ulong)(*(int *)((long)param_1 + 0x54) - 1) * 8);
  FUN_00fa3034(param_1 + 4,param_1[1]);
  plVar44 = (long *)param_1[1];
  lVar46 = (**(code **)(*plVar44 + 0x40))(plVar44);
  lVar51 = plVar44[1];
  lVar30 = plVar44[3];
  p_Var15 = (_Rb_tree_node_base *)local_178;
  p_Var36 = local_170;
  if (local_170 == (_Rb_tree_node_base *)0x0) {
LAB_00fc87dc:
    p_Var17 = operator_new(0x38);
    p_Var36 = p_Var17 + 0x28;
    *(ulong *)(p_Var17 + 0x20) = uVar35;
    *(undefined8 *)(p_Var17 + 0x28) = 0;
    *(undefined8 *)(p_Var17 + 0x30) = 0;
    auVar54 = FUN_00fc5388(auStack_180,p_Var15,p_Var17 + 0x20);
    p_Var24 = auVar54._8_8_;
    p_Var15 = auVar54._0_8_;
    if (p_Var24 == (_Rb_tree_node_base *)0x0) {
      p_Var36 = p_Var15 + 0x28;
      operator_delete(p_Var17);
    }
    else {
      if ((p_Var15 == (_Rb_tree_node_base *)0x0) && ((_Rb_tree_node_base *)local_178 != p_Var24)) {
        bVar5 = *(ulong *)(p_Var17 + 0x20) < *(ulong *)(p_Var24 + 0x20);
      }
      else {
        bVar5 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar5,p_Var17,p_Var24,(_Rb_tree_node_base *)local_178);
      local_158 = local_158 + 1;
      p_Var15 = p_Var17;
    }
  }
  else {
    do {
      while (p_Var17 = p_Var36, *(ulong *)(p_Var17 + 0x20) < uVar35) {
        p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
        if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
        goto LAB_00fc8270;
      }
      p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
      p_Var15 = p_Var17;
    } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fc8270:
    if (p_Var15 == (_Rb_tree_node_base *)local_178) goto LAB_00fc87dc;
    p_Var36 = p_Var15 + 0x28;
    if (uVar35 < *(ulong *)(p_Var15 + 0x20)) goto LAB_00fc87dc;
  }
  *(long *)(p_Var15 + 0x28) = lVar11 + (lVar33 - lVar47);
  *(long *)(p_Var36 + 8) = lVar46 + (lVar30 - lVar51);
  uVar7 = 8;
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0) {
    uVar7 = 4;
  }
  FUN_00fc12b0(plVar40,uVar7);
  plVar40 = (long *)param_1[1];
  lVar11 = (**(code **)(*plVar40 + 0x40))(plVar40);
  lVar30 = plVar40[1];
  lVar46 = plVar40[3];
  uVar39 = (int)(param_1[0xd] - param_1[0xc] >> 3) + 1;
  if (uVar39 < 0xff00) {
    uVar39 = 0;
  }
  FUN_00fc1aac(param_1,0,0,0,0,uVar39,0,0,0,0);
  puVar23 = (ulong *)param_1[0xd];
  puVar19 = (ulong *)param_1[0xc];
  if (puVar19 == puVar23) {
    puVar23 = puVar19;
  }
  else {
    do {
      uVar35 = *puVar19;
      uVar39 = *(uint *)(uVar35 + 0xa8);
      if (uVar39 == 0x11) {
        p_Var15 = (_Rb_tree_node_base *)local_178;
        uVar7 = *(undefined4 *)(*(long *)(uVar35 + 0xb8) + 0x10);
        if (local_170 != (_Rb_tree_node_base *)0x0) goto LAB_00fc8378;
LAB_00fc83b4:
        lVar33 = *(long *)(p_Var15 + 0x28);
        lVar47 = *(long *)(p_Var15 + 0x30) - lVar33;
      }
      else {
        uVar7 = 0;
        if (local_170 == (_Rb_tree_node_base *)0x0) {
          p_Var15 = (_Rb_tree_node_base *)local_178;
        }
        else {
LAB_00fc8378:
          p_Var36 = local_170;
          p_Var15 = (_Rb_tree_node_base *)local_178;
          do {
            while (p_Var17 = p_Var36, *(ulong *)(p_Var17 + 0x20) < uVar35) {
              p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x18);
              if (*(_Rb_tree_node_base **)(p_Var17 + 0x18) == (_Rb_tree_node_base *)0x0)
              goto LAB_00fc8394;
            }
            p_Var36 = *(_Rb_tree_node_base **)(p_Var17 + 0x10);
            p_Var15 = p_Var17;
          } while (*(_Rb_tree_node_base **)(p_Var17 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_00fc8394:
          if ((p_Var15 != (_Rb_tree_node_base *)local_178) && (uVar35 < *(ulong *)(p_Var15 + 0x20)))
          {
            p_Var15 = (_Rb_tree_node_base *)local_178;
          }
        }
        if (uVar39 != 8) goto LAB_00fc83b4;
        lVar47 = FUN_00f83d8c(param_3,uVar35);
        lVar33 = *(long *)(p_Var15 + 0x28);
        uVar39 = *(uint *)(uVar35 + 0xa8);
      }
      if (uVar39 == 9) {
LAB_00fc8c00:
        puVar31 = *(ulong **)(uVar35 + 0xc0);
        uVar25 = (undefined4)param_1[0xb];
        uVar49 = *puVar31 & 0xfffffffffffffff8;
        if (uVar49 == 0) {
          if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
            *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
            uVar49 = FUN_00f7ffc8(puVar31[3]);
            *puVar31 = uVar49 | *puVar31 & 7;
            goto LAB_00fc8c14;
          }
LAB_00fc90e8:
          uVar49 = 0;
        }
        else {
LAB_00fc8c14:
          if (uVar49 == 0) goto LAB_00fc90e8;
          uVar49 = *(ulong *)(uVar49 + 0x18);
        }
        uVar7 = 0;
        if (local_200 != 0) {
          uVar16 = (ulong)(((uint)(uVar49 >> 4) & 0xfffffff ^ (uint)uVar49 >> 9) & local_200 - 1);
          lVar51 = uVar16 * 0x10;
          if (uVar49 == *(ulong *)((long)local_210 + lVar51)) {
LAB_00fc8c50:
            uVar7 = *(undefined4 *)((long)local_210 + lVar51 + 8);
          }
          else if (*(ulong *)((long)local_210 + lVar51) != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar39 = (int)uVar16 + iVar9;
              iVar9 = iVar9 + 1;
              uVar16 = (ulong)(uVar39 & local_200 - 1);
              lVar51 = uVar16 * 0x10;
              if (uVar49 == *(ulong *)((long)local_210 + lVar51)) goto LAB_00fc8c50;
            } while (*(ulong *)((long)local_210 + lVar51) != 0xfffffffffffffff8);
            uVar7 = 0;
          }
        }
LAB_00fc83f0:
        uVar39 = *(uint *)(uVar35 + 0xac);
      }
      else {
        if (uVar39 < 10) {
          if (uVar39 == 4) goto LAB_00fc8c00;
          if (uVar39 == 6) goto LAB_00fc8be4;
          if (uVar39 != 2) goto LAB_00fc83e8;
          uVar25 = *(undefined4 *)((long)param_1 + 0x54);
          uVar7 = (undefined4)param_1[10];
          goto LAB_00fc83f0;
        }
        if (uVar39 == 0x12) {
LAB_00fc8bf4:
          uVar25 = (undefined4)param_1[0xb];
          uVar7 = 0;
          goto LAB_00fc83f0;
        }
        if (0x12 < uVar39) {
LAB_00fc8be4:
          if (uVar39 + 0x9000b3fe < 2) goto LAB_00fc8bf4;
LAB_00fc83e8:
          uVar7 = 0;
          uVar25 = 0;
          goto LAB_00fc83f0;
        }
        if (uVar39 != 0x11) goto LAB_00fc83e8;
        uVar39 = *(uint *)(uVar35 + 0xac);
        uVar25 = (undefined4)param_1[0xb];
      }
      if ((uVar39 >> 7 & 1) != 0) {
        puVar31 = *(ulong **)(uVar35 + 0xc0);
        uVar49 = *puVar31 & 0xfffffffffffffff8;
        if (uVar49 == 0) {
          if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
            *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
            uVar49 = FUN_00f7ffc8(puVar31[3]);
            *puVar31 = uVar49 | *puVar31 & 7;
            goto LAB_00fc8934;
          }
LAB_00fc907c:
          uVar49 = 0;
        }
        else {
LAB_00fc8934:
          if (uVar49 == 0) goto LAB_00fc907c;
          uVar49 = *(ulong *)(uVar49 + 0x18);
        }
        uVar25 = 0;
        if (local_200 != 0) {
          uVar16 = (ulong)(((uint)(uVar49 >> 4) & 0xfffffff ^ (uint)uVar49 >> 9) & local_200 - 1);
          lVar51 = uVar16 * 0x10;
          if (uVar49 == *(ulong *)((long)local_210 + lVar51)) {
LAB_00fc8970:
            uVar25 = *(undefined4 *)((long)local_210 + lVar51 + 8);
          }
          else if (*(ulong *)((long)local_210 + lVar51) != 0xfffffffffffffff8) {
            iVar9 = 1;
            do {
              uVar39 = (int)uVar16 + iVar9;
              iVar9 = iVar9 + 1;
              uVar16 = (ulong)(uVar39 & local_200 - 1);
              lVar51 = uVar16 * 0x10;
              if (uVar49 == *(ulong *)((long)local_210 + lVar51)) goto LAB_00fc8970;
            } while (*(ulong *)((long)local_210 + lVar51) != 0xfffffffffffffff8);
            uVar25 = 0;
          }
        }
      }
      uVar12 = *(undefined8 *)(uVar35 + 0x98);
      puVar19 = puVar19 + 1;
      uVar49 = *(ulong *)(uVar35 + 0xa0);
      lVar51 = FUN_01007460(uVar12);
      uVar8 = FUN_00fa32ac(param_1 + 4,uVar12,uVar49 & 0xffffffff | lVar51 << 0x20);
      FUN_00fc1aac(param_1,uVar8,*(undefined4 *)(uVar35 + 0xa8),*(undefined4 *)(uVar35 + 0xac),
                   lVar33,lVar47,uVar25,uVar7,*(undefined4 *)(uVar35 + 0x18),
                   *(undefined4 *)(uVar35 + 0xb4));
    } while (puVar23 != puVar19);
    puVar19 = (ulong *)param_1[0xc];
    puVar23 = (ulong *)param_1[0xd];
  }
  lVar33 = (long)puVar23 - (long)puVar19 >> 3;
  uVar39 = 0;
  if (lVar33 + 1U < 0xff00) {
    uVar39 = (uint)(ushort)((short)lVar33 + 1);
  }
  psVar53 = (string *)(lVar11 + (lVar46 - lVar30));
  if ((int)param_1[2] - 1U < 2) {
    local_2e2 = (ushort)uVar39;
    plVar40 = (long *)param_1[1];
    if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) != 0) goto LAB_00fc91f4;
  }
  else {
    local_2e2 = (ushort)(uVar39 >> 8) | (ushort)((uVar39 & 0xff00ff) << 8);
    plVar40 = (long *)param_1[1];
    if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1) != 0) {
      uVar35 = ((ulong)psVar53 & 0xff00ff00ff00ff00) >> 8 | ((ulong)psVar53 & 0xff00ff00ff00ff) << 8
      ;
      uVar35 = (uVar35 & 0xffff0000ffff0000) >> 0x10 | (uVar35 & 0xffff0000ffff) << 0x10;
      psVar53 = (string *)(uVar35 >> 0x20 | uVar35 << 0x20);
LAB_00fc91f4:
      uVar12 = 0x3c;
      local_238 = psVar53;
      (**(code **)(*plVar40 + 0x40))(plVar40);
      (**(code **)(*plVar40 + 0x58))(plVar40,&local_238,8,0x28);
      goto LAB_00fc8510;
    }
    uVar39 = ((uint)psVar53 & 0xff00ff00) >> 8 | ((uint)psVar53 & 0xff00ff) << 8;
    psVar53 = (string *)(ulong)(uVar39 >> 0x10 | uVar39 << 0x10);
  }
  local_238 = (string *)CONCAT44(local_238._4_4_,(int)psVar53);
  uVar12 = 0x30;
  (**(code **)(*plVar40 + 0x40))(plVar40);
  (**(code **)(*plVar40 + 0x58))(plVar40,&local_238,4,0x20);
LAB_00fc8510:
  (**(code **)(*plVar40 + 0x40))(plVar40);
  (**(code **)(*plVar40 + 0x58))(plVar40,&local_2e2,2,uVar12);
  plVar40 = (long *)param_1[1];
  lVar11 = (**(code **)(*plVar40 + 0x40))(plVar40);
  lVar46 = plVar40[3];
  lVar30 = plVar40[1];
  if (local_1e0 != (ulong *)0x0) {
    operator_delete(local_1e0);
  }
  if (local_1f8 != (ulong *)0x0) {
    operator_delete(local_1f8);
  }
  FUN_00fc3a94(auStack_180,local_170);
  FUN_00fc38bc(auStack_1b0,local_1a0);
  operator_delete(local_210);
  operator_delete(local_228);
  return (((lVar46 - lVar30) - (lVar38 - lVar37)) - lVar10) + lVar11;
}

