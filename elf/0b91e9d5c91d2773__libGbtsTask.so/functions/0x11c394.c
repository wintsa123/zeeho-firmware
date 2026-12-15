// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 get_time_s、ap_is_log_enable、get_log_level、__aeabi_idiv、__android_log_print，使用字符串 "%s %ld B/s len:%d"，并访问全局量 DAT_0047d248，根据条件分支处理。
// 名称：FUN_0011c394
// 地址：0x11c394
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0011c394(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  int local_240;
  uint local_23c;
  undefined2 local_22c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((param_1 == 0) || (*(char *)(param_1 + 0x30) == '\0')) {
    iVar2 = get_time_s();
    if (DAT_0047d248 == 0) {
      DAT_0047d24c = DAT_0047d24c + param_2;
      DAT_0047d248 = iVar2;
    }
    else {
      DAT_0047d24c = DAT_0047d24c + param_2;
      if (0 < iVar2 - DAT_0047d248) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          uVar5 = __aeabi_idiv(DAT_0047d24c,iVar2 - DAT_0047d248);
          __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","a2dp_free",uVar5,param_2);
        }
        DAT_0047d24c = 0;
        DAT_0047d248 = iVar2;
      }
    }
    CsrPmemFree(param_3);
  }
  else {
    local_23c = param_2 - 0xd;
    uVar10 = 0;
    local_240 = param_3 + 0xd;
    puVar11 = &DAT_0047b248;
    DAT_0047b244 = 1;
    do {
      if ((*(int *)(param_1 + 8) == 0) ||
         (uVar3 = CsrSbcReadHeader(*(int *)(param_1 + 8),local_240), uVar3 == 0)) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"filter_sbc: unable to decode SBC frame, discarding\n"
                             );
        }
        CsrPmemFree(param_3);
        DAT_0047b244 = 0;
        goto LAB_0011c3e0;
      }
      CsrSbcDecode(*(undefined4 *)(param_1 + 8),local_240,local_22c);
      uVar7 = (uint)*(byte *)(param_1 + 0xe);
      uVar13 = 0;
      if (uVar7 != 0) {
        do {
          uVar9 = (uint)*(byte *)(param_1 + 0xf);
          if (uVar9 == 0) {
            bVar1 = true;
          }
          else {
            uVar8 = (uint)*(byte *)(param_1 + 0x18);
            uVar7 = 0;
            uVar6 = uVar10;
            puVar12 = puVar11;
            do {
              if (uVar8 != 0) {
                uVar9 = 0;
                uVar10 = uVar6;
                puVar11 = puVar12;
                do {
                  uVar6 = uVar10 + 2;
                  if (0x2000 < uVar6) {
                    iVar2 = ap_is_log_enable();
                    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
                      __android_log_print(4,&DAT_002fd634,
                                          "filter_sbc: SBC_DECODE_BUFFER_SIZE(%i) too small.\n",
                                          0x2000);
                    }
                    uVar7 = (uint)*(byte *)(param_1 + 0xe);
                    bVar1 = false;
                    goto LAB_0011c49c;
                  }
                  iVar2 = uVar13 * 2 + uVar9;
                  uVar9 = uVar9 + 1 & 0xff;
                  puVar12 = puVar11 + 1;
                  *puVar11 = local_22c[uVar7 + iVar2 * 8];
                  uVar8 = (uint)*(byte *)(param_1 + 0x18);
                  uVar10 = uVar6;
                  puVar11 = puVar12;
                } while (uVar9 < uVar8);
                uVar9 = (uint)*(byte *)(param_1 + 0xf);
              }
              uVar7 = uVar7 + 1 & 0xff;
            } while (uVar7 < uVar9);
            bVar1 = true;
            uVar7 = (uint)*(byte *)(param_1 + 0xe);
            uVar10 = uVar6;
            puVar11 = puVar12;
          }
LAB_0011c49c:
          uVar13 = uVar13 + 1 & 0xff;
          if (uVar7 <= uVar13) {
            bVar1 = false;
          }
        } while (bVar1);
      }
      local_23c = local_23c - uVar3;
      local_240 = local_240 + uVar3;
    } while (uVar3 <= local_23c);
    DAT_0047b244 = 0;
    iVar2 = get_time_s();
    if (DAT_0047d250 == 0) {
      DAT_0047d254 = DAT_0047d254 + uVar10;
      DAT_0047d250 = iVar2;
    }
    else {
      DAT_0047d254 = DAT_0047d254 + uVar10;
      if (0 < iVar2 - DAT_0047d250) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          uVar3 = uVar10;
          uVar5 = __aeabi_idiv(DAT_0047d254,iVar2 - DAT_0047d250);
          __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d",&DAT_00308994,uVar5,uVar3);
        }
        DAT_0047d254 = 0;
        DAT_0047d250 = iVar2;
      }
    }
    CsrPmemFree(param_3);
    iVar2 = ap_is_a2dp_over_socket();
    if (iVar2 != 0) {
      goc_socket_pcm_write(&DAT_0047b248,uVar10);
      if (local_2c == __stack_chk_guard) {
        return;
      }
      goto LAB_0011c530;
    }
    gbts_a2dp_player_write(&DAT_0047b248,uVar10);
  }
LAB_0011c3e0:
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_0011c530:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
