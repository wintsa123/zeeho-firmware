// 功能：功能未能确认；可见对 snd_ctl_elem_id_sizeof、snd_ctl_elem_info_sizeof 的调用。
// rea decompile_all
// name: FUN_00407508
// address: 0x407508
// body: available
// range: 0x407508-0x407a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00407508(undefined8 param_1,uint param_2)

{
  int iVar1;
  int param4;
  int iVar2;
  uint param1;
  int iVar3;
  uint uVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *__format;
  void *__ptr;
  ulong uVar13;
  undefined1 auStack_1a0 [128];
  byte local_b0;
  byte local_af;
  byte local_ae;
  byte local_ad;
  
  lVar5 = snd_ctl_elem_id_sizeof();
  lVar5 = -(lVar5 + 0x1eU & 0xfffffffffffffff0);
  sVar6 = snd_ctl_elem_id_sizeof();
  memset(auStack_1a0 + lVar5 + 0x80,0,sVar6);
  lVar7 = snd_ctl_elem_info_sizeof();
  lVar7 = -(lVar7 + 0x1eU & 0xfffffffffffffff0);
  sVar6 = snd_ctl_elem_info_sizeof();
  memset(auStack_1a0 + lVar7 + lVar5 + 0x80,0,sVar6);
  lVar8 = snd_ctl_elem_value_sizeof();
  lVar8 = -(lVar8 + 0x1eU & 0xfffffffffffffff0);
  sVar6 = snd_ctl_elem_value_sizeof();
  memset(auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,0,sVar6);
  iVar1 = snd_hctl_elem_info(param_1,auStack_1a0 + lVar7 + lVar5 + 0x80);
  if (iVar1 < 0) {
    uVar9 = snd_strerror();
    pcVar10 = "Control %s snd_hctl_elem_info error: %s\n";
LAB_004075d0:
    FUN_00404b74(pcVar10,s_default_0041a500,uVar9);
  }
  else {
    if ((param_2 >> 2 & 1) != 0) {
      snd_hctl_elem_get_id(param_1,auStack_1a0 + lVar5 + 0x80);
      FUN_00404eb0(auStack_1a0 + lVar5 + 0x80);
      putchar(10);
    }
    param4 = snd_ctl_elem_info_get_count(auStack_1a0 + lVar7 + lVar5 + 0x80);
    iVar2 = snd_ctl_elem_info_get_type(auStack_1a0 + lVar7 + lVar5 + 0x80);
    snd_ctl_elem_info_get_type(auStack_1a0 + lVar7 + lVar5 + 0x80);
    pcVar10 = (char *)snd_ctl_elem_type_name();
    iVar1 = snd_ctl_elem_info_is_readable(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5b4 = 0x72;
    if (iVar1 == 0) {
      DAT_0041a5b4 = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_writable(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5b5 = 0x77;
    if (iVar1 == 0) {
      DAT_0041a5b5 = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_inactive(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5b6 = 0x69;
    if (iVar1 == 0) {
      DAT_0041a5b6 = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_volatile(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5b7 = 0x76;
    if (iVar1 == 0) {
      DAT_0041a5b7 = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_locked(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5b8 = 0x6c;
    if (iVar1 == 0) {
      DAT_0041a5b8 = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_tlv_readable(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5b9 = 0x52;
    if (iVar1 == 0) {
      DAT_0041a5b9 = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_tlv_writable(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5ba = 0x57;
    if (iVar1 == 0) {
      DAT_0041a5ba = 0x2d;
    }
    iVar1 = snd_ctl_elem_info_is_tlv_commandable(auStack_1a0 + lVar7 + lVar5 + 0x80);
    DAT_0041a5bc = 0;
    DAT_0041a5bb = 0x43;
    if (iVar1 == 0) {
      DAT_0041a5bb = 0x2d;
    }
    printf("%s; type=%s,access=%s,values=%i","  ",pcVar10,&DAT_0041a5b4,param4);
    if (iVar2 == 3) {
      param1 = snd_ctl_elem_info_get_items(auStack_1a0 + lVar7 + lVar5 + 0x80);
      printf(",items=%u\n",param1);
      for (uVar4 = 0; param1 != uVar4; uVar4 = uVar4 + 1) {
        snd_ctl_elem_info_set_item(auStack_1a0 + lVar7 + lVar5 + 0x80,uVar4);
        iVar1 = snd_hctl_elem_info(param_1,auStack_1a0 + lVar7 + lVar5 + 0x80);
        if (iVar1 < 0) {
          uVar9 = snd_strerror();
          pcVar10 = "Control %s element info error: %s\n";
          goto LAB_004075d0;
        }
        pcVar10 = (char *)snd_ctl_elem_info_get_item_name(auStack_1a0 + lVar7 + lVar5 + 0x80);
        printf("%s; Item #%u \'%s\'\n","  ",uVar4,pcVar10);
      }
    }
    else {
      if (iVar2 == 6) {
        uVar9 = snd_ctl_elem_info_get_min64(auStack_1a0 + lVar7 + lVar5 + 0x80);
        uVar11 = snd_ctl_elem_info_get_max64(auStack_1a0 + lVar7 + lVar5 + 0x80);
        uVar12 = snd_ctl_elem_info_get_step64(auStack_1a0 + lVar7 + lVar5 + 0x80);
        pcVar10 = ",min=%Li,max=%Li,step=%Li\n";
      }
      else {
        if (iVar2 != 2) {
          putchar(10);
          goto LAB_00407788;
        }
        uVar9 = snd_ctl_elem_info_get_min(auStack_1a0 + lVar7 + lVar5 + 0x80);
        uVar11 = snd_ctl_elem_info_get_max(auStack_1a0 + lVar7 + lVar5 + 0x80);
        uVar12 = snd_ctl_elem_info_get_step(auStack_1a0 + lVar7 + lVar5 + 0x80);
        pcVar10 = ",min=%li,max=%li,step=%li\n";
      }
      printf(pcVar10,uVar9,uVar11,uVar12);
    }
LAB_00407788:
    if ((param_2 & 1) != 0) {
      iVar1 = snd_ctl_elem_info_is_readable(auStack_1a0 + lVar7 + lVar5 + 0x80);
      if (iVar1 != 0) {
        iVar1 = snd_hctl_elem_read(param_1,auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80);
        if (iVar1 < 0) {
          uVar9 = snd_strerror();
          pcVar10 = "Control %s element read error: %s\n";
          goto LAB_004075d0;
        }
        printf("%s: values=","  ");
        for (iVar1 = 0; param4 != iVar1; iVar1 = iVar1 + 1) {
          if (iVar1 != 0) {
            putchar(0x2c);
          }
          switch(iVar2) {
          case 1:
            iVar3 = snd_ctl_elem_value_get_boolean(auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,iVar1)
            ;
            __format = "%s";
            pcVar10 = "on";
            if (iVar3 == 0) {
              pcVar10 = "off";
            }
            goto LAB_00407974;
          case 2:
            pcVar10 = (char *)snd_ctl_elem_value_get_integer
                                        (auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,iVar1);
            __format = "%li";
            goto LAB_00407974;
          case 3:
            uVar13 = snd_ctl_elem_value_get_enumerated
                               (auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,iVar1);
            uVar13 = uVar13 & 0xffffffff;
            pcVar10 = "%u";
            goto LAB_004079d0;
          case 4:
            uVar4 = snd_ctl_elem_value_get_byte(auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,iVar1);
            uVar13 = (ulong)(uVar4 & 0xff);
            pcVar10 = "0x%02x";
LAB_004079d0:
            printf(pcVar10,uVar13);
            break;
          case 5:
            snd_ctl_elem_value_get_iec958(auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,&local_b0);
            printf("[AES0=0x%02x AES1=0x%02x AES2=0x%02x AES3=0x%02x]",(uint)local_b0,(uint)local_af
                   ,(uint)local_ae,(uint)local_ad);
            break;
          case 6:
            pcVar10 = (char *)snd_ctl_elem_value_get_integer64
                                        (auStack_1a0 + lVar8 + lVar7 + lVar5 + 0x80,iVar1);
            __format = "%Li";
LAB_00407974:
            printf(__format,pcVar10);
            break;
          default:
            putchar(0x3f);
          }
        }
        putchar(10);
      }
      iVar1 = snd_ctl_elem_info_is_tlv_readable(auStack_1a0 + lVar7 + lVar5 + 0x80);
      if (iVar1 != 0) {
        if (((iVar2 == 4) &&
            (iVar1 = snd_ctl_elem_info_is_readable(auStack_1a0 + lVar7 + lVar5 + 0x80), iVar1 == 0))
           && (iVar1 = snd_ctl_elem_info_is_writable(auStack_1a0 + lVar7 + lVar5 + 0x80), iVar1 == 0
              )) {
          printf("%s; ASoC TLV Byte control, skipping bytes dump\n","  ");
          return 0;
        }
        __ptr = malloc(0x1000);
        iVar1 = snd_hctl_elem_tlv_read(param_1,__ptr,0x1000);
        if (iVar1 < 0) {
          uVar9 = snd_strerror();
          FUN_00404b74("Control %s element TLV read error: %s\n",s_default_0041a500,uVar9);
          free(__ptr);
          return iVar1;
        }
        FUN_004070cc(2,__ptr,0x1000);
        free(__ptr);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

