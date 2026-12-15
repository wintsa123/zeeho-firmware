// 功能：实现 mbedtls_ssl_handshake_step：处理相关业务逻辑；调用 mbedtls_debug_print_msg、mbedtls_ssl_flush_output、mbedtls_ssl_flight_transmit、mbedtls_ssl_config_defaults、mbedtls_ssl_write_version，使用字符串 "external/mbedtls/library/ssl_cli.c"，并访问全局量 LAB_00024320，按多分支选择处理路径。
// 名称：mbedtls_ssl_handshake_step
// 地址：0x27606
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_ssl_handshake_step(int *param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar10;
  undefined4 *puVar9;
  uint *puVar11;
  char *extraout_r2;
  uint extraout_r2_00;
  int extraout_r2_01;
  uint extraout_r2_02;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  uint *puVar15;
  byte *pbVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  undefined1 *puVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  byte *pbVar29;
  int iVar30;
  uint *puVar31;
  undefined8 uVar32;
  char *pcVar33;
  uint uStack_5c;
  int aiStack_58 [13];

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return -0x7100;
  }
  if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1f) < 0) {
    return -0x7080;
  }
  puVar12 = (uint *)param_1[1];
  if (puVar12 == (uint *)0x10) {
    return -0x7100;
  }
  if (param_1[0xc] == 0) {
    return -0x7100;
  }
  mbedtls_debug_print_msg
            (param_1,2,"external/mbedtls/library/ssl_cli.c",0xd4d,"client state: %d",puVar12);
  iVar5 = mbedtls_ssl_flush_output(param_1);
  if (iVar5 != 0) {
    return iVar5;
  }
  if ((((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) &&
      (*(char *)(param_1[0xc] + 0x38) == '\x01')) &&
     (iVar5 = mbedtls_ssl_flight_transmit(param_1), iVar5 != 0)) {
    return iVar5;
  }
  if ((param_1[1] == 0xc) && (*(int *)(param_1[0xc] + 0x2d0) != 0)) {
    param_1[1] = 0x11;
  }
  iVar5 = param_1[1];
  switch(iVar5) {
  case 0:
    param_1[1] = 1;
    return iVar5;
  case 1:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0x306,"=> write client hello",puVar12)
    ;
    iVar5 = *param_1;
    if (*(int *)(iVar5 + 0x18) == 0) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0x30a,"no RNG provided",puVar12);
      return -0x7400;
    }
    param_1[2] = (uint)*(byte *)(iVar5 + 0x76);
    param_1[3] = (uint)*(byte *)(iVar5 + 0x77);
    if (*(char *)(iVar5 + 0x74) == '\0') {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0x318,
                 "configured max major version is invalid, consider using mbedtls_ssl_config_defaults()"
                 ,puVar12);
      return -0x7100;
    }
    iVar30 = param_1[0x29];
    mbedtls_ssl_write_version
              (*(char *)(iVar5 + 0x74),*(undefined1 *)(iVar5 + 0x75),
               (*(byte *)(iVar5 + 0x78) & 3) >> 1,iVar30 + 4);
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x32b,
               "client hello, max version: [%d:%d]",*(undefined1 *)(iVar30 + 4),
               *(undefined1 *)(iVar30 + 5));
    iVar5 = *param_1;
    iVar25 = param_1[0xc];
    if (((-1 < (int)((uint)*(byte *)(iVar5 + 0x78) << 0x1e)) || (*(int *)(iVar25 + 0x2c) == 0)) &&
       ((iVar5 = (**(code **)(iVar5 + 0x18))(*(undefined4 *)(iVar5 + 0x1c),iVar25 + 0x1fc,4),
        iVar5 != 0 ||
        (iVar5 = (**(code **)(*param_1 + 0x18))
                           (*(undefined4 *)(*param_1 + 0x1c),iVar25 + 0x200,0x1c), iVar5 != 0)))) {
      pcVar33 = "ssl_generate_random";
      uVar18 = 0x330;
      goto LAB_00024320;
    }
    iVar5 = param_1[0xc];
    puVar28 = (undefined4 *)(iVar30 + 6);
    puVar9 = (undefined4 *)(iVar5 + 0x1fc);
    do {
      puVar10 = puVar9 + 1;
      *puVar28 = *puVar9;
      puVar28 = puVar28 + 1;
      puVar9 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar5 + 0x21c));
    mbedtls_debug_print_buf
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x335,"client hello, random bytes",
               (undefined4 *)(iVar30 + 6),0x20);
    iVar5 = param_1[0xb];
    iVar25 = *(int *)(iVar5 + 8);
    if (iVar25 - 0x10U < 0x11) {
      if (*(int *)(param_1[0xc] + 0x2c0) == 0) {
        iVar25 = 0;
      }
    }
    else {
      iVar25 = 0;
    }
    if ((*(int *)(iVar5 + 100) != 0) && (*(int *)(iVar5 + 0x68) != 0)) {
      iVar5 = (**(code **)(*param_1 + 0x18))(*(undefined4 *)(*param_1 + 0x1c),iVar5 + 0xc,0x20);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar25 = 0x20;
      *(undefined4 *)(param_1[0xb] + 8) = 0x20;
    }
    puVar27 = (undefined1 *)(iVar30 + 0x27);
    *(char *)(iVar30 + 0x26) = (char)iVar25;
    puVar19 = puVar27;
    for (iVar5 = 0; iVar25 != iVar5; iVar5 = iVar5 + 1) {
      *puVar19 = *(undefined1 *)(param_1[0xb] + iVar5 + 0xc);
      puVar19 = puVar19 + 1;
    }
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x36a,
               "client hello, session id len.: %d",iVar25);
    puVar20 = puVar27 + iVar25;
    mbedtls_debug_print_buf
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x36b,"client hello, session id",
               puVar27,iVar25);
    puVar19 = puVar20;
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
      puVar19 = puVar20 + 1;
      iVar5 = *(int *)(param_1[0xc] + 0x2c);
      if (iVar5 == 0) {
        mbedtls_debug_print_msg
                  (param_1,3,"external/mbedtls/library/ssl_cli.c",0x375,"no verify cookie to send");
        *puVar20 = 0;
      }
      else {
        mbedtls_debug_print_buf
                  (param_1,3,"external/mbedtls/library/ssl_cli.c",0x37a,"client hello, cookie",iVar5
                   ,*(undefined1 *)(param_1[0xc] + 0x30));
        *puVar20 = *(undefined1 *)(param_1[0xc] + 0x30);
        memcpy(puVar19,*(void **)(param_1[0xc] + 0x2c),(uint)*(byte *)(param_1[0xc] + 0x30));
        puVar19 = puVar19 + *(byte *)(param_1[0xc] + 0x30);
      }
    }
    iVar5 = 0;
    piVar17 = (int *)(*(int *)(*param_1 + param_1[3] * 4) + -4);
    puVar27 = puVar19 + 2;
    while( true ) {
      piVar17 = piVar17 + 1;
      iVar25 = *piVar17;
      if (iVar25 == 0) break;
      iVar25 = mbedtls_ssl_ciphersuite_from_id(iVar25);
      iVar13 = *param_1;
      if ((((iVar25 != 0) && (*(int *)(iVar25 + 0x18) <= (int)(uint)*(byte *)(iVar13 + 0x75))) &&
          ((int)(uint)*(byte *)(iVar13 + 0x77) <= *(int *)(iVar25 + 0x20))) &&
         ((-1 < (int)((uint)*(byte *)(iVar13 + 0x78) << 0x1e) ||
          (-1 < (int)((uint)*(byte *)(iVar25 + 0x24) << 0x1d))))) {
        iVar5 = iVar5 + 1;
        mbedtls_debug_print_msg
                  (param_1,3,"external/mbedtls/library/ssl_cli.c",0x399,
                   "client hello, add ciphersuite: %04x",*piVar17);
        *puVar27 = (char)((uint)*piVar17 >> 8);
        puVar27[1] = (char)*piVar17;
        puVar27 = puVar27 + 2;
      }
    }
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x3a6,
               "client hello, got %d ciphersuites (excluding SCSVs)",iVar5);
    puVar20 = puVar27 + 4;
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x3af,
               "adding EMPTY_RENEGOTIATION_INFO_SCSV");
    *puVar27 = 0;
    puVar27[1] = 0xff;
    *puVar19 = (char)(iVar5 + 1U >> 7);
    puVar19[1] = (char)(iVar5 + 1U) * '\x02';
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x3e0,
               "client hello, compress len.: %d",1);
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x3e1,
               "client hello, compress alg.: %d",0);
    puVar27[2] = 1;
    puVar27[3] = 0;
    iVar5 = param_1[0x31];
    if (iVar5 == 0) {
      uVar26 = 0;
    }
    else {
      iVar25 = param_1[0x29];
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0x44,
                 "client hello, adding server name extension: %s",iVar5);
      if (puVar27 + 6 <= (undefined1 *)(iVar25 + 0x4000)) {
        sVar6 = strlen((char *)param_1[0x31]);
        uVar26 = sVar6 + 9;
        if (uVar26 <= (uint)((iVar25 + 0x4000) - (int)(puVar27 + 6))) {
          puVar27[6] = 0;
          puVar27[7] = 0;
          puVar27[8] = (char)(sVar6 + 5 >> 8);
          cVar2 = (char)sVar6;
          puVar27[0xc] = 0;
          puVar27[9] = cVar2 + '\x05';
          puVar27[0xe] = cVar2;
          puVar27[10] = (char)(sVar6 + 3 >> 8);
          puVar27[0xb] = cVar2 + '\x03';
          puVar27[0xd] = (char)(sVar6 >> 8);
          memcpy(puVar27 + 0xf,(void *)param_1[0x31],sVar6);
          iVar25 = iVar5;
          goto LAB_00024154;
        }
      }
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0x4b,"buffer too small",iVar5);
      uVar26 = 0;
      iVar25 = iVar5;
    }
LAB_00024154:
    if (*(char *)(*param_1 + 0x75) == '\x03') {
      iVar21 = param_1[0x29];
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0xba,
                 "client hello, adding signature_algorithms extension",iVar25);
      iVar13 = *(int *)(*param_1 + 0x54);
      for (iVar5 = 0; *(int *)(iVar13 + iVar5 * 2) != 0; iVar5 = iVar5 + 2) {
      }
      puVar19 = puVar20 + uVar26 + 2;
      if (((undefined1 *)(iVar21 + 0x4000) < puVar19) ||
         ((uint)((iVar21 + 0x4000) - (int)puVar19) < iVar5 + 6U)) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_cli.c",200,"buffer too small",iVar25);
        goto LAB_00024474;
      }
      iVar21 = 0;
      puVar22 = puVar19 + 6;
      while( true ) {
        if (*(int *)(iVar13 + iVar21 * 2) == 0) break;
        uVar4 = mbedtls_ssl_hash_from_md_alg();
        puVar22[1] = 1;
        *puVar22 = uVar4;
        iVar21 = iVar21 + 2;
        puVar22 = puVar22 + 2;
      }
      puVar19[1] = 0xd;
      puVar19[3] = (char)iVar21 + '\x02';
      iVar5 = iVar21 + 6;
      *puVar19 = 0;
      puVar19[2] = (char)((uint)(iVar21 + 2) >> 8);
      puVar19[4] = (char)((uint)iVar21 >> 8);
      puVar19[5] = (char)iVar21;
    }
    else {
LAB_00024474:
      iVar5 = 0;
    }
    uVar24 = *(ushort *)(*param_1 + 0x78) & 0x1c0;
    if ((*(ushort *)(*param_1 + 0x78) & 0x1c0) != 0) {
      iVar13 = param_1[0x29];
      puVar19 = puVar20 + uVar26 + iVar5 + 2;
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0x1c2,
                 "client hello, adding max_fragment_length extension",iVar25);
      if (((undefined1 *)(iVar13 + 0x4000) < puVar19) ||
         ((uint)((iVar13 + 0x4000) - (int)puVar19) < 5)) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_cli.c",0x1c6,"buffer too small");
        uVar24 = 0;
      }
      else {
        puVar19[1] = 1;
        *puVar19 = 0;
        puVar19[2] = 0;
        puVar19[3] = 1;
        puVar19[4] = (char)((*(ushort *)(*param_1 + 0x78) & 0x1ff) >> 6);
        uVar24 = 5;
      }
    }
    iVar5 = uVar26 + iVar5 + uVar24;
    uVar26 = *(byte *)(*param_1 + 0x79) & 2;
    if ((*(byte *)(*param_1 + 0x79) & 2) != 0) {
      iVar25 = param_1[0x29];
      puVar19 = puVar20 + iVar5 + 2;
      sVar6 = *(size_t *)(param_1[0xb] + 0x68);
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0x249,
                 "client hello, adding session ticket extension");
      if (((undefined1 *)(iVar25 + 0x4000) < puVar19) ||
         (uVar26 = sVar6 + 4, (uint)((iVar25 + 0x4000) - (int)puVar19) < uVar26)) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_cli.c",0x24d,"buffer too small");
        uVar26 = 0;
      }
      else {
        puVar19[3] = (char)sVar6;
        *puVar19 = 0;
        puVar19[1] = 0x23;
        puVar19[2] = (char)(sVar6 >> 8);
        if ((*(int *)(param_1[0xb] + 100) == 0) || (sVar6 == 0)) {
          uVar26 = 4;
        }
        else {
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x25e,
                     "sending session ticket of length %d",sVar6);
          memcpy(puVar19 + 4,*(void **)(param_1[0xb] + 100),sVar6);
        }
      }
    }
    puVar31 = (uint *)(iVar5 + uVar26);
    puVar12 = puVar31;
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_cli.c",0x42e,
               "client hello, total extension length: %d",puVar31);
    if (puVar31 != (uint *)0x0) {
      puVar27[4] = (char)((uint)puVar31 >> 8);
      puVar27[5] = (char)puVar31;
      puVar20 = puVar27 + 6 + (int)puVar31;
    }
    param_1[0x2b] = (int)puVar20 - iVar30;
    param_1[0x2a] = 0x16;
    *(undefined1 *)param_1[0x29] = 1;
    param_1[1] = param_1[1] + 1;
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
      mbedtls_ssl_send_flight_completed(param_1);
    }
    iVar5 = mbedtls_ssl_write_handshake_msg(param_1);
    if (iVar5 != 0) {
      pcVar33 = "mbedtls_ssl_write_handshake_msg";
      uVar18 = 0x445;
LAB_00024320:
      mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33,iVar5);
      return iVar5;
    }
    if (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) &&
       (iVar5 = mbedtls_ssl_flight_transmit(param_1), iVar5 != 0)) {
      mbedtls_debug_print_ret
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0x44d,"mbedtls_ssl_flight_transmit",
                 iVar5);
      return iVar5;
    }
    pcVar33 = "<= write client hello";
    uVar18 = 0x452;
    goto LAB_00024538;
  case 2:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0x5db,"=> parse server hello",puVar12)
    ;
    pcVar33 = (char *)param_1[0x19];
    iVar5 = mbedtls_ssl_read_record(param_1,1);
    if (iVar5 != 0) {
      pcVar33 = "mbedtls_ssl_read_record";
      uVar18 = 0x5e2;
      goto LAB_00024320;
    }
    if (param_1[0x1b] != 0x16) {
      pcVar33 = "bad server hello message";
      uVar18 = 0x5fc;
      goto LAB_00024590;
    }
    if ((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0) {
      if (*pcVar33 != '\x03') {
        mbedtls_free(*(void **)(param_1[0xc] + 0x2c));
        iVar5 = param_1[0xc];
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined1 *)(iVar5 + 0x30) = 0;
        goto LAB_0002473e;
      }
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_cli.c",0x607,
                 "received hello verify request");
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_cli.c",0x608,"<= parse server hello");
      iVar5 = FUN_00023dbc(*param_1);
      iVar5 = param_1[0x19] + iVar5;
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_cli.c",0x58a,
                 "=> parse hello verify request");
      mbedtls_debug_print_buf
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0x592,"server version",iVar5,2);
      mbedtls_ssl_read_version(&uStack_5c,aiStack_58,(*(byte *)(*param_1 + 0x78) & 3) >> 1,iVar5);
      if (((((int)uStack_5c < 3) || (aiStack_58[0] < 2)) ||
          ((int)(uint)*(byte *)(*param_1 + 0x74) < (int)uStack_5c)) ||
         ((int)(uint)*(byte *)(*param_1 + 0x75) < aiStack_58[0])) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_cli.c",0x59f,"bad server version");
        goto LAB_00024668;
      }
      puVar31 = (uint *)(iVar5 + 3);
      bVar1 = *(byte *)(iVar5 + 2);
      uVar26 = (uint)bVar1;
      puVar12 = puVar31;
      mbedtls_debug_print_buf
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0x5a8,"cookie",puVar31,uVar26);
      if ((int)uVar26 <= (param_1[0x19] + param_1[0x1c]) - (int)puVar31) {
        mbedtls_free(*(void **)(param_1[0xc] + 0x2c));
        iVar25 = param_1[0xc];
        pvVar8 = mbedtls_calloc(1,uVar26);
        iVar5 = param_1[0xc];
        *(void **)(iVar25 + 0x2c) = pvVar8;
        if (*(void **)(iVar5 + 0x2c) == (void *)0x0) {
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_cli.c",0x5b8,"alloc failed (%d bytes)",
                     uVar26);
          return -0x7f00;
        }
        memcpy(*(void **)(iVar5 + 0x2c),puVar31,uVar26);
        *(byte *)(param_1[0xc] + 0x30) = bVar1;
        param_1[1] = 1;
        mbedtls_ssl_reset_checksum(param_1);
        mbedtls_ssl_recv_flight_completed(param_1);
        pcVar33 = "<= parse hello verify request";
        uVar18 = 0x5c5;
        goto LAB_00024538;
      }
      pcVar33 = "cookie length does not match incoming message size";
      uVar18 = 0x5ac;
    }
    else {
LAB_0002473e:
      iVar5 = FUN_00023dbc(*param_1);
      if (((uint)param_1[0x20] < iVar5 + 0x26U) || (*pcVar33 != '\x02')) {
        pcVar33 = "bad server hello message";
        uVar18 = 0x618;
      }
      else {
        pcVar33 = pcVar33 + iVar5;
        mbedtls_debug_print_buf
                  (param_1,3,"external/mbedtls/library/ssl_cli.c",0x62b,"server hello, version",
                   pcVar33,2);
        mbedtls_ssl_read_version
                  (param_1 + 2,param_1 + 3,(*(byte *)(*param_1 + 0x78) & 3) >> 1,pcVar33);
        iVar30 = *param_1;
        iVar25 = param_1[2];
        iVar5 = param_1[3];
        if (((iVar25 < (int)(uint)*(byte *)(iVar30 + 0x76)) ||
            (iVar5 < (int)(uint)*(byte *)(iVar30 + 0x77))) ||
           (((int)(uint)*(byte *)(iVar30 + 0x74) < iVar25 ||
            ((int)(uint)*(byte *)(iVar30 + 0x75) < iVar5)))) {
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_cli.c",0x634,
                     "server version out of bounds -  min: [%d:%d], server: [%d:%d], max: [%d:%d]",
                     (uint)*(byte *)(iVar30 + 0x76),*(undefined1 *)(iVar30 + 0x77),iVar25,iVar5,
                     *(undefined1 *)(iVar30 + 0x74),(uint)*(byte *)(iVar30 + 0x75));
LAB_00024668:
          mbedtls_ssl_send_alert_message(param_1,2,0x46);
          return -0x6e80;
        }
        puVar12 = (uint *)(pcVar33 + 2);
        uVar26 = *puVar12;
        mbedtls_debug_print_msg
                  (param_1,3,"external/mbedtls/library/ssl_cli.c",0x640,
                   "server hello, current time: %lu",
                   uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                   uVar26 >> 0x18);
        puVar31 = puVar12;
        puVar15 = (uint *)(param_1[0xc] + 0x21c);
        do {
          puVar11 = puVar31 + 1;
          *puVar15 = *puVar31;
          puVar31 = puVar11;
          puVar15 = puVar15 + 1;
        } while (puVar11 != (uint *)(pcVar33 + 0x22));
        uVar26 = (uint)(byte)pcVar33[0x22];
        mbedtls_debug_print_buf
                  (param_1,3,"external/mbedtls/library/ssl_cli.c",0x64a,"server hello, random bytes"
                   ,puVar12,0x20);
        if (uVar26 < 0x21) {
          iVar5 = FUN_00023dbc(*param_1,extraout_r1,param_1[0x20]);
          iVar5 = iVar5 + uVar26;
          if ((char *)(iVar5 + 0x27) < extraout_r2) {
            puVar31 = (uint *)(uint)CONCAT11(pcVar33[uVar26 + 0x26],pcVar33[uVar26 + 0x27]);
            if (((char *)((int)puVar31 + -1) < (char *)0x3) ||
               (extraout_r2 != (char *)((int)puVar31 + iVar5 + 0x28))) {
              pcVar33 = "bad server hello message";
              uVar18 = 0x65c;
              goto LAB_000246ac;
            }
          }
          else {
            if (extraout_r2 != (char *)(iVar5 + 0x26)) {
              uVar18 = 0x668;
              goto LAB_00024858;
            }
            puVar31 = (uint *)0x0;
          }
          uVar24 = (uint)CONCAT11(pcVar33[uVar26 + 0x23],pcVar33[uVar26 + 0x24]);
          if (pcVar33[uVar26 + 0x25] != '\0') {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_cli.c",0x685,
                       "server hello, bad compression: %d",pcVar33[uVar26 + 0x25]);
            mbedtls_ssl_send_alert_message(param_1,2,0x2f);
            return -0x7080;
          }
          puVar28 = (undefined4 *)param_1[0x10];
          uVar18 = mbedtls_ssl_ciphersuite_from_id(uVar24);
          piVar17 = (int *)param_1[0x10];
          *puVar28 = uVar18;
          if (*piVar17 == 0) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_cli.c",0x692,
                       "ciphersuite info for %04x not found",uVar24);
            mbedtls_ssl_send_alert_message(param_1,2,0x50);
            return -0x7100;
          }
          mbedtls_ssl_optimize_checksum(param_1);
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x69a,
                     "server hello, session id len.: %d",uVar26);
          pcVar14 = pcVar33 + 0x23;
          mbedtls_debug_print_buf
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x69b,"server hello, session id"
                     ,pcVar14,uVar26);
          iVar5 = param_1[0xc];
          puVar12 = (uint *)param_1[0xb];
          if ((((*(int *)(iVar5 + 0x2c0) == 0) || (uVar26 == 0)) || (uVar24 != *puVar12)) ||
             (((puVar12[1] != 0 || (uVar26 != puVar12[2])) ||
              (iVar25 = memcmp(puVar12 + 3,pcVar14,uVar26), iVar25 != 0)))) {
            param_1[1] = param_1[1] + 1;
            *(undefined4 *)(iVar5 + 0x2c0) = 0;
            *puVar12 = uVar24;
            puVar12[1] = 0;
            puVar12[2] = uVar26;
            memcpy(puVar12 + 3,pcVar14,uVar26);
          }
          else {
            param_1[1] = 0xc;
            iVar5 = mbedtls_ssl_derive_keys(param_1);
            if (iVar5 != 0) {
              mbedtls_debug_print_ret
                        (param_1,1,"external/mbedtls/library/ssl_cli.c",0x6b9,
                         "mbedtls_ssl_derive_keys",iVar5);
              mbedtls_ssl_send_alert_message(param_1,2,0x50);
              return iVar5;
            }
          }
          if (*(int *)(param_1[0xc] + 0x2c0) == 0) {
            pcVar14 = "no";
          }
          else {
            pcVar14 = "a";
          }
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x6c0,
                     "%s session has been resumed",pcVar14);
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x6c3,
                     "server hello, chosen ciphersuite: %04x",uVar24);
          uVar24 = (uint)(byte)pcVar33[uVar26 + 0x25];
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x6c4,
                     "server hello, compress alg.: %d",uVar24);
          piVar17 = (int *)(*(int *)(*param_1 + param_1[3] * 4) + -4);
          do {
            piVar17 = piVar17 + 1;
            if (*piVar17 == 0) {
              uVar18 = 0x6ce;
              goto LAB_00024b72;
            }
          } while (*piVar17 != *(int *)param_1[0xb]);
          iVar5 = mbedtls_ssl_ciphersuite_from_id();
          if (((iVar5 == 0) || (param_1[3] < *(int *)(iVar5 + 0x18))) ||
             ((*(int *)(iVar5 + 0x20) < param_1[3] ||
              (((int)((uint)*(byte *)(*param_1 + 0x78) << 0x1e) < 0 &&
               ((int)((uint)*(byte *)(iVar5 + 0x24) << 0x1d) < 0)))))) {
            uVar18 = 0x6de;
LAB_00024b72:
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,
                       "bad server hello message",uVar24);
            uVar18 = 0x2f;
          }
          else {
            puVar23 = (ushort *)(pcVar33 + uVar26 + 0x28);
            mbedtls_debug_print_msg
                      (param_1,3,"external/mbedtls/library/ssl_cli.c",0x6e4,
                       "server hello, chosen ciphersuite: %s",*(undefined4 *)(iVar5 + 4));
            *(undefined4 *)(param_1[0xb] + 4) = 0;
            puVar12 = puVar31;
            mbedtls_debug_print_msg
                      (param_1,2,"external/mbedtls/library/ssl_cli.c",0x6f5,
                       "server hello, total extension length: %d",puVar31);
            while (puVar31 != (uint *)0x0) {
              uVar26 = (puVar23[1] & 0xff) << 8 | (uint)(puVar23[1] >> 8);
              puVar15 = (uint *)((*puVar23 & 0xff) << 8 | (uint)(*puVar23 >> 8));
              if (puVar31 < (uint *)(uVar26 + 4)) {
                pcVar33 = "bad server hello message";
                uVar18 = 0x700;
                goto LAB_000246ac;
              }
              if (puVar15 == (uint *)0x23) {
                mbedtls_debug_print_msg
                          (param_1,3,"external/mbedtls/library/ssl_cli.c",0x74a,
                           "found session_ticket extension",puVar12);
                if ((-1 < (int)((uint)*(byte *)(*param_1 + 0x79) << 0x1e)) || (uVar26 != 0)) {
                  pcVar33 = "non-matching session ticket extension";
                  uVar18 = 0x4e0;
                  goto LAB_00024da8;
                }
                *(undefined4 *)(param_1[0xc] + 0x2d0) = 1;
              }
              else if (puVar15 == (uint *)0xff01) {
                mbedtls_debug_print_msg
                          (param_1,3,"external/mbedtls/library/ssl_cli.c",0x709,
                           "found renegotiation extension",puVar12);
                if ((uVar26 != 1) || ((char)puVar23[2] != '\0')) {
                  pcVar33 = "non-zero length renegotiation info";
                  uVar18 = 0x471;
                  goto LAB_00024da8;
                }
                param_1[0x32] = 1;
              }
              else if (puVar15 == (uint *)0x1) {
                mbedtls_debug_print_msg
                          (param_1,3,"external/mbedtls/library/ssl_cli.c",0x716,
                           "found max_fragment_length extension",puVar12);
                if ((((*(ushort *)(*param_1 + 0x78) & 0x1c0) == 0) || (uVar26 != 1)) ||
                   ((uint)(byte)puVar23[2] != (*(ushort *)(*param_1 + 0x78) & 0x1ff) >> 6)) {
                  pcVar33 = "non-matching max fragment length extension";
                  uVar18 = 0x48a;
                  goto LAB_00024da8;
                }
              }
              else {
                mbedtls_debug_print_msg
                          (param_1,3,"external/mbedtls/library/ssl_cli.c",0x77c,
                           "unknown extension found: %d (ignoring)",puVar15);
                puVar12 = puVar15;
              }
              puVar23 = (ushort *)((int)puVar23 + (int)(uVar26 + 4));
              pcVar33 = (char *)((int)puVar31 + (-5 - uVar26));
              puVar31 = (uint *)((int)puVar31 + (-4 - uVar26));
              if (pcVar33 < (char *)0x3) {
                mbedtls_debug_print_msg
                          (param_1,1,"external/mbedtls/library/ssl_cli.c",0x785,
                           "bad server hello message",puVar12);
                return -0x7980;
              }
            }
            if ((param_1[0x32] != 0) || ((*(byte *)(*param_1 + 0x78) & 0x30) != 0x20)) {
              pcVar33 = "<= parse server hello";
              uVar18 = 0x7b2;
              goto LAB_00024538;
            }
            pcVar33 = "legacy renegotiation, breaking off handshake";
            uVar18 = 0x790;
LAB_00024da8:
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33,puVar12);
            uVar18 = 0x28;
          }
          goto LAB_000246b6;
        }
        uVar18 = 0x64e;
LAB_00024858:
        pcVar33 = "bad server hello message";
      }
    }
LAB_000246ac:
    mbedtls_debug_print_msg(param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33,puVar12);
    uVar18 = 0x32;
LAB_000246b6:
    mbedtls_ssl_send_alert_message(param_1,2,uVar18);
    return -0x7980;
  case 3:
    iVar5 = mbedtls_ssl_parse_certificate(param_1);
    break;
  case 4:
    iVar25 = *(int *)param_1[0x10];
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0x90d,"=> parse server key exchange",
               puVar12);
    if (*(int *)(iVar25 + 0x10) != 1) {
      iVar5 = mbedtls_ssl_read_record(param_1,1);
      if (iVar5 != 0) {
        pcVar33 = "mbedtls_ssl_read_record";
        uVar18 = 0x932;
        goto LAB_00024320;
      }
      if (param_1[0x1b] == 0x16) {
        pcVar33 = (char *)param_1[0x19];
        if (*pcVar33 == '\f') {
          iVar5 = FUN_00023dbc(*param_1);
          iVar30 = param_1[0x20];
          puVar31 = (uint *)(pcVar33 + iVar5);
          puVar12 = puVar31;
          mbedtls_debug_print_buf
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0x957,"server key exchange",
                     puVar31,iVar30 - iVar5);
          if (*(uint *)(iVar25 + 0x10) - 5 < 4) {
            if (pcVar33 + iVar30 + -2 < puVar31) {
              uVar18 = 0x836;
LAB_00024f5e:
              mbedtls_debug_print_msg
                        (param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,
                         "bad server key exchange message (psk_identity_hint length)");
              mbedtls_debug_print_msg
                        (param_1,1,"external/mbedtls/library/ssl_cli.c",0x961,
                         "bad server key exchange message");
              mbedtls_ssl_send_alert_message(param_1,2,0x2f);
              return -0x7b00;
            }
            if (pcVar33 + (iVar30 - (((ushort)*puVar31 & 0xff) << 8 |
                                    (uint)(ushort)((ushort)*puVar31 >> 8))) <
                (ushort *)((int)puVar31 + 2)) {
              uVar18 = 0x83f;
              goto LAB_00024f5e;
            }
          }
          if ((*(uint *)(iVar25 + 0x10) & 0xfffffffd) != 5) {
            uVar18 = 0x9a4;
            goto LAB_00024fbe;
          }
        }
        else {
          if ((*(uint *)(iVar25 + 0x10) & 0xfffffffd) != 5) {
            pcVar33 = "server key exchange message must not be skipped";
            uVar18 = 0x94d;
            goto LAB_00024590;
          }
          param_1[0x22] = 1;
        }
        param_1[1] = param_1[1] + 1;
        pcVar33 = "<= parse server key exchange";
        uVar18 = 0xa39;
        goto LAB_00024538;
      }
      pcVar33 = "bad server key exchange message";
      uVar18 = 0x938;
      goto LAB_00024590;
    }
    pcVar33 = "<= skip parse server key exchange";
    uVar18 = 0x912;
    goto LAB_00024e96;
  case 5:
    iVar5 = *(int *)param_1[0x10];
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0xa5a,"=> parse certificate request",
               puVar12);
    uVar26 = *(uint *)(iVar5 + 0x10);
    if (uVar26 < 5) {
      if (uVar26 == 0) goto LAB_00025014;
    }
    else if (1 < uVar26 - 9) {
LAB_00025014:
      pcVar33 = "<= skip parse certificate request";
      uVar18 = 0xa5e;
      goto LAB_00024e96;
    }
    iVar5 = mbedtls_ssl_read_record(param_1,1);
    if (iVar5 == 0) {
      if (param_1[0x1b] != 0x16) {
        pcVar33 = "bad certificate request message";
        uVar18 = 0xa6b;
LAB_00024590:
        mbedtls_debug_print_msg(param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33);
        mbedtls_ssl_send_alert_message(param_1,2,10);
        return -0x7700;
      }
      param_1[1] = param_1[1] + 1;
      cVar2 = *(char *)param_1[0x19];
      param_1[0x30] = (uint)(cVar2 == '\r');
      if (cVar2 == '\r') {
        puVar12 = (uint *)0x3ebdb;
      }
      else {
        puVar12 = (uint *)&DAT_0003c84d;
      }
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_cli.c",0xa74,"got %s certificate request",
                 puVar12);
      if (param_1[0x30] == 0) {
        param_1[0x22] = 1;
      }
      else {
        uVar26 = FUN_00023dbc(*param_1,extraout_r1_00,param_1[0x20]);
        iVar5 = param_1[0x19];
        if (extraout_r2_00 <= uVar26) {
          uVar18 = 0xa9b;
LAB_000250b4:
          mbedtls_debug_print_msg
                    (param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,
                     "bad certificate request message",puVar12);
          mbedtls_ssl_send_alert_message(param_1,2,0x32);
          return -0x7a80;
        }
        uVar24 = (uint)*(byte *)(iVar5 + uVar26);
        iVar25 = uVar26 + uVar24;
        if (extraout_r2_00 <= iVar25 + 2U) {
          uVar18 = 0xaaf;
          goto LAB_000250b4;
        }
        if (param_1[3] == 3) {
          uVar26 = (uint)CONCAT11(*(undefined1 *)(iVar25 + iVar5 + 1),
                                  *(undefined1 *)(iVar5 + iVar25 + 2U));
          if (extraout_r2_00 <= uVar26 + iVar25 + 3) {
            uVar18 = 0xace;
            goto LAB_000250b4;
          }
          pbVar29 = (byte *)(iVar5 + iVar25 + 3);
          for (pbVar16 = pbVar29; (uint)((int)pbVar16 - (int)pbVar29) < uVar26;
              pbVar16 = pbVar16 + 2) {
            puVar12 = (uint *)(uint)*pbVar16;
            mbedtls_debug_print_msg
                      (param_1,3,"external/mbedtls/library/ssl_cli.c",0xad8,
                       "Supported Signature Algorithm found: %d,%d",puVar12,pbVar16[1]);
          }
          uVar24 = uVar24 + 2 + uVar26;
        }
        iVar25 = FUN_00023dbc(*param_1);
        iVar5 = iVar5 + iVar25 + uVar24;
        if (param_1[0x20] !=
            iVar25 + uVar24 + 3 +
            (uint)CONCAT11(*(undefined1 *)(iVar5 + 1),*(undefined1 *)(iVar5 + 2))) {
          uVar18 = 0xae8;
          goto LAB_000250b4;
        }
      }
      pcVar33 = "<= parse certificate request";
      uVar18 = 0xaef;
      goto LAB_00024538;
    }
    pcVar33 = "mbedtls_ssl_read_record";
    uVar18 = 0xa65;
    goto LAB_00024320;
  case 6:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0xaf9,"=> parse server hello done",
               puVar12);
    iVar5 = mbedtls_ssl_read_record(param_1,1);
    if (iVar5 != 0) {
      pcVar33 = "mbedtls_ssl_read_record";
      uVar18 = 0xafd;
      goto LAB_00024320;
    }
    if (param_1[0x1b] != 0x16) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0xb03,
                 "bad server hello done message");
      return -0x7700;
    }
    iVar5 = FUN_00023dbc(*param_1);
    if ((param_1[0x20] != iVar5) || (*(char *)param_1[0x19] != '\x0e')) {
      mbedtls_debug_print_msg
                (param_1,1,"external/mbedtls/library/ssl_cli.c",0xb0a,
                 "bad server hello done message");
      mbedtls_ssl_send_alert_message(param_1,2,0x32);
      return -0x7b80;
    }
    param_1[1] = param_1[1] + 1;
    if ((int)((uint)*(byte *)(extraout_r2_01 + 0x78) << 0x1e) < 0) {
      mbedtls_ssl_recv_flight_completed(param_1);
    }
    pcVar33 = "<= parse server hello done";
    uVar18 = 0xb17;
    goto LAB_00024538;
  case 7:
    iVar5 = mbedtls_ssl_write_certificate(param_1);
    break;
  case 8:
    iVar25 = *(int *)param_1[0x10];
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0xb23,"=> write client key exchange",
               puVar12);
    iVar5 = mbedtls_ssl_ciphersuite_uses_psk(iVar25);
    if (iVar5 == 0) {
      if (*(int *)(iVar25 + 0x10) != 1) {
        uVar18 = 0xc05;
LAB_00024fbe:
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,"should never happen");
        return -0x6c00;
      }
      iVar5 = FUN_00023c4c(param_1,4,aiStack_58,0);
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar30 = 4;
    }
    else {
      iVar5 = *param_1;
      if ((*(int *)(iVar5 + 0x58) == 0) || (*(int *)(iVar5 + 0x60) == 0)) {
        pcVar33 = "got no private key for PSK";
        uVar18 = 0xb7f;
LAB_00025368:
        mbedtls_debug_print_msg(param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33);
        return -0x7600;
      }
      aiStack_58[0] = *(int *)(iVar5 + 100);
      if (0x4000 < aiStack_58[0] + 6U) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_cli.c",0xb88,
                   "psk identity too long or SSL buffer too short");
        return -0x6a00;
      }
      *(char *)(param_1[0x29] + 4) = (char)((uint)aiStack_58[0] >> 8);
      *(char *)(param_1[0x29] + 5) = (char)aiStack_58[0];
      memcpy((void *)(param_1[0x29] + 6),*(void **)(*param_1 + 0x60),*(size_t *)(*param_1 + 100));
      iVar30 = *(int *)(*param_1 + 100) + 6;
      if (*(int *)(iVar25 + 0x10) == 5) {
        aiStack_58[0] = 0;
      }
      else {
        if (*(int *)(iVar25 + 0x10) != 7) {
          uVar18 = 0xbd4;
          goto LAB_00024fbe;
        }
        iVar5 = FUN_00023c4c(param_1,iVar30,aiStack_58,2);
        if (iVar5 != 0) {
          return iVar5;
        }
      }
      iVar5 = mbedtls_ssl_psk_derive_premaster(param_1,*(undefined4 *)(iVar25 + 0x10));
      if (iVar5 != 0) {
        pcVar33 = "mbedtls_ssl_psk_derive_premaster";
        uVar18 = 0xbdb;
        goto LAB_00024320;
      }
    }
    param_1[0x2a] = 0x16;
    param_1[0x2b] = iVar30 + aiStack_58[0];
    *(undefined1 *)param_1[0x29] = 0x10;
    param_1[1] = param_1[1] + 1;
    iVar5 = mbedtls_ssl_write_handshake_msg(param_1);
    if (iVar5 != 0) {
      pcVar33 = "mbedtls_ssl_write_handshake_msg";
      uVar18 = 0xc11;
      goto LAB_00024320;
    }
    pcVar33 = "<= write client key exchange";
    uVar18 = 0xc15;
LAB_00024538:
    mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33,puVar12);
    return 0;
  case 9:
    iVar25 = *(int *)param_1[0x10];
    uStack_5c = 0;
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0xc48,"=> write certificate verify",
               puVar12);
    iVar5 = mbedtls_ssl_derive_keys(param_1);
    if (iVar5 != 0) {
      pcVar33 = "mbedtls_ssl_derive_keys";
      uVar18 = 0xc4c;
      goto LAB_00024320;
    }
    if ((*(int *)(iVar25 + 0x10) - 5U < 4) || (*(int *)(iVar25 + 0x10) == 0xb)) {
      pcVar33 = "<= skip write certificate verify";
      uVar18 = 0xc56;
    }
    else {
      if ((param_1[0x30] != 0) &&
         ((((iVar5 = param_1[0xc], iVar5 != 0 &&
            (piVar17 = *(int **)(iVar5 + 0x10), piVar17 != (int *)0x0)) ||
           (piVar17 = *(int **)(*param_1 + 0x48), piVar17 != (int *)0x0)) && (*piVar17 != 0)))) {
        iVar25 = FUN_00023c38(param_1);
        if (iVar25 == 0) {
          pcVar33 = "got no private key for certificate";
          uVar18 = 0xc64;
          goto LAB_00025368;
        }
        (**(code **)(iVar5 + 0x1ec))(param_1,aiStack_58);
        if (param_1[3] != 3) {
          uVar18 = 0xcb3;
          goto LAB_00024fbe;
        }
        if (*(int *)(*(int *)param_1[0x10] + 0xc) == 7) {
          *(undefined1 *)(param_1[0x29] + 4) = 5;
          uVar18 = 7;
        }
        else {
          uVar18 = 6;
          *(undefined1 *)(param_1[0x29] + 4) = 4;
        }
        FUN_00023c38(param_1);
        iVar5 = param_1[0x29];
        uVar4 = mbedtls_ssl_sig_from_pk();
        *(undefined1 *)(iVar5 + 5) = uVar4;
        uVar7 = FUN_00023c38(param_1);
        puVar12 = &uStack_5c;
        iVar5 = mbedtls_pk_sign(uVar7,uVar18,aiStack_58,0,param_1[0x29] + 8,puVar12,
                                *(undefined4 *)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
        if (iVar5 == 0) {
          *(char *)(param_1[0x29] + 6) = (char)(uStack_5c >> 8);
          *(char *)(param_1[0x29] + 7) = (char)uStack_5c;
          param_1[0x2b] = uStack_5c + 8;
          param_1[0x2a] = 0x16;
          *(undefined1 *)param_1[0x29] = 0xf;
          param_1[1] = param_1[1] + 1;
          iVar5 = mbedtls_ssl_write_handshake_msg(param_1);
          if (iVar5 == 0) {
            pcVar33 = "<= write certificate verify";
            uVar18 = 0xcce;
            goto LAB_00024538;
          }
          pcVar33 = "mbedtls_ssl_write_handshake_msg";
          uVar18 = 0xcca;
        }
        else {
          pcVar33 = "mbedtls_pk_sign";
          uVar18 = 0xcbb;
        }
        goto LAB_00024320;
      }
      pcVar33 = "<= skip write certificate verify";
      uVar18 = 0xc5d;
    }
LAB_00024e96:
    mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_cli.c",uVar18,pcVar33);
    iVar5 = param_1[1] + 1;
LAB_00024ea2:
    param_1[1] = iVar5;
    return 0;
  case 10:
    iVar5 = mbedtls_ssl_write_change_cipher_spec(param_1);
    break;
  case 0xb:
    iVar5 = mbedtls_ssl_write_finished(param_1);
    break;
  case 0xc:
    iVar5 = mbedtls_ssl_parse_change_cipher_spec(param_1);
    break;
  case 0xd:
    iVar5 = mbedtls_ssl_parse_finished(param_1);
    break;
  case 0xe:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0xdbc,"handshake: done",puVar12);
    iVar5 = 0xf;
    goto LAB_00024ea2;
  case 0xf:
    mbedtls_ssl_handshake_wrapup(param_1);
    return 0;
  default:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_cli.c",0xdc5,"invalid state %d",iVar5);
    return -0x7100;
  case 0x11:
    mbedtls_debug_print_msg
              (param_1,2,"external/mbedtls/library/ssl_cli.c",0xce2,"=> parse new session ticket",
               puVar12);
    iVar5 = mbedtls_ssl_read_record(param_1,1);
    if (iVar5 != 0) {
      pcVar33 = "mbedtls_ssl_read_record";
      uVar18 = 0xce6;
      goto LAB_00024320;
    }
    if (param_1[0x1b] != 0x16) {
      pcVar33 = "bad new session ticket message";
      uVar18 = 0xcec;
      goto LAB_00024590;
    }
    if (*(char *)param_1[0x19] == '\x04') {
      uVar32 = FUN_00023dbc(*param_1,(char *)param_1[0x19],param_1[0x20]);
      iVar25 = (int)((ulonglong)uVar32 >> 0x20);
      iVar5 = (int)uVar32;
      if (iVar5 + 6U <= extraout_r2_02) {
        iVar30 = iVar25 + iVar5;
        uVar26 = *(uint *)(iVar25 + iVar5);
        uVar3 = *(ushort *)(iVar30 + 4);
        uVar3 = uVar3 << 8 | uVar3 >> 8;
        puVar31 = (uint *)(uint)uVar3;
        if (extraout_r2_02 == iVar5 + 6U + (uint)uVar3) {
          puVar12 = puVar31;
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0xd14,"ticket length: %d",
                     puVar31);
          *(undefined4 *)(param_1[0xc] + 0x2d0) = 0;
          param_1[1] = 0xc;
          if (puVar31 == (uint *)0x0) {
            return 0;
          }
          mbedtls_platform_zeroize
                    (*(undefined4 *)(param_1[0xb] + 100),*(undefined4 *)(param_1[0xb] + 0x68));
          mbedtls_free(*(void **)(param_1[0xb] + 100));
          iVar5 = param_1[0xb];
          *(undefined4 *)(iVar5 + 100) = 0;
          *(undefined4 *)(iVar5 + 0x68) = 0;
          pvVar8 = mbedtls_calloc(1,(size_t)puVar31);
          if (pvVar8 == (void *)0x0) {
            mbedtls_debug_print_msg
                      (param_1,1,"external/mbedtls/library/ssl_cli.c",0xd29,"ticket alloc failed",
                       puVar12);
            mbedtls_ssl_send_alert_message(param_1,2,0x50);
            return -0x7f00;
          }
          memcpy(pvVar8,(void *)(iVar30 + 6),(size_t)puVar31);
          iVar5 = param_1[0xb];
          *(void **)(iVar5 + 100) = pvVar8;
          *(uint **)(iVar5 + 0x68) = puVar31;
          *(uint *)(iVar5 + 0x6c) =
               uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
               uVar26 >> 0x18;
          mbedtls_debug_print_msg
                    (param_1,3,"external/mbedtls/library/ssl_cli.c",0xd3a,
                     "ticket in use, discarding session id");
          *(undefined4 *)(param_1[0xb] + 8) = 0;
          pcVar33 = "<= parse new session ticket";
          uVar18 = 0xd3d;
          goto LAB_00024538;
        }
        uVar18 = 0xd0e;
        goto LAB_00025700;
      }
    }
    uVar18 = 0xcff;
LAB_00025700:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_cli.c",uVar18,
               "bad new session ticket message");
    mbedtls_ssl_send_alert_message(param_1,2,0x32);
    return -0x6e00;
  }
  return iVar5;
}
