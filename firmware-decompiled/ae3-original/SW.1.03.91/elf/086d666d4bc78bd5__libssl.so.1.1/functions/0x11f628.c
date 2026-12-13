// 功能：功能未能确认；可见对 SSL_set_accept_state、SSL_clear 的调用。
// rea decompile_all
// name: DTLSv1_listen
// address: 0x11f628
// body: available
// range: 0x11f628-0x11fe03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 DTLSv1_listen(SSL *param_1,void *param_2)

{
  void *data;
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  BIO *b;
  BIO *bp;
  int *piVar7;
  X509_VERIFY_PARAM *pXVar8;
  void *pvVar9;
  long lVar10;
  code *pcVar11;
  void **ppvVar12;
  ulong uVar13;
  BUF_MEM *data_00;
  ulong uVar14;
  undefined4 uVar15;
  int local_1c0;
  int local_1bc;
  uint local_1b8;
  int local_1b4;
  uint local_1b0;
  uint local_1ac;
  undefined8 local_1a8;
  long local_1a0;
  ulong local_198;
  ulong local_190;
  uint local_188 [2];
  void *local_180;
  ulong local_178;
  void *local_170;
  ulong local_168;
  void *local_160;
  ulong local_158;
  undefined1 auStack_150 [16];
  undefined8 local_140;
  long local_138;
  void *local_130;
  ulong local_128;
  undefined1 auStack_100 [256];
  
  if (param_1->handshake_func == (_func_3149 *)0x0) {
    SSL_set_accept_state(param_1);
  }
  iVar3 = SSL_clear(param_1);
  if (iVar3 != 0) {
    ERR_clear_error();
    b = SSL_get_rbio(param_1);
    bp = SSL_get_wbio(param_1);
    if (b == (BIO *)0x0 || bp == (BIO *)0x0) {
      iVar6 = 0x1da;
      iVar3 = 0x80;
    }
    else {
      if ((param_1->version & 0xff00U) == 0xfe00) {
        iVar3 = FUN_00124254(param_1);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        piVar7 = __errno_location();
        uVar13 = -*(long *)&param_1[3].rwstate - 5U & 7;
        data_00 = param_1[3].init_buf;
        data = (void *)(*(long *)&param_1[3].rwstate + uVar13);
        do {
          *piVar7 = 0;
          iVar3 = BIO_read(b,data,0x400d);
          if (iVar3 < 1) {
            uVar15 = 0;
            iVar3 = BIO_test_flags(b,8);
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            goto LAB_0011f784;
          }
          local_178 = (ulong)iVar3;
          local_180 = data;
          if (iVar3 < 0xd) {
            iVar6 = 0x21c;
            iVar3 = 0x12a;
            goto LAB_0011f7b0;
          }
          if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
            (*(code *)param_1->cipher_list)(0,0,0x100,data,0xd,param_1,param_1->cipher_list_by_id);
          }
          iVar3 = FUN_0011eecc(&local_180,&local_1c0);
          if ((iVar3 == 0) || (iVar3 = FUN_0011eecc(&local_180,&local_1bc), iVar3 == 0)) {
            iVar6 = 0x227;
LAB_0011f800:
            iVar3 = 0x9f;
LAB_0011f7b0:
            ERR_put_error(0x14,0x15e,iVar3,"ssl/d1_lib.c",iVar6);
            goto LAB_0011f7bc;
          }
          if (local_1c0 != 0x16) {
            iVar6 = 0x22c;
            goto LAB_0011f830;
          }
          if (local_1bc != 0xfe) {
            iVar6 = 0x235;
            iVar3 = 0x74;
            goto LAB_0011f7b0;
          }
          pvVar9 = local_180;
          uVar2 = local_178;
          if (local_178 == 0) {
LAB_0011f8ec:
            local_178 = uVar2;
            local_180 = pvVar9;
            iVar6 = 0x23d;
            goto LAB_0011f800;
          }
          pvVar9 = (void *)((long)local_180 + 1);
          uVar2 = local_178 - 1;
          if (local_178 - 1 < 8) goto LAB_0011f8ec;
          local_1a8 = *(undefined8 *)((long)local_180 + 1);
          local_178 = local_178 - 9;
          local_180 = (void *)((long)local_180 + 9);
          local_130 = local_180;
          local_128 = local_178;
          iVar3 = FUN_0011ee40(&local_130,local_188);
          pvVar9 = local_180;
          uVar2 = local_178;
          if ((iVar3 == 0) || (uVar14 = (ulong)local_188[0], local_128 < uVar14)) goto LAB_0011f8ec;
          local_178 = local_128 - uVar14;
          local_170 = local_130;
          local_180 = (void *)((long)local_130 + uVar14);
          local_168 = uVar14;
          local_128 = local_178;
          if (((char)local_1a8 != '\0') || (local_1a8._1_1_ != '\0')) {
            iVar6 = 0x248;
            local_130 = local_180;
LAB_0011f830:
            iVar3 = 0xf4;
            goto LAB_0011f7b0;
          }
          ppvVar12 = &local_170;
          pvVar9 = local_130;
          local_130 = local_180;
          iVar3 = FUN_0011eecc(ppvVar12,&local_1b4);
          if ((((((iVar3 == 0) || (iVar3 = FUN_0011ee84(ppvVar12,&local_190), iVar3 == 0)) ||
                (iVar3 = FUN_0011ee40(ppvVar12,&local_1b8), iVar3 == 0)) ||
               ((iVar3 = FUN_0011ee84(ppvVar12,&local_1a0), iVar3 == 0 ||
                (iVar3 = FUN_0011ee84(ppvVar12,&local_198), iVar3 == 0)))) ||
              (local_168 < local_198)) || ((long)local_198 < 0)) {
LAB_0011f910:
            iVar6 = 599;
            goto LAB_0011f800;
          }
          local_168 = local_168 - local_198;
          local_160 = local_170;
          local_158 = local_198;
          local_170 = (void *)((long)local_170 + local_198);
          if (local_168 != 0) goto LAB_0011f910;
          if (local_1b4 != 1) {
            iVar6 = 0x25c;
            goto LAB_0011f830;
          }
          if (2 < local_1b8) {
            iVar6 = 0x262;
            iVar3 = 0x192;
            goto LAB_0011f7b0;
          }
          if ((local_1a0 != 0) || (local_190 < local_198)) {
            iVar6 = 0x26f;
            iVar3 = 0x191;
            goto LAB_0011f7b0;
          }
          if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
            (*(code *)param_1->cipher_list)
                      (0,param_1->version,0x16,pvVar9,local_198 + 0xc,param_1,
                       param_1->cipher_list_by_id);
          }
          ppvVar12 = &local_160;
          iVar3 = FUN_0011ee40(ppvVar12,&local_1b0);
          if (iVar3 == 0) {
            ERR_put_error(0x14,0x15e,0x9f,"ssl/d1_lib.c",0x279);
            uVar15 = 0;
            goto LAB_0011f784;
          }
          uVar1 = param_1->method->version;
          uVar4 = local_1b0;
          if (local_1b0 == 0x100) {
            uVar4 = 0xff00;
          }
          uVar5 = uVar1;
          if (uVar1 == 0x100) {
            uVar5 = 0xff00;
          }
          if ((uVar5 < uVar4) && (uVar1 != 0x1ffff)) {
            iVar6 = 0x282;
            iVar3 = 0x10b;
            goto LAB_0011f7b0;
          }
          if (local_158 < 0x20) {
LAB_0011fa98:
            iVar6 = 0x28d;
            goto LAB_0011f800;
          }
          local_158 = local_158 - 0x20;
          local_160 = (void *)((long)local_160 + 0x20);
          iVar3 = FUN_0011eef8(ppvVar12,auStack_150);
          if ((iVar3 == 0) || (iVar3 = FUN_0011eef8(ppvVar12,&local_140), iVar3 == 0))
          goto LAB_0011fa98;
          if (local_138 != 0) {
            pcVar11 = *(code **)(*(long *)&param_1[2].quiet_shutdown + 0xd0);
            if (pcVar11 == (code *)0x0) {
              iVar6 = 0x29c;
              iVar3 = 0x193;
              goto LAB_0011f6c8;
            }
            iVar3 = (*pcVar11)(param_1,local_140);
            if (iVar3 != 0) {
              pXVar8 = param_1->param;
              *(undefined4 *)&pXVar8[4].field_0x2c = 0x10001;
              *(undefined2 *)&pXVar8[4].policies = 1;
              FUN_001213e4(&param_1[3].method,&local_1a8);
              SSL_set_options(param_1,0x2000);
              FUN_00143f44(param_1);
              lVar10 = BIO_ctrl(b,0x2e,0,param_2);
              if ((int)lVar10 < 1) {
                BIO_ADDR_clear(param_2);
              }
              iVar3 = FUN_001268c8(param_1,uVar14,&local_1a8,uVar13);
              if (iVar3 == 0) {
                return 0xffffffff;
              }
              uVar15 = 1;
              goto LAB_0011f784;
            }
          }
          pcVar11 = *(code **)(*(long *)&param_1[2].quiet_shutdown + 200);
          if (pcVar11 == (code *)0x0) {
LAB_0011fae4:
            iVar6 = 700;
            iVar3 = 400;
            goto LAB_0011f6c8;
          }
          iVar3 = (*pcVar11)(param_1,auStack_100,&local_1ac);
          if ((iVar3 == 0) || (0xff < local_1ac)) goto LAB_0011fae4;
          if (param_1->method->version == 0x1ffff) {
            iVar3 = 0xfeff;
          }
          else {
            iVar3 = param_1->version;
          }
          iVar6 = FUN_00136410(param_1);
          iVar6 = FUN_00120970(&local_130,data_00,iVar6 + 0xd,0);
          if (((((iVar6 == 0) || (iVar6 = FUN_00120b44(&local_130,0x16,1), iVar6 == 0)) ||
               (iVar3 = FUN_00120b44(&local_130,iVar3,2), iVar3 == 0)) ||
              (((iVar3 = FUN_00120c04(&local_130,&local_1a8,8), iVar3 == 0 ||
                (iVar3 = FUN_00120a08(&local_130,2), iVar3 == 0)) ||
               ((iVar3 = FUN_00120b44(&local_130,3,1), iVar3 == 0 ||
                ((iVar3 = FUN_00120b44(&local_130,0,3), iVar3 == 0 ||
                 (iVar3 = FUN_00120b44(&local_130,0,2), iVar3 == 0)))))))) ||
             (((iVar3 = FUN_00120b44(&local_130,0,3), iVar3 == 0 ||
               (((iVar3 = FUN_00120a08(&local_130,3), iVar3 == 0 ||
                 (iVar3 = FUN_0014f9dc(&local_130,auStack_100,local_1ac), iVar3 == 0)) ||
                (iVar3 = FUN_00120668(&local_130), iVar3 == 0)))) ||
              (((iVar3 = FUN_00120668(&local_130), iVar3 == 0 ||
                (iVar3 = FUN_00120758(&local_130,local_188), iVar3 == 0)) ||
               (iVar3 = FUN_00120688(&local_130), iVar3 == 0)))))) {
            ERR_put_error(0x14,0x15e,0x44,"ssl/d1_lib.c",0x2fb);
            FUN_00120cf4(&local_130);
            return 0xffffffff;
          }
          *(undefined2 *)((long)&data_00->data + 6) = *(undefined2 *)((long)&data_00->max + 6);
          *(char *)&data_00->max = (char)data_00[1].length;
          if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
            (*(code *)param_1->cipher_list)(1,0,0x100,data,0xd,param_1,param_1->cipher_list_by_id);
          }
          pvVar9 = (void *)BIO_ADDR_new();
          if (pvVar9 == (void *)0x0) {
            iVar6 = 0x311;
            iVar3 = 0x41;
            goto LAB_0011f7b0;
          }
          lVar10 = BIO_ctrl(b,0x2e,0,pvVar9);
          if (0 < (int)lVar10) {
            BIO_ctrl(bp,0x2c,0,pvVar9);
          }
          BIO_ADDR_free(pvVar9);
          iVar3 = BIO_write(bp,data_00,local_188[0]);
          if ((iVar3 < (int)local_188[0]) ||
             (lVar10 = BIO_ctrl(bp,0xb,0,(void *)0x0), (int)lVar10 < 1)) {
            iVar3 = BIO_test_flags(bp,8);
            if (iVar3 == 0) {
              return 0xffffffff;
            }
LAB_0011f7bc:
            uVar15 = 0;
LAB_0011f784:
            BIO_ADDR_free(0);
            return uVar15;
          }
        } while( true );
      }
      iVar6 = 0x1e6;
      iVar3 = 0x103;
    }
LAB_0011f6c8:
    ERR_put_error(0x14,0x15e,iVar3,"ssl/d1_lib.c",iVar6);
  }
  return 0xffffffff;
}

