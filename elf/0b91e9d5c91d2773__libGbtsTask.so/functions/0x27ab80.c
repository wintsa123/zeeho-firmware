// 功能：实现 att_handle_read_multi_req：解析输入并执行相应处理流程；调用 att_pkt_create、att_send_error_rsp、att_attr_find、att_attr_read、att_pkt_write，使用字符串 "att_handle_read_multi_req"，并访问全局量 LAB_0027ac74，根据条件分支处理。
// 名称：att_handle_read_multi_req
// 地址：0x27ab80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_read_multi_req(undefined2 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort local_2e;
  int local_2c;

  local_2e = 0xffff;
  local_2c = __stack_chk_guard;
  uVar7 = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c));
  uVar8 = uVar7 & 0xffff;
  if ((uVar7 & 1) == 0) {
    uVar7 = att_pkt_create(param_2,0xf);
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      if (*(short *)(param_3 + 8) != 0) {
        att_send_error_rsp(param_2,0xe,*(undefined2 *)(param_3 + 6),*(short *)(param_3 + 8));
        uVar4 = 1;
        goto LAB_0027ac74;
      }
      iVar1 = att_attr_find(param_1,*(undefined2 *)(param_3 + 6),0);
      if (iVar1 != 0) {
        if ((*(ushort *)(iVar1 + 4) & 0x110) == 0x100) {
          iVar3 = att_attr_read(param_2 + 0x30,iVar1,0,uVar7);
          uVar7 = uVar7 - iVar3 & 0xffff;
        }
        else {
          uVar7 = att_pkt_write(param_2,*(undefined4 *)(param_3 + 0xc),*(undefined2 *)(param_3 + 10)
                               );
        }
      }
    }
    if (uVar7 != 0 && uVar8 != 0) {
      do {
        uVar2 = read_uint16(param_2 + 0x20);
        uVar5 = (uint)local_2e;
        uVar8 = uVar8 - 2 & 0xffff;
        if (uVar2 < uVar5) {
          iVar1 = att_attr_find(param_1,uVar2,&local_2e);
          if (iVar1 != 0) {
            uVar5 = (uint)local_2e;
            if (uVar5 <= uVar2) goto LAB_0027ac34;
            goto LAB_0027ad06;
          }
LAB_0027ac56:
          att_send_error_rsp(param_2,0xe,uVar2,1);
          uVar4 = 1;
          goto LAB_0027ac74;
        }
        if (iVar1 == 0) goto LAB_0027ac56;
LAB_0027ac34:
        if (uVar2 != uVar5) {
          do {
            iVar1 = att_attr_next(param_1,iVar1,&local_2e);
            if (iVar1 == 0) goto LAB_0027ac56;
            uVar5 = (uint)local_2e;
            if (uVar2 < uVar5) goto LAB_0027ad06;
          } while (uVar2 != uVar5);
        }
        uVar5 = (uint)*(ushort *)(iVar1 + 4);
        if (*(short *)(param_2 + 4) != 0) {
          if ((*(ushort *)(param_2 + 6) & 0x18) == 0) {
            iVar3 = uVar5 << 0x14;
          }
          else {
            iVar3 = uVar5 << 0x15;
          }
          if (-1 < iVar3) {
            iVar3 = att_attr_perm(param_1,iVar1);
            iVar6 = 2;
            if (iVar3 << 0x1e < 0) {
              iVar6 = FUN_00279dd0(param_1,param_2,iVar1,2);
              if (iVar6 == 0) {
                uVar5 = (uint)*(ushort *)(iVar1 + 4);
                goto LAB_0027acea;
              }
              if (iVar6 == 0xff81) {
                uVar4 = 0;
                goto LAB_0027ac74;
              }
            }
            att_send_error_rsp(param_2,0xe,uVar2,iVar6);
            uVar4 = 1;
            goto LAB_0027ac74;
          }
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,0x31f324,"att_handle_read_multi_req",0x4a6,
                                *(undefined2 *)(param_2 + 4));
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar2,0x1000,0,0,0);
          uVar4 = 0;
          goto LAB_0027ac74;
        }
LAB_0027acea:
        if ((uVar5 & 0x314) != 0) {
          uVar7 = 0x8001;
          if ((uVar5 & 0x100) == 0) {
            uVar7 = 1;
          }
          if ((int)(uVar5 << 0x16) < 0) {
            uVar7 = uVar7 | 0x2000;
          }
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,0x31f324,"att_handle_read_multi_req",0x4cd,
                                *(undefined2 *)(param_2 + 4));
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar2,uVar7,0,0,0);
          att_pkt_free(param_2);
          uVar4 = 0;
          goto LAB_0027ac74;
        }
        iVar3 = att_attr_read(param_2 + 0x30,iVar1,0,uVar7);
        uVar5 = (uint)local_2e;
        uVar7 = uVar7 - iVar3 & 0xffff;
LAB_0027ad06:
        if (uVar5 < uVar2) goto LAB_0027ac56;
      } while (uVar7 != 0 && uVar8 != 0);
    }
    att_pkt_send(param_2);
    uVar4 = 1;
  }
  else {
    att_send_error_rsp(param_2,0xe,0,4);
    uVar4 = 1;
  }
LAB_0027ac74:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
