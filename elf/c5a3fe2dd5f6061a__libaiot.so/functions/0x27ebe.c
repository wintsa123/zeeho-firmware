// 功能：实现 mbedtls_ssl_write_record：设置、写入或发送数据；调用 mbedtls_debug_print_msg、mbedtls_ssl_write_version、FUN_000264ec、FUN_00026730、mbedtls_debug_print_buf，使用字符串 "external/mbedtls/library/ssl_tls.c"，并访问全局量 LAB_00028182，根据条件分支处理。
// 名称：mbedtls_ssl_write_record
// 地址：0x27ebe
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

uint mbedtls_ssl_write_record(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r2;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  int local_50 [12];

  iVar12 = param_1[0x2b];
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0xd10,"=> write record");
  *(char *)param_1[0x26] = (char)param_1[0x2a];
  mbedtls_ssl_write_version
            (param_1[2],param_1[3],(*(byte *)(*param_1 + 0x78) & 3) >> 1,param_1[0x26] + 1);
  piVar4 = (int *)param_1[0x25];
  *piVar4 = param_1[0x2d];
  piVar4[1] = param_1[0x2e];
  *(char *)param_1[0x27] = (char)((uint)iVar12 >> 8);
  *(char *)(param_1[0x27] + 1) = (char)iVar12;
  if (param_1[0xe] == 0) {
LAB_00028182:
    iVar9 = FUN_000264ec(*param_1);
    uVar8 = iVar9 + iVar12;
    if ((int)((uint)*(byte *)(extraout_r2 + 0x78) << 0x1e) < 0) {
      uVar10 = FUN_00026730(param_1);
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      if (uVar10 < uVar8) {
        return 0xffff9400;
      }
    }
    puVar7 = (undefined1 *)param_1[0x26];
    uVar5 = (uint)(byte)puVar7[2];
    mbedtls_debug_print_msg
              (param_1,3,"external/mbedtls/library/ssl_tls.c",0xd5d,
               "output record: msgtype = %d, version = [%d:%d], msglen = %d",*puVar7,puVar7[1],uVar5
               ,iVar12);
    uVar10 = param_1[0x26];
    uVar13 = uVar8;
    mbedtls_debug_print_buf
              (param_1,4,"external/mbedtls/library/ssl_tls.c",0xd62,"output record sent to network",
               uVar10,uVar8);
    param_1[0x2c] = param_1[0x2c] + uVar8;
    param_1[0x26] = param_1[0x26] + uVar8;
    FUN_000264fc(param_1,param_1[0xe]);
    uVar8 = 8;
    bVar2 = *(byte *)(*param_1 + 0x78);
    pcVar14 = (char *)((int)param_1 + 0xbb);
    while( true ) {
      cVar1 = *pcVar14;
      uVar8 = uVar8 - 1;
      *pcVar14 = cVar1 + '\x01';
      if ((char)(cVar1 + '\x01') != '\0') break;
      pcVar14 = pcVar14 + -1;
      if (uVar8 == (bVar2 & 2)) {
        mbedtls_debug_print_msg
                  (param_1,1,"external/mbedtls/library/ssl_tls.c",0xd70,
                   "outgoing message counter would wrap",uVar10,uVar13,uVar5,iVar12);
        return 0xffff9480;
      }
    }
    if (((bVar2 & 2) == 0) || (param_2 != 0)) {
      if (param_2 != 1) goto LAB_00028314;
    }
    else {
      uVar8 = FUN_0002753c(param_1);
      if ((int)uVar8 < 0) {
        pcVar14 = "ssl_get_remaining_payload_in_datagram";
        uVar6 = 0xd7d;
        goto LAB_00028104;
      }
      if (uVar8 != 0) {
        mbedtls_debug_print_msg
                  (param_1,2,"external/mbedtls/library/ssl_tls.c",0xd89,
                   "Still %u bytes available in current datagram",uVar8,uVar13,uVar5,iVar12);
        uVar10 = uVar8;
        goto LAB_00028314;
      }
    }
    uVar8 = mbedtls_ssl_flush_output(param_1);
    if (uVar8 == 0) {
LAB_00028314:
      mbedtls_debug_print_msg
                (param_1,2,"external/mbedtls/library/ssl_tls.c",0xd95,"<= write record",uVar10,
                 uVar13,uVar5,iVar12);
      return 0;
    }
    pcVar14 = "mbedtls_ssl_flush_output";
    uVar6 = 0xd91;
    goto LAB_00028104;
  }
  mbedtls_debug_print_msg(param_1,2,"external/mbedtls/library/ssl_tls.c",0x5a8,"=> encrypt buf");
  if ((param_1[9] == 0) || (param_1[0xe] == 0)) {
    uVar6 = 0x5ac;
LAB_00027f54:
    mbedtls_debug_print_msg
              (param_1,1,"external/mbedtls/library/ssl_tls.c",uVar6,"should never happen");
    uVar8 = 0xffff9400;
  }
  else {
    iVar9 = *(int *)(param_1[0xe] + 0x50);
    iVar12 = 0;
    if (iVar9 != 0) {
      iVar12 = *(int *)(iVar9 + 4);
    }
    mbedtls_debug_print_buf
              (param_1,4,"external/mbedtls/library/ssl_tls.c",0x5b2,"before encrypt: output payload"
               ,param_1[0x29],param_1[0x2b]);
    if ((iVar12 != 7) && (iVar12 != 2)) {
LAB_00028034:
      uVar6 = 0x6ed;
      goto LAB_00027f54;
    }
    if (param_1[3] < 1) {
      uVar6 = 0x5e2;
      goto LAB_00027f54;
    }
    piVar4 = local_50;
    mbedtls_md_hmac_update(param_1[0xe] + 0x38,param_1[0x25],8);
    mbedtls_md_hmac_update(param_1[0xe] + 0x38,param_1[0x26],3);
    mbedtls_md_hmac_update(param_1[0xe] + 0x38,param_1[0x27],2);
    mbedtls_md_hmac_update(param_1[0xe] + 0x38,param_1[0x29],param_1[0x2b]);
    mbedtls_md_hmac_finish(param_1[0xe] + 0x38,piVar4);
    mbedtls_md_hmac_reset(param_1[0xe] + 0x38);
    memcpy((void *)(param_1[0x29] + param_1[0x2b]),piVar4,*(size_t *)(param_1[0xe] + 0x14));
    mbedtls_debug_print_buf
              (param_1,4,"external/mbedtls/library/ssl_tls.c",0x5e6,"computed mac",
               param_1[0x29] + param_1[0x2b],*(undefined4 *)(param_1[0xe] + 0x14));
    iVar9 = param_1[0x2b] + *(int *)(param_1[0xe] + 0x14);
    param_1[0x2b] = iVar9;
    if (iVar12 != 2) goto LAB_00028034;
    local_50[0] = 0;
    uVar13 = *(uint *)(param_1[0xe] + 0xc);
    FUN_00038594(iVar9 + 1,uVar13);
    uVar8 = 0;
    uVar10 = uVar13 - extraout_r1;
    if (uVar13 == uVar10) {
      uVar10 = 0;
    }
    do {
      iVar12 = param_1[0x29] + uVar8;
      uVar8 = uVar8 + 1;
      *(char *)(iVar12 + param_1[0x2b]) = (char)uVar10;
    } while (uVar8 <= uVar10);
    iVar12 = param_1[0x2b] + 1 + uVar10;
    param_1[0x2b] = iVar12;
    if (param_1[3] < 2) {
      iVar9 = param_1[0x29];
LAB_00028096:
      iVar11 = uVar10 + 1;
      mbedtls_debug_print_msg
                (param_1,3,"external/mbedtls/library/ssl_tls.c",0x6a2,
                 "before encrypt: msglen = %d, including %d bytes of IV and %d bytes of padding",
                 param_1[0x2b],*(undefined4 *)(param_1[0xe] + 0xc),iVar11);
      iVar3 = param_1[0xe];
      uVar8 = mbedtls_cipher_crypt
                        (iVar3 + 0x50,iVar3 + 0x18,*(undefined4 *)(iVar3 + 0xc),iVar9,iVar12,iVar9,
                         piVar4);
      if (uVar8 == 0) {
        if (iVar12 == local_50[0]) {
          mbedtls_debug_print_msg
                    (param_1,2,"external/mbedtls/library/ssl_tls.c",0x6f8,"<= encrypt buf",iVar9,
                     piVar4,iVar11);
          iVar12 = param_1[0x2b];
          *(char *)param_1[0x27] = (char)((uint)iVar12 >> 8);
          *(char *)(param_1[0x27] + 1) = (char)iVar12;
          goto LAB_00028182;
        }
        uVar6 = 0x6b3;
        goto LAB_00027f54;
      }
      mbedtls_debug_print_ret
                (param_1,1,"external/mbedtls/library/ssl_tls.c",0x6ad,"mbedtls_cipher_crypt",uVar8);
    }
    else {
      uVar8 = (**(code **)(*param_1 + 0x18))
                        (*(undefined4 *)(*param_1 + 0x1c),param_1[0xe] + 0x18,
                         *(undefined4 *)(param_1[0xe] + 0xc));
      if (uVar8 == 0) {
        memcpy((void *)param_1[0x28],(void *)(param_1[0xe] + 0x18),*(size_t *)(param_1[0xe] + 0xc));
        iVar12 = param_1[0x2b];
        iVar9 = param_1[0x29];
        param_1[0x2b] = *(int *)(param_1[0xe] + 0xc) + iVar12;
        goto LAB_00028096;
      }
    }
  }
  pcVar14 = "ssl_encrypt_buf";
  uVar6 = 0xd41;
LAB_00028104:
  mbedtls_debug_print_ret(param_1,1,"external/mbedtls/library/ssl_tls.c",uVar6,pcVar14,uVar8);
  return uVar8;
}
