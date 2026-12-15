// 功能：实现 CAST_set_key：设置、写入或发送数据；调用 VectorCopyLong、SUB168、undefined1、VectorAdd，操作全局量 LAB_000994ae、DAT_0017cdb8，根据条件分支处理，包含循环遍历。
// 名称：CAST_set_key
// 地址：0x99310
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CAST_set_key(CAST_KEY *key,int len,uchar *data)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  CAST_KEY *pCVar81;
  uint *puVar82;
  uint *puVar83;
  uint *puVar84;
  longlong lVar85;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  uint local_22c;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint *local_210;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  int local_138;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  uint local_a8 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];

  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar29 = len;
  if (0xf < len) {
    uVar29 = 0x10;
  }
  local_e8 = (ulonglong)uVar16 << 0x20;
  local_e0 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                      *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  local_d8 = (ulonglong)uVar16 << 0x20;
  local_d0 = (ulonglong)uVar16 << 0x20;
  local_c8 = (ulonglong)uVar16 << 0x20;
  local_c0 = (ulonglong)uVar16 << 0x20;
  local_b8 = (ulonglong)uVar16 << 0x20;
  local_b0 = (ulonglong)uVar16 << 0x20;
  if (0 < len) {
    if (len < 0x10) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar29 & 0xfffffff0;
      auVar87 = VectorCopyLong(SUB168(*(undefined1 (*) [16])data,0),1,1);
      auVar86 = VectorCopyLong(SUB168(*(undefined1 (*) [16])data,8),1,1);
      auVar89 = VectorCopyLong(auVar87._0_8_,2,1);
      auVar88 = VectorCopyLong(auVar86._0_8_,2,1);
      auVar87 = VectorCopyLong(auVar87._8_8_,2,1);
      auVar86 = VectorCopyLong(auVar86._8_8_,2,1);
      local_e8 = auVar89._0_8_;
      local_e0 = auVar89._8_8_;
      local_d8 = auVar87._0_8_;
      local_d0 = auVar87._8_8_;
      local_c8 = auVar88._0_8_;
      local_c0 = auVar88._8_8_;
      local_b8 = auVar86._0_8_;
      local_b0 = auVar86._8_8_;
      if ((uVar29 & 0xf) == 0) goto LAB_000994ae;
    }
    local_a8[uVar16 - 0x10] = (uint)data[uVar16];
    if ((int)(uVar16 + 1) < (int)uVar29) {
      local_a8[uVar16 - 0xf] = (uint)data[uVar16 + 1];
      if ((int)(uVar16 + 2) < (int)uVar29) {
        local_a8[uVar16 - 0xe] = (uint)data[uVar16 + 2];
        if ((int)(uVar16 + 3) < (int)uVar29) {
          local_a8[uVar16 - 0xd] = (uint)data[uVar16 + 3];
          if ((int)(uVar16 + 4) < (int)uVar29) {
            local_a8[uVar16 - 0xc] = (uint)data[uVar16 + 4];
            if ((int)(uVar16 + 5) < (int)uVar29) {
              local_a8[uVar16 - 0xb] = (uint)data[uVar16 + 5];
              if ((int)(uVar16 + 6) < (int)uVar29) {
                local_a8[uVar16 - 10] = (uint)data[uVar16 + 6];
                if ((int)(uVar16 + 7) < (int)uVar29) {
                  local_a8[uVar16 - 9] = (uint)data[uVar16 + 7];
                  if ((int)(uVar16 + 8) < (int)uVar29) {
                    local_a8[uVar16 - 8] = (uint)data[uVar16 + 8];
                    if ((int)(uVar16 + 9) < (int)uVar29) {
                      local_a8[uVar16 - 7] = (uint)data[uVar16 + 9];
                      if ((int)(uVar16 + 10) < (int)uVar29) {
                        local_a8[uVar16 - 6] = (uint)data[uVar16 + 10];
                        if ((int)(uVar16 + 0xb) < (int)uVar29) {
                          local_a8[uVar16 - 5] = (uint)data[uVar16 + 0xb];
                          if ((int)(uVar16 + 0xc) < (int)uVar29) {
                            local_a8[uVar16 - 4] = (uint)data[uVar16 + 0xc];
                            if ((int)(uVar16 + 0xd) < (int)uVar29) {
                              local_a8[uVar16 - 3] = (uint)data[uVar16 + 0xd];
                              if ((int)(uVar16 + 0xe) < (int)uVar29) {
                                local_a8[uVar16 - 2] = (uint)data[uVar16 + 0xe];
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000994ae:
  local_138 = 2;
  local_1cc = local_b8._4_4_;
  key->short_key = (uint)(len < 0xb);
  local_21c = (uint)local_b8;
  local_22c = local_e8._4_4_ << 0x10 | (int)local_e8 << 0x18 | local_e0._4_4_ | (int)local_e0 << 8;
  local_1b8 = local_d8._4_4_ << 0x10 | (int)local_d8 << 0x18 | local_d0._4_4_ | (int)local_d0 << 8;
  local_220 = (uint)local_c0;
  local_214 = local_c8._4_4_;
  local_218 = (uint)local_b0;
  local_1c0 = local_c8._4_4_ << 0x10 | (int)local_c8 << 0x18 | local_c0._4_4_ | (uint)local_c0 << 8;
  local_1c8 = local_b8._4_4_ << 0x10 | (uint)local_b8 << 0x18 | local_b0._4_4_ | (uint)local_b0 << 8
  ;
  local_1b4 = *(uint *)(&DAT_0017cdb8 + local_b0._4_4_ * 4);
  local_1c4 = *(uint *)(&DAT_0017cdb8 + local_c0._4_4_ * 4);
  local_1bc = *(uint *)(&DAT_0017c9b8 + (int)local_c8 * 4);
  local_210 = local_a8;
  while( true ) {
    local_1bc = local_22c ^
                *(uint *)(&DAT_0017d1b8 + local_1cc * 4) ^ *(uint *)(&DAT_0017c9b8 + local_21c * 4)
                ^ *(uint *)(&DAT_0017c5b8 + local_218 * 4) ^ local_1b4 ^ local_1bc;
    uVar17 = (local_1bc & 0xffff) >> 8;
    uVar29 = (local_1bc & 0xffffff) >> 0x10;
    uVar50 = local_1bc & 0xff;
    uVar18 = local_1bc >> 0x18;
    uVar43 = *(uint *)(&DAT_0017c9b8 + uVar29 * 4);
    uVar7 = *(uint *)(&DAT_0017c5b8 + uVar17 * 4);
    local_1c0 = *(uint *)(&DAT_0017c5b8 + local_220 * 4) ^
                *(uint *)(&DAT_0017d1b8 + uVar18 * 4) ^ *(uint *)(&DAT_0017c5b8 + uVar50 * 4) ^
                *(uint *)(&DAT_0017cdb8 + uVar17 * 4) ^ uVar43 ^ local_1c0;
    uVar51 = (local_1c0 & 0xffff) >> 8;
    uVar30 = (local_1c0 & 0xffffff) >> 0x10;
    uVar75 = local_1c0 & 0xff;
    uVar16 = *(uint *)(&DAT_0017cdb8 + uVar51 * 4);
    uVar3 = *(uint *)(&DAT_0017c5b8 + (local_1c0 >> 0x18) * 4);
    uVar52 = *(uint *)(&DAT_0017c9b8 + uVar30 * 4);
    uVar8 = uVar3 ^ *(uint *)(&DAT_0017d1b8 + uVar75 * 4) ^ *(uint *)(&DAT_0017d1b8 + local_214 * 4)
            ^ uVar16 ^ uVar52 ^ local_1c8;
    uVar76 = *(uint *)(&DAT_0017c9b8 + (local_1c0 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017cdb8 + uVar75 * 4) ^ *(uint *)(&DAT_0017c9b8 + uVar18 * 4) ^
             *(uint *)(&DAT_0017c5b8 + uVar51 * 4) ^ *(uint *)(&DAT_0017d1b8 + uVar30 * 4) ^ uVar8;
    uVar31 = (uVar76 & 0xffffff) >> 0x10;
    uVar19 = *(uint *)(&DAT_0017cdb8 + ((uVar76 & 0xffff) >> 8) * 4);
    uVar32 = uVar76 & 0xff;
    uVar9 = (uVar8 & 0xffffff) >> 0x10;
    uVar71 = uVar7 ^ local_1bc ^ *(uint *)(&DAT_0017d1b8 + (uVar76 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017c5b8 + uVar32 * 4) ^ uVar19 ^ *(uint *)(&DAT_0017c9b8 + uVar31 * 4);
    uVar53 = (uVar71 & 0xffffff) >> 0x10;
    uVar20 = *(uint *)(&DAT_0017cdb8 + ((uVar71 & 0xffff) >> 8) * 4);
    uVar44 = *(uint *)(&DAT_0017d1b8 + ((uVar8 & 0xffff) >> 8) * 4);
    uVar10 = *(uint *)(&DAT_0017d1b8 + (uVar71 & 0xff) * 4);
    uVar61 = local_1c0 ^ *(uint *)(&DAT_0017d1b8 + uVar29 * 4) ^ uVar10 ^
             *(uint *)(&DAT_0017c5b8 + (uVar71 >> 0x18) * 4) ^ uVar20 ^
             *(uint *)(&DAT_0017c9b8 + uVar53 * 4);
    uVar33 = uVar61 & 0xff;
    uVar29 = uVar61 >> 0x18;
    uVar34 = local_1c4 ^
             *(uint *)(&DAT_0017c5b8 + (uVar8 >> 0x18) * 4) ^
             *(uint *)(&DAT_0017c9b8 + (uVar8 & 0xff) * 4) ^ uVar44 ^
             *(uint *)(&DAT_0017cdb8 + uVar9 * 4) ^ local_1b8;
    uVar54 = (uVar61 & 0xffff) >> 8;
    uVar35 = (uVar61 & 0xffffff) >> 0x10;
    uVar30 = *(uint *)(&DAT_0017c9b8 + uVar29 * 4);
    uVar11 = *(uint *)(&DAT_0017cdb8 + uVar50 * 4) ^ uVar34 ^ *(uint *)(&DAT_0017c9b8 + uVar33 * 4)
             ^ *(uint *)(&DAT_0017c5b8 + uVar29 * 4) ^ *(uint *)(&DAT_0017d1b8 + uVar54 * 4) ^
             *(uint *)(&DAT_0017cdb8 + uVar35 * 4);
    uVar21 = *(uint *)(&DAT_0017c9b8 + (uVar11 >> 0x18) * 4);
    uVar55 = (uVar11 & 0xffffff) >> 0x10;
    uVar4 = (uVar11 & 0xffff) >> 8;
    uVar45 = uVar30 ^ uVar76 ^ uVar21 ^ *(uint *)(&DAT_0017cdb8 + (uVar11 & 0xff) * 4) ^
             *(uint *)(&DAT_0017d1b8 + uVar55 * 4) ^ *(uint *)(&DAT_0017c5b8 + uVar4 * 4);
    uVar77 = (uVar45 & 0xffff) >> 8;
    uVar5 = uVar45 >> 0x18;
    uVar36 = (uVar45 & 0xffffff) >> 0x10;
    uVar78 = uVar45 & 0xff;
    uVar22 = *(uint *)(&DAT_0017cdb8 + uVar77 * 4);
    uVar37 = *(uint *)(&DAT_0017d1b8 + uVar36 * 4);
    uVar62 = *(uint *)(&DAT_0017d1b8 + uVar5 * 4) ^ uVar61 ^ *(uint *)(&DAT_0017c5b8 + uVar54 * 4) ^
             *(uint *)(&DAT_0017c5b8 + uVar78 * 4) ^ uVar22 ^ *(uint *)(&DAT_0017c9b8 + uVar36 * 4);
    uVar56 = (uVar62 & 0xffff) >> 8;
    uVar23 = *(uint *)(&DAT_0017cdb8 + uVar56 * 4);
    uVar61 = (uVar62 & 0xffffff) >> 0x10;
    uVar36 = uVar62 >> 0x18;
    uVar79 = *(uint *)(&DAT_0017d1b8 + uVar61 * 4);
    uVar63 = *(uint *)(&DAT_0017d1b8 + (uVar62 & 0xff) * 4);
    uVar12 = *(uint *)(&DAT_0017c5b8 + uVar56 * 4);
    uVar24 = *(uint *)(&DAT_0017c5b8 + uVar36 * 4) ^
             uVar11 ^ *(uint *)(&DAT_0017d1b8 + uVar35 * 4) ^ uVar63 ^ uVar23 ^
             *(uint *)(&DAT_0017c9b8 + uVar61 * 4);
    local_22c = *(uint *)(&DAT_0017cdb8 + (uVar62 & 0xff) * 4) ^
                *(uint *)(&DAT_0017c9b8 + uVar36 * 4) ^ *(uint *)(&DAT_0017c9b8 + uVar5 * 4) ^
                uVar79 ^ uVar12 ^ uVar24;
    uVar38 = (uVar24 & 0xffff) >> 8;
    uVar39 = (uVar24 & 0xffffff) >> 0x10;
    uVar25 = *(uint *)(&DAT_0017c9b8 + ((local_22c & 0xffffff) >> 0x10) * 4);
    uVar6 = local_22c & 0xff;
    uVar61 = (local_22c & 0xffff) >> 8;
    uVar40 = *(uint *)(&DAT_0017c5b8 + (local_22c >> 0x18) * 4);
    uVar57 = uVar71 ^ *(uint *)(&DAT_0017cdb8 + uVar33 * 4) ^
             *(uint *)(&DAT_0017c9b8 + (uVar24 & 0xff) * 4) ^
             *(uint *)(&DAT_0017c5b8 + (uVar24 >> 0x18) * 4) ^ *(uint *)(&DAT_0017d1b8 + uVar38 * 4)
             ^ *(uint *)(&DAT_0017cdb8 + uVar39 * 4);
    uVar56 = *(uint *)(&DAT_0017c5b8 + uVar61 * 4);
    local_1b8 = uVar25 ^ uVar45 ^ *(uint *)(&DAT_0017c5b8 + uVar77 * 4) ^
                         *(uint *)(&DAT_0017d1b8 + (local_22c >> 0x18) * 4) ^
                         *(uint *)(&DAT_0017c5b8 + uVar6 * 4) ^
                         *(uint *)(&DAT_0017cdb8 + uVar61 * 4);
    uVar45 = local_1b8 & 0xff;
    uVar72 = (local_1b8 & 0xffff) >> 8;
    uVar26 = *(uint *)(&DAT_0017c5b8 + (local_1b8 >> 0x18) * 4);
    uVar80 = *(uint *)(&DAT_0017c9b8 + ((local_1b8 & 0xffffff) >> 0x10) * 4);
    uVar13 = *(uint *)(&DAT_0017c9b8 + uVar6 * 4);
    local_1c0 = uVar80 ^ uVar37 ^ uVar62 ^ *(uint *)(&DAT_0017d1b8 + uVar45 * 4) ^ uVar26 ^
                         *(uint *)(&DAT_0017cdb8 + uVar72 * 4);
    uVar14 = *(uint *)(&DAT_0017d1b8 + uVar6 * 4);
    local_220 = (local_1c0 & 0xffff) >> 8;
    local_214 = (local_1c0 & 0xffffff) >> 0x10;
    uVar6 = local_1c0 >> 0x18;
    uVar15 = *(uint *)(&DAT_0017d1b8 + local_220 * 4);
    uVar61 = *(uint *)(&DAT_0017c9b8 + uVar45 * 4);
    uVar46 = *(uint *)(&DAT_0017cdb8 + uVar45 * 4);
    uVar41 = *(uint *)(&DAT_0017c5b8 + uVar72 * 4);
    uVar73 = *(uint *)(&DAT_0017cdb8 + local_214 * 4);
    local_1c4 = *(uint *)(&DAT_0017cdb8 + (local_1c0 & 0xff) * 4);
    local_1c8 = uVar73 ^ uVar15 ^ *(uint *)(&DAT_0017cdb8 + uVar78 * 4) ^ uVar57 ^
                                  *(uint *)(&DAT_0017c9b8 + (local_1c0 & 0xff) * 4) ^
                                  *(uint *)(&DAT_0017c5b8 + uVar6 * 4);
    uVar42 = *(uint *)(&DAT_0017d1b8 + uVar6 * 4);
    local_1b4 = *(uint *)(&DAT_0017cdb8 + (local_1c8 & 0xff) * 4);
    local_1bc = *(uint *)(&DAT_0017c9b8 + uVar6 * 4);
    local_218 = (local_1c8 & 0xffff) >> 8;
    local_21c = local_1c8 >> 0x18;
    local_1cc = (local_1c8 & 0xffffff) >> 0x10;
    uVar47 = *(uint *)(&DAT_0017c5b8 + (uVar57 & 0xff) * 4);
    uVar45 = *(uint *)(&DAT_0017d1b8 + local_21c * 4);
    uVar72 = *(uint *)(&DAT_0017c5b8 + local_1cc * 4);
    uVar6 = *(uint *)(&DAT_0017d1b8 + local_218 * 4);
    uVar27 = *(uint *)(&DAT_0017cdb8 + local_1cc * 4);
    uVar78 = *(uint *)(&DAT_0017d1b8 + uVar78 * 4);
    uVar28 = *(uint *)(&DAT_0017cdb8 + uVar5 * 4);
    uVar62 = *(uint *)(&DAT_0017c9b8 + uVar77 * 4);
    uVar36 = *(uint *)(&DAT_0017cdb8 + uVar36 * 4);
    uVar64 = *(uint *)(&DAT_0017c9b8 + (uVar24 >> 0x18) * 4);
    uVar48 = *(uint *)(&DAT_0017d1b8 + uVar39 * 4);
    uVar58 = *(uint *)(&DAT_0017c9b8 + (uVar57 >> 0x18) * 4);
    uVar77 = *(uint *)(&DAT_0017cdb8 + (uVar57 >> 0x18) * 4);
    uVar74 = *(uint *)(&DAT_0017c5b8 + ((uVar57 & 0xffffff) >> 0x10) * 4);
    uVar65 = *(uint *)(&DAT_0017c5b8 + (uVar24 & 0xff) * 4);
    uVar49 = *(uint *)(&DAT_0017c9b8 + uVar38 * 4);
    uVar66 = *(uint *)(&DAT_0017c5b8 + uVar39 * 4);
    uVar67 = *(uint *)(&DAT_0017c9b8 + ((uVar57 & 0xffff) >> 8) * 4);
    uVar38 = *(uint *)(&DAT_0017c9b8 + uVar4 * 4);
    uVar39 = *(uint *)(&DAT_0017c5b8 + (uVar11 & 0xff) * 4);
    uVar57 = *(uint *)(&DAT_0017d1b8 + uVar29 * 4);
    uVar59 = *(uint *)(&DAT_0017c5b8 + uVar35 * 4);
    uVar60 = *(uint *)(&DAT_0017cdb8 + (uVar71 >> 0x18) * 4);
    uVar29 = *(uint *)(&DAT_0017c5b8 + (uVar71 & 0xff) * 4);
    uVar71 = *(uint *)(&DAT_0017d1b8 + uVar31 * 4);
    uVar24 = *(uint *)(&DAT_0017cdb8 + (uVar76 >> 0x18) * 4);
    uVar76 = *(uint *)(&DAT_0017c5b8 + uVar55 * 4);
    uVar4 = *(uint *)(&DAT_0017cdb8 + uVar55 * 4);
    uVar31 = *(uint *)(&DAT_0017d1b8 + uVar32 * 4);
    uVar35 = *(uint *)(&DAT_0017c9b8 + uVar32 * 4);
    uVar53 = *(uint *)(&DAT_0017d1b8 + uVar53 * 4);
    uVar55 = *(uint *)(&DAT_0017c9b8 + uVar50 * 4);
    uVar68 = *(uint *)(&DAT_0017cdb8 + (uVar34 & 0xff) * 4);
    uVar50 = *(uint *)(&DAT_0017c5b8 + uVar18 * 4);
    uVar18 = *(uint *)(&DAT_0017c5b8 + (uVar34 >> 0x18) * 4);
    uVar5 = *(uint *)(&DAT_0017c9b8 + uVar9 * 4);
    uVar69 = *(uint *)(&DAT_0017cdb8 + (uVar8 & 0xff) * 4);
    uVar11 = *(uint *)(&DAT_0017d1b8 + (uVar34 >> 0x18) * 4);
    uVar33 = *(uint *)(&DAT_0017c5b8 + uVar33 * 4);
    uVar70 = *(uint *)(&DAT_0017c9b8 + uVar54 * 4);
    uVar54 = *(uint *)(&DAT_0017cdb8 + ((uVar34 & 0xffffff) >> 0x10) * 4);
    uVar32 = *(uint *)(&DAT_0017d1b8 + ((uVar34 & 0xffff) >> 8) * 4);
    *local_210 = *(uint *)(&DAT_0017d1b8 + uVar17 * 4) ^ *(uint *)(&DAT_0017c9b8 + uVar75 * 4) ^
                 *(uint *)(&DAT_0017c5b8 + uVar51 * 4) ^
                 *(uint *)(&DAT_0017d1b8 + (uVar8 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0017cdb8 + uVar9 * 4);
    local_210[1] = uVar16 ^ uVar52 ^ uVar3 ^ uVar69 ^ uVar44;
    local_210[2] = uVar11 ^ uVar55 ^ uVar7 ^ uVar5 ^ uVar54;
    local_210[3] = uVar50 ^ uVar43 ^ uVar68 ^ uVar18 ^ uVar32;
    local_210[4] = uVar31 ^ uVar19 ^ uVar57 ^ uVar21 ^ uVar76;
    local_210[5] = uVar4 ^ uVar38 ^ uVar71 ^ uVar24 ^ uVar39;
    local_210[6] = uVar35 ^ uVar10 ^ uVar20 ^ uVar30 ^ uVar59;
    local_210[7] = uVar33 ^ uVar60 ^ uVar29 ^ uVar53 ^ uVar70;
    local_210[8] = uVar78 ^ uVar22 ^ uVar48 ^ uVar58 ^ uVar74;
    local_210[9] = uVar28 ^ uVar37 ^ uVar47 ^ uVar77 ^ uVar67;
    local_210[10] = uVar62 ^ uVar63 ^ uVar23 ^ uVar64 ^ uVar66;
    local_210[0xb] = uVar36 ^ uVar79 ^ uVar12 ^ uVar65 ^ uVar49;
    local_210[0xc] = uVar61 ^ uVar14 ^ uVar41 ^ uVar42 ^ uVar73;
    local_210[0xd] = uVar26 ^ uVar46 ^ uVar80 ^ local_1c4 ^ uVar15;
    local_210[0xe] = uVar45 ^ uVar13 ^ uVar56 ^ local_1bc ^ uVar27;
    local_210[0xf] = uVar40 ^ uVar25 ^ local_1b4 ^ uVar6 ^ uVar72;
    if (local_138 == 1) break;
    local_138 = 1;
    local_210 = (uint *)local_68;
  }
  auVar86._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar86._0_8_ = 0x1000000010;
  auVar86 = *(undefined1 (*) [16])(auVar86 << 0x40 | auVar86);
  puVar83 = key->data + 0x10;
  puVar84 = key->data + 0x18;
  VectorAdd(local_68,auVar86,4);
  VectorAdd(local_58,auVar86,4);
  VectorAdd(local_48,auVar86,4);
  puVar1 = (uint *)0x380;
  puVar2 = (uint *)0x390;
  lVar85 = 2;
  pCVar81 = key;
  while( true ) {
    pCVar81->data[0] = *puVar1;
    pCVar81->data[1] = *puVar2;
    pCVar81 = (CAST_KEY *)(pCVar81->data + 2);
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (uint *)0x388;
  puVar2 = (uint *)0x398;
  lVar85 = 2;
  while( true ) {
    pCVar81->data[0] = *puVar1;
    pCVar81->data[1] = *puVar2;
    pCVar81 = (CAST_KEY *)(pCVar81->data + 2);
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar82 = key->data + 8;
  VectorAdd(local_38,auVar86,4);
  puVar1 = (uint *)0x380;
  puVar2 = (uint *)0x390;
  lVar85 = 2;
  while( true ) {
    *puVar82 = *puVar1;
    puVar82[1] = *puVar2;
    puVar82 = puVar82 + 2;
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (uint *)0x388;
  puVar2 = (uint *)0x398;
  lVar85 = 2;
  while( true ) {
    *puVar82 = *puVar1;
    puVar82[1] = *puVar2;
    puVar82 = puVar82 + 2;
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (uint *)0x380;
  puVar2 = (uint *)0x390;
  lVar85 = 2;
  while( true ) {
    *puVar83 = *puVar1;
    puVar83[1] = *puVar2;
    puVar83 = puVar83 + 2;
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (uint *)0x388;
  puVar2 = (uint *)0x398;
  lVar85 = 2;
  while( true ) {
    *puVar83 = *puVar1;
    puVar83[1] = *puVar2;
    puVar83 = puVar83 + 2;
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (uint *)0x380;
  puVar2 = (uint *)0x390;
  lVar85 = 2;
  while( true ) {
    *puVar84 = *puVar1;
    puVar84[1] = *puVar2;
    puVar84 = puVar84 + 2;
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (uint *)0x388;
  puVar2 = (uint *)0x398;
  lVar85 = 2;
  while( true ) {
    *puVar84 = *puVar1;
    puVar84[1] = *puVar2;
    puVar84 = puVar84 + 2;
    lVar85 = lVar85 + -1;
    if (lVar85 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}
