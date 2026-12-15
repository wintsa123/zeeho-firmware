// 功能：实现 CsrBtHfRfcSdcConResultHandler：处理相关业务逻辑；调用 CsrBtUtilSdrGetServiceUuid32AndResult、CsrBtBdAddrEq、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "::hfp after sdc set Activate_s %d"，并访问全局量 LAB_0017f282，根据条件分支处理。
// 名称：CsrBtHfRfcSdcConResultHandler
// 地址：0x17f1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfRfcSdcConResultHandler
               (int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  short in_stack_00000018;
  short in_stack_0000001c;
  int in_stack_00000020;
  undefined4 local_50;
  undefined4 uStack_4c;
  short local_46;
  undefined1 auStack_44 [2];
  undefined1 auStack_42 [2];
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;

  uStack_4c = param_5;
  local_34 = __stack_chk_guard;
  iVar5 = *param_1;
  local_40 = 0;
  local_50 = param_4;
  if (((in_stack_00000020 == 0 || (in_stack_00000018 != 0 || in_stack_0000001c != 0xc)) ||
      (iVar1 = CsrBtUtilSdrGetServiceUuid32AndResult
                         (in_stack_00000020,0,&local_40,&local_46,auStack_44,auStack_42), iVar1 == 0
      )) || (local_46 != 0)) {
LAB_0017f282:
    cVar6 = '\0';
  }
  else if (local_40 == 0x111f) {
    cVar6 = '\x01';
  }
  else {
    if (local_40 != 0x1112) goto LAB_0017f282;
    cVar6 = '\x02';
  }
  iVar1 = *(int *)(iVar5 + 0x20);
  if ((uint)*(byte *)(iVar5 + 0x42) + (uint)*(byte *)(iVar5 + 0x43) != 0) {
    uVar4 = 0;
    do {
      iVar7 = (short)uVar4 * 0xe8;
      local_3c = *(undefined4 *)(iVar1 + iVar7 + 0x14);
      uStack_38 = *(undefined4 *)(iVar1 + iVar7 + 0x18);
      iVar2 = CsrBtBdAddrEq(&local_3c,&local_50);
      iVar1 = *(int *)(iVar5 + 0x20);
      if (iVar2 != 0) {
        iVar2 = iVar1 + iVar7;
        if (*(char *)(iVar2 + 0xa4) == '\0') {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"::hfp after sdc set Activate_s %d",0x8bd);
          }
          iVar1 = *(int *)(iVar5 + 0x20);
          if ((cVar6 == '\0') && (*(char *)(iVar1 + iVar7 + 0xd) != *(char *)((int)param_1 + 0xd)))
          {
            *(undefined1 *)(iVar1 + iVar7 + 0xa4) = 0;
            *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 0xa5) = 0;
            *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 4) = 0;
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"::hfp after sdc set Activate_s %d",0x8c3);
            }
LAB_0017f370:
            CsrBtHfSetAddrInvalid(*(int *)(iVar5 + 0x20) + iVar7 + 0x14);
            iVar1 = *(int *)(iVar5 + 0x20);
          }
        }
        else if (cVar6 == '\0') {
          if (*(char *)(iVar2 + 0xd) != *(char *)((int)param_1 + 0xd)) {
            *(undefined1 *)(iVar2 + 0xa4) = 0;
            *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 0xa5) = 0;
            *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 4) = 0;
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"::hfp after sdc set Activate_s %d",0x8b8);
            }
            goto LAB_0017f370;
          }
        }
        else if (*(char *)(iVar2 + 0xf) == cVar6) {
          *(uint *)(iVar5 + 0x28) = uVar4;
        }
        else {
          *(undefined1 *)(iVar2 + 0xa4) = 0;
          *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 0xa5) = 0;
          *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 4) = 0;
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"::hfp after sdc set Activate_s %d",0x8a8);
          }
          CsrBtHfSetAddrInvalid(*(int *)(iVar5 + 0x20) + iVar7 + 0x14);
          *(undefined1 *)(*(int *)(iVar5 + 0x20) + iVar7 + 0xc) = 0xff;
          iVar1 = *(int *)(iVar5 + 0x20);
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < (uint)*(byte *)(iVar5 + 0x43) + (uint)*(byte *)(iVar5 + 0x42));
  }
  iVar1 = iVar1 + *(int *)(iVar5 + 0x28) * 0xe8;
  if (in_stack_00000018 != 0 || in_stack_0000001c != 0xc) {
    if (*(char *)(iVar1 + 0x76) != '\0') goto LAB_0017f3ec;
    cVar6 = *(char *)(iVar1 + 0xa5);
  }
  else {
    cVar6 = *(char *)(iVar1 + 0xa5);
    *(undefined1 *)(iVar1 + 0xc) = param_2;
  }
  if (cVar6 == '\x01') {
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined2 *)(*(int *)(iVar1 + 0x84) + 0x10) = param_6;
    *(undefined1 *)(iVar1 + 0x76) = 1;
    *(undefined4 *)(iVar1 + 0x20) = 1;
    *(undefined1 *)(iVar1 + 0xe) = 0;
    CsrBtCmLogicalChannelTypeReq_struct(2,local_50,uStack_4c);
    CsrBtCmMsgTransport();
    if (*(int *)(iVar5 + 0x3c) << 0xf < 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 4;
    }
    *(undefined1 *)(iVar1 + 4) = uVar3;
  }
LAB_0017f3ec:
  CsrBtHfSdcResultHandler
            (iVar1,in_stack_00000020,local_50,uStack_4c,in_stack_00000018,in_stack_0000001c);
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
