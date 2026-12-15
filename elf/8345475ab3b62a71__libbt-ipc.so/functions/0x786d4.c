// 功能：处理 CSR BCCMD/PSKey 响应：解析返回码和长度，记录警告，更新 PSKey 结果并在完成时上报 BLUEWARE_CSR_PSKEY_OPERATION_RESULT_IND_STRUCT。
// 名称：FUN_000786d4
// 地址：0x786d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000786d4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  byte local_118;
  undefined1 auStack_117 [243];

  iVar1 = little_endian_read_16(param_1,3);
  if (iVar1 == 1) {
    uVar2 = little_endian_read_16(param_1,7);
    if (DAT_00179c00 != uVar2) {
      bw_debug("[warning]\t","%d",7);
    }
  }
  else {
    iVar1 = little_endian_read_16(param_1,3);
    if ((iVar1 == 0) && ((*(byte *)(param_1 + 2) & 0xf) == 3)) {
      DAT_00179c02 = little_endian_read_16(param_1,7);
    }
  }
  if (DAT_00179c04 == '\0') goto LAB_00078744;
  if (*(byte *)(param_1 + 1) < 0x13) {
    cVar6 = true;
  }
  else {
    uVar2 = little_endian_read_16(param_1,5);
    cVar6 = uVar2 < 9;
  }
  if ((*(byte *)(param_1 + 2) & 0xf) != 2) {
    cVar6 = cVar6 + '\x01';
  }
  iVar1 = little_endian_read_16(param_1,3);
  if (iVar1 == 1) {
    iVar1 = little_endian_read_16(param_1,0xb);
    if (iVar1 != 0) goto LAB_00078730;
    if (cVar6 == '\0') {
      if (DAT_00179c04 == '\x05') {
        DAT_00179c04 = '\x06';
        csr_btchipset_test_mode(6,0);
      }
      else {
        DAT_00179c04 = '\0';
        puVar5 = (undefined1 *)btMalloc(5);
        if ((puVar5 != (undefined1 *)0x0) &&
           (iVar1 = blueware_create_event
                              (puVar5,BLUEWARE_CSR8x11_TEST_RESULT_IND_STRUCT,DAT_00179c04,0),
           iVar1 != 0)) {
          (*blueware_evt_cb)(*puVar5,puVar5 + 1,4);
          btFree(puVar5);
        }
      }
      goto LAB_00078744;
    }
  }
  else {
    iVar1 = little_endian_read_16(param_1,0xb);
    cVar6 = cVar6 + '\x01';
    if (iVar1 != 0) {
LAB_00078730:
      cVar6 = cVar6 + '\x01';
    }
  }
  puVar5 = (undefined1 *)btMalloc(5);
  if ((puVar5 != (undefined1 *)0x0) &&
     (iVar1 = blueware_create_event
                        (puVar5,BLUEWARE_CSR8x11_TEST_RESULT_IND_STRUCT,DAT_00179c04,cVar6),
     iVar1 != 0)) {
    (*blueware_evt_cb)(*puVar5,puVar5 + 1,4);
    btFree(puVar5);
  }
LAB_00078744:
  csr8x11_dsp_manager_packet_handler(param_1,param_2);
  if (((((0x12 < *(byte *)(param_1 + 1)) && (uVar2 = little_endian_read_16(param_1,5), 8 < uVar2))
       && ((*(byte *)(param_1 + 2) & 0xf) == 2)) &&
      ((iVar1 = little_endian_read_16(param_1,3), iVar1 == 1 &&
       (iVar1 = little_endian_read_16(param_1,0xb), iVar1 == 0)))) &&
     ((iVar1 = little_endian_read_16(param_1,9), iVar1 == 0x7003 &&
      ((uVar2 = (uint)DAT_00179c06, uVar2 != 0 &&
       (uVar3 = little_endian_read_16(param_1,0xd), uVar2 == uVar3)))))) {
    local_118 = little_endian_read_16(param_1,0xf);
    uVar2 = 0;
    if (local_118 != 0) {
      uVar3 = 0;
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        uVar4 = little_endian_read_16(param_1,uVar3 * 2 + 0x13);
        little_endian_store_16(auStack_117,uVar3 * 2,uVar4);
        uVar2 = (uint)local_118;
        uVar3 = uVar7 & 0xff;
      } while (uVar3 < uVar2);
    }
    local_118 = (byte)(uVar2 << 1);
    puVar5 = (undefined1 *)btMalloc(0xf5);
    if ((puVar5 != (undefined1 *)0x0) &&
       (iVar1 = blueware_create_event
                          (puVar5,BLUEWARE_CSR_PSKEY_OPERATION_RESULT_IND_STRUCT,DAT_00179c06,
                           &local_118), iVar1 != 0)) {
      (*blueware_evt_cb)(*puVar5,puVar5 + 1,0xf4);
      btFree(puVar5);
    }
    DAT_00179c06 = 0;
  }
  return;
}
