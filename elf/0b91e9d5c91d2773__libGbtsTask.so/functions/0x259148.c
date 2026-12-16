// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、SDS_create_pdu_header、sdp_uint16_w、sdp_uint32_w、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00259148
// 地址：0x259148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259148(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;

  iVar4 = __stack_chk_guard;
  iVar2 = sdscb;
  uVar9 = (uint)*(ushort *)(sdscb + 0x32);
  uVar6 = (uint)*(ushort *)(sdscb + 0x38);
  bVar12 = uVar6 <= uVar9;
  bVar11 = uVar9 == uVar6;
  if (!bVar12 || bVar11) {
    uVar7 = 0;
    uVar6 = uVar9;
    uVar9 = uVar7;
  }
  else {
    uVar7 = 2;
    *(ushort *)(sdscb + 0x32) = *(ushort *)(sdscb + 0x32) - *(ushort *)(sdscb + 0x38);
    uVar9 = uVar6;
  }
  if (bVar12 && !bVar11) {
    *(undefined1 *)(iVar2 + 0x62) = 1;
  }
  else {
    *(char *)(iVar2 + 0x62) = (char)uVar9;
  }
  *(short *)(iVar2 + 0x24) = (short)uVar7 + 10 + (short)uVar6 * 4;
  uVar5 = CsrPmemAlloc();
  iVar3 = sdscb;
  *(undefined4 *)(iVar2 + 0x20) = uVar5;
  SDS_create_pdu_header(3,*(short *)(iVar3 + 0x24) + -5);
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),5,*(undefined2 *)(sdscb + 0x30));
  puVar10 = *(undefined4 **)(sdscb + 0x34);
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),7,uVar6);
  if (uVar6 != 0) {
    uVar9 = 0;
    sVar8 = 9;
    do {
      uVar9 = uVar9 + 1 & 0xffff;
      sdp_uint32_w(*(undefined4 *)(sdscb + 0x20),sVar8,*puVar10);
      puVar10 = (undefined4 *)puVar10[1];
      sVar8 = sVar8 + 4;
    } while (uVar9 != uVar6);
  }
  iVar2 = sdscb;
  bVar11 = iVar4 != __stack_chk_guard;
  *(undefined4 **)(sdscb + 0x34) = puVar10;
  iVar4 = __stack_chk_guard;
  if (bVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(ushort *)(iVar2 + 0x32);
  if (uVar7 == 0) {
    *(undefined1 *)((uint)*(ushort *)(sdscb + 0x24) + *(int *)(sdscb + 0x20) + -1) = 0;
    free_attribute_list();
    free_handle_list();
    FUN_00257890();
    bVar11 = iVar4 == __stack_chk_guard;
    *(undefined2 *)(sdscb + 0x38) = 0;
    if (bVar11) {
      FUN_00257820();
      return;
    }
  }
  else {
    *(char *)((*(ushort *)(sdscb + 0x24) - uVar7) + *(int *)(sdscb + 0x20) + -1) = (char)uVar7;
    if (iVar4 == __stack_chk_guard) {
      sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),*(short *)(sdscb + 0x24) + -2,(uVar1 & 0x3fff) << 2
                  );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
