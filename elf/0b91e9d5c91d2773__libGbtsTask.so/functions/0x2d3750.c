// 功能：实现 CsrBtGattAttHandleValueIndHandler：解析输入并执行相应处理流程；调用 CsrCmnListSearch、attlib_handle_value_rsp、CsrCmnListIterate、CsrBtGattEventSendReq_struct、attlib_free，使用字符串 "CsrBtGattAttHandleValueIndHandler 6"，并访问全局量 LAB_002d37e8，根据条件分支处理。
// 名称：CsrBtGattAttHandleValueIndHandler
// 地址：0x2d3750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttHandleValueIndHandler(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;

  iVar4 = param_1[3];
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattConnInstFindConnectedCid,iVar4 + 4);
  if ((int)((uint)*(ushort *)(iVar4 + 8) << 0x1f) < 0) {
    attlib_handle_value_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar4 + 4),0);
  }
  if (iVar1 != 0) {
    local_7c = *(undefined4 *)(iVar1 + 0xc);
    uStack_78 = *(undefined4 *)(iVar1 + 0x10);
    uStack_74 = *(undefined4 *)(iVar1 + 0x14);
    local_70 = (uint)((*(ushort *)(iVar1 + 0x18) & 0x18) == 0);
    local_68 = *(undefined4 *)(iVar4 + 0xc);
    local_6c = CONCAT22(*(undefined2 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 6));
    local_64 = *(undefined4 *)(iVar1 + 0x20);
    local_58 = CONCAT31(local_58._1_3_,1);
    local_5c = *param_1;
    local_60 = local_60 & 0xffff0000;
    if ((int)(*(ushort *)(iVar1 + 0x28) - 3) <= (int)(uint)*(ushort *)(iVar4 + 10)) {
      local_44 = local_6c;
      uStack_38 = local_60;
      local_30 = local_58;
      local_54 = local_7c;
      uStack_50 = uStack_78;
      uStack_4c = uStack_74;
      uStack_48 = local_70;
      uStack_40 = local_68;
      uStack_3c = local_64;
      local_34 = local_5c;
      CsrCmnListIterate(param_1 + 10,0x2d14d9,&local_54);
      if ((local_30 & 0xff) == 0) {
        uVar2 = CsrBtGattEventSendReq_struct
                          (*param_1,*(undefined4 *)(iVar1 + 0x20),*(undefined2 *)(iVar4 + 6),0,0,
                           *(undefined2 *)(iVar4 + 10),*(undefined4 *)(iVar4 + 0xc));
        uVar3 = param_1[3];
        *(undefined4 *)(iVar4 + 0xc) = 0;
        attlib_free(uVar3);
        param_1[3] = uVar2;
        CsrBtGattEventSendReqHandler(param_1);
        goto LAB_002d37e8;
      }
    }
    CsrCmnListIterate(param_1 + 10,&DAT_002d15e9,&local_7c);
    if ((*(short *)(iVar4 + 10) == 4) && ((int)((uint)*(ushort *)(iVar4 + 8) << 0x1f) < 0)) {
      if (*(char *)(iVar1 + 0x50) == '\x02') {
        iVar4 = CsrCmnListElementAddLast(param_1 + 0x1c,0x18);
        *(undefined4 *)(iVar4 + 8) = param_1[3];
        uVar2 = *(undefined4 *)(iVar1 + 0x10);
        uVar3 = *(undefined4 *)(iVar1 + 0x14);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar4 + 0x10) = uVar2;
        *(undefined4 *)(iVar4 + 0x14) = uVar3;
        param_1[3] = 0;
      }
      else if (*(short *)(iVar4 + 6) == *(short *)(iVar1 + 0x4c)) {
        CsrBtGattAttServiceChangedMsgHandler(param_1,iVar4,iVar1);
      }
      else {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"CsrBtGattAttHandleValueIndHandler 6");
        }
      }
    }
  }
LAB_002d37e8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
