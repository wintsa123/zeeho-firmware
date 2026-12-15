// 功能：实现 sdc_fn_dataread_ind：处理相关业务逻辑；调用 sdp_uint16_r、timer_cancel、CsrMblkDataCreate、CsrMblkDiscardHead、CsrMblkJoinChain，使用字符串 "test modify by caizhiyong,reset is_waiting_fo…"，并访问全局量 DAT_0047f314，按多分支选择处理路径。
// 名称：sdc_fn_dataread_ind
// 地址：0x2564ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdc_fn_dataread_ind(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (((DAT_0047f314 != 0) || (DAT_0047f338 != '\0')) ||
     (uVar4 = sdp_uint16_r(*(undefined4 *)(param_2 + 0xc),1), DAT_0047f33e != uVar4)) {
LAB_002564cc:
    uVar3 = 0xffff;
    goto LAB_002564d0;
  }
  cVar1 = **(char **)(param_2 + 0xc);
  timer_cancel(&DAT_0047f318);
  if (cVar1 == '\x03') {
    if (DAT_0047f2ec == '\x02') {
      if (DAT_0047f302 == 0) {
        iVar5 = sdp_uint16_r(*(undefined4 *)(param_2 + 0xc),5);
        DAT_0047f30c = iVar5 << 2;
      }
      uVar4 = sdp_uint16_r(*(undefined4 *)(param_2 + 0xc),7);
      iVar5 = *(int *)(param_2 + 0xc);
      uVar4 = (uVar4 & 0x3fff) << 2;
      iVar6 = iVar5 + 9;
LAB_0025658e:
      bVar2 = *(byte *)(iVar6 + uVar4);
      uVar8 = (ushort)bVar2;
      local_20 = CsrMblkDataCreate(iVar5,(*(short *)(param_2 + 10) + -1) - uVar8,1);
      if (local_20 == 0) goto LAB_00256558;
      CsrMblkDiscardHead(&local_20,iVar6 - *(int *)(param_2 + 0xc) & 0xffff);
      *(undefined4 *)(param_2 + 0xc) = 0;
      if (local_20 != 0) {
        DAT_0047f308 = CsrMblkJoinChain(DAT_0047f308);
      }
      uVar7 = (ushort)DAT_0047f304 + uVar4 & 0xffff;
      DAT_0047f302 = DAT_0047f302 + 1;
      DAT_0047f304._0_2_ = (ushort)((ushort)DAT_0047f304 + uVar4);
      if ((uVar7 <= DAT_0047f30c) && (uVar4 <= _DAT_0047f310)) {
        if (uVar8 == 0) {
          DAT_0047f312 = (ushort)bVar2;
          DAT_0047f316 = '\x01';
          DAT_0047f314 = DAT_0047f312;
          if (uVar7 < 3) {
            DAT_0047f302 = (ushort)bVar2;
            DAT_0047f314 = 0x1804;
          }
        }
        else {
          iVar5 = FUN_002557fc(uVar8,uVar4 + 1 + iVar6);
          if (iVar5 == 0) {
            DAT_0047f316 = '\x01';
          }
          else if (DAT_0047f316 == '\0') {
            FUN_002554ac();
            goto LAB_002564cc;
          }
        }
        goto LAB_00256524;
      }
      DAT_0047f314 = 0x180c;
    }
    else {
LAB_00256558:
      DAT_0047f314 = 0x180b;
    }
    DAT_0047f312 = 0;
    DAT_0047f316 = '\x01';
  }
  else {
    if (cVar1 == '\x05') {
      if (DAT_0047f2ec == '\x04') {
LAB_00256614:
        if (DAT_0047f302 == 0) {
          iVar5 = *(int *)(param_2 + 0xc);
          switch(*(byte *)(iVar5 + 7) & 7) {
          case 1:
            DAT_0047f30c = 2;
            break;
          case 2:
            DAT_0047f30c = 4;
            break;
          case 3:
            DAT_0047f30c = 8;
            break;
          case 4:
            DAT_0047f30c = 0x10;
            break;
          case 5:
            DAT_0047f30c = (uint)*(byte *)(iVar5 + 8);
            break;
          case 6:
            DAT_0047f30c = sdp_uint16_r(iVar5 + 7,1);
            iVar5 = *(int *)(param_2 + 0xc);
            break;
          case 7:
            DAT_0047f30c = sdp_uint32_r(iVar5 + 7,1);
            iVar5 = *(int *)(param_2 + 0xc);
            break;
          default:
            DAT_0047f30c = 1;
          }
          bVar2 = (&DAT_0031d61c)[*(byte *)(iVar5 + 7) & 7];
          iVar6 = sdp_uint16_r(iVar5,5);
          iVar5 = *(int *)(param_2 + 0xc);
          uVar4 = iVar6 - (uint)bVar2 & 0xffff;
          iVar6 = bVar2 + 7 + iVar5;
        }
        else {
          uVar4 = sdp_uint16_r(*(undefined4 *)(param_2 + 0xc),5);
          iVar5 = *(int *)(param_2 + 0xc);
          iVar6 = iVar5 + 7;
        }
        goto LAB_0025658e;
      }
      goto LAB_00256558;
    }
    if (cVar1 == '\a') {
      if (DAT_0047f2ec == '\x06') goto LAB_00256614;
      goto LAB_00256558;
    }
    if (cVar1 != '\x01') goto LAB_00256558;
    DAT_0047f312 = sdp_uint16_r(*(undefined4 *)(param_2 + 0xc),5);
    DAT_0047f314 = 0x1803;
    DAT_0047f316 = '\x01';
  }
LAB_00256524:
  iVar5 = ap_get_module();
  if ((iVar5 - 0x8701U < 4) && (DAT_0047f332 != '\0')) {
    DAT_0047f332 = '\0';
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,
                          "test modify by caizhiyong,reset is_waiting_for_l2c_datawrite_confirm while receiv sdc data ind without number of completed packets"
                         );
    }
  }
  if (DAT_0047f339 == '\0') {
    uVar3 = 7;
  }
  else {
    uVar3 = 0xe;
  }
LAB_002564d0:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
