// 功能：实现 att_handle_read_by_common_req：解析输入并执行相应处理流程；调用 read_uint16、att_read_uuid、att_send_error_rsp、memcmp、att_attr_find，使用字符串 "att_handle_read_by_common_req"，并访问全局量 LAB_0027a654，根据条件分支处理。
// 名称：att_handle_read_by_common_req
// 地址：0x27a5d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_read_by_common_req(undefined2 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  ushort uVar10;
  ushort uVar11;
  code *local_5c;
  uint local_54;
  int local_4c [2];
  ushort local_42;
  int local_40;
  undefined1 auStack_3c [16];
  int local_2c;

  uVar9 = 0;
  local_40 = 0;
  local_2c = __stack_chk_guard;
  bVar6 = **(byte **)(param_2 + 0x1c) & 0x3f;
  if (bVar6 == 6) {
    bVar2 = true;
    uVar9 = 1;
  }
  else if (bVar6 == 0x10) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  puVar1 = (undefined4 *)(param_2 + 0x20);
  *puVar1 = *(byte **)(param_2 + 0x1c) + 1;
  local_4c[0] = param_3;
  local_54 = read_uint16(puVar1);
  uVar3 = read_uint16(puVar1);
  iVar4 = att_read_uuid(param_2,auStack_3c,uVar9);
  if (iVar4 == 2) {
    local_5c = att_attr_match_uuid128;
  }
  else {
    if ((iVar4 != 3) && (iVar4 != 1)) {
      att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,local_54,4);
      uVar9 = 1;
      goto LAB_0027a654;
    }
    local_5c = att_attr_match_uuid;
  }
  if (uVar3 < local_54 || local_54 == 0) {
    att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,local_54,1);
    uVar9 = 1;
    goto LAB_0027a654;
  }
  if (local_4c[0] == 0) {
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    if (*(short *)(local_4c[0] + 8) != 0) {
      att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,*(undefined2 *)(local_4c[0] + 6)
                         ,*(short *)(local_4c[0] + 8));
      uVar9 = 1;
      goto LAB_0027a654;
    }
    uVar11 = *(ushort *)(local_4c[0] + 6);
    local_54 = (uint)(ushort)(uVar11 + 1);
    if ((**(byte **)(param_2 + 0x1c) & 0x3f) == 6) {
      if (((uint)*(ushort *)(local_4c[0] + 10) !=
           ((uint)*(ushort *)(param_2 + 0x24) -
            ((int)*(void **)(param_2 + 0x20) - (int)*(byte **)(param_2 + 0x1c)) & 0xffff)) ||
         (iVar4 = memcmp(*(void **)(param_2 + 0x20),*(void **)(local_4c[0] + 0xc),
                         (uint)*(ushort *)(local_4c[0] + 10)), iVar4 != 0)) {
        uVar10 = 0xffff;
        goto LAB_0027a6ba;
      }
    }
    uVar10 = 0xffff;
    local_40 = att_attr_find(param_1,uVar11,0);
  }
LAB_0027a6ba:
  for (iVar4 = att_attr_find(param_1,local_54,&local_42); iVar4 != 0;
      iVar4 = att_attr_next(param_1,iVar4,&local_42)) {
    if ((uVar3 < local_42) && (local_40 == 0)) goto LAB_0027a77a;
    iVar5 = (*local_5c)(iVar4,auStack_3c);
    if (iVar5 == 0) {
      if (local_40 != 0) {
        bVar7 = bVar2;
        if (uVar10 != 0xffff) {
          bVar7 = false;
        }
        if (bVar7) {
          iVar5 = att_attr_isgroup(iVar4);
          if (iVar5 == 0) {
            uVar10 = 0xffff;
            bVar2 = true;
          }
          else {
            bVar2 = true;
            uVar10 = local_42 - 1;
          }
        }
      }
    }
    else {
      if (local_40 != 0) {
        if ((uVar10 == 0xffff) && (uVar10 = uVar11, bVar2)) {
          uVar10 = local_42 - 1;
        }
        iVar5 = FUN_0027a088(param_2,uVar11,uVar10,&local_40,local_4c);
        if ((iVar5 == 0) || (uVar3 < local_42)) break;
      }
      uVar8 = (uint)*(ushort *)(iVar4 + 4);
      if (*(short *)(param_2 + 4) != 0) {
        if ((*(ushort *)(param_2 + 6) & 0x18) == 0) {
          iVar5 = uVar8 << 0x14;
        }
        else {
          iVar5 = uVar8 << 0x15;
        }
        if (iVar5 < 0) {
          att_access_ind(*param_1,*(short *)(param_2 + 4),local_42,0x1000,0,0,0);
          uVar9 = 0;
          goto LAB_0027a654;
        }
        iVar5 = att_attr_perm(param_1,iVar4);
        if (iVar5 << 0x1e < 0) {
          iVar5 = FUN_00279dd0(param_1,param_2,iVar4,2);
          if (iVar5 == 0) {
            uVar8 = (uint)*(ushort *)(iVar4 + 4);
            goto LAB_0027a7b2;
          }
          if (*(int *)(param_2 + 0x30) != 0) goto LAB_0027a914;
          if (iVar5 == 0xff81) {
            uVar9 = 0;
            goto LAB_0027a654;
          }
        }
        else {
          if (*(int *)(param_2 + 0x30) != 0) {
LAB_0027a914:
            if (local_40 != 0) goto LAB_0027a76a;
            goto LAB_0027a780;
          }
          iVar5 = 2;
        }
        att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,local_42,iVar5);
        uVar9 = 1;
        goto LAB_0027a654;
      }
LAB_0027a7b2:
      if ((uVar8 & 0x314) != 0) {
        uVar3 = 0x8001;
        if ((uVar8 & 0x100) == 0) {
          uVar3 = 1;
        }
        if ((int)(uVar8 << 0x16) < 0) {
          uVar3 = uVar3 | 0x2000;
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,0x31f324,"att_handle_read_by_common_req",0x356,
                              *(undefined2 *)(param_2 + 4));
        }
        att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),local_42,uVar3,0,0,0);
        uVar9 = 0;
        goto LAB_0027a654;
      }
      if ((**(byte **)(param_2 + 0x1c) & 0x3f) == 6) {
        iVar5 = att_attr_isgroup(iVar4);
        if (iVar5 == 0) {
          bVar2 = false;
        }
        if (((uint)*(ushort *)(iVar4 + 0x18) !=
             ((uint)*(ushort *)(param_2 + 0x24) -
              (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) & 0xffff)) ||
           (iVar5 = att_attr_match(iVar4), iVar5 == 0)) {
          uVar10 = local_42 - 1;
          goto LAB_0027a756;
        }
      }
      uVar10 = 0xffff;
      local_40 = iVar4;
      uVar11 = local_42;
    }
LAB_0027a756:
  }
  if (local_40 != 0) {
LAB_0027a76a:
    FUN_0027a088(param_2,uVar11,uVar10,&local_40,local_4c);
  }
LAB_0027a77a:
  if (*(int *)(param_2 + 0x30) == 0) {
    att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,local_54,10);
    uVar9 = 1;
  }
  else {
LAB_0027a780:
    att_pkt_send(param_2);
    uVar9 = 1;
  }
LAB_0027a654:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
