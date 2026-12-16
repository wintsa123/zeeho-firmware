// 功能：实现 att_handle_prepare_write_req：解析输入并执行相应处理流程；调用 read_uint16、att_attr_find、att_access_ind、att_attr_perm_ext、att_attr_perm，操作全局量 LAB_0027b262、LAB_0027b1f2，根据条件分支处理，包含循环遍历。
// 名称：att_handle_prepare_write_req
// 地址：0x27b1a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_prepare_write_req(undefined2 *param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;

  iVar3 = __stack_chk_guard;
  piVar1 = (int *)(param_2 + 0x20);
  *piVar1 = *(int *)(param_2 + 0x1c) + 1;
  uVar4 = read_uint16(piVar1);
  uVar5 = read_uint16(piVar1);
  if (param_3 == 0) {
    iVar6 = att_attr_find(param_1,uVar4,0);
    if (iVar6 == 0) {
LAB_0027b262:
      uVar8 = 1;
    }
    else {
      if (*(short *)(param_2 + 4) != 0) {
        if ((*(ushort *)(param_2 + 6) & 0x18) == 0) {
          iVar7 = (uint)*(ushort *)(iVar6 + 4) << 0x14;
        }
        else {
          iVar7 = (uint)*(ushort *)(iVar6 + 4) << 0x15;
        }
        if (iVar7 < 0) {
          att_access_ind(*param_1,*(short *)(param_2 + 4),uVar4,0x1000,0,0,0);
          uVar5 = 0;
          goto LAB_0027b1f2;
        }
        iVar7 = att_attr_perm_ext(param_1,iVar6);
        if ((-1 < iVar7 << 0x1f) && (iVar7 = att_attr_perm(param_1,iVar6), -1 < iVar7 << 0x1c)) {
          uVar8 = 3;
          goto LAB_0027b1e6;
        }
      }
      uVar8 = FUN_00279dd0(param_1,param_2,iVar6,8);
      if (uVar8 == 0) {
        uVar2 = *(ushort *)(iVar6 + 4);
        if ((uVar2 & 0x334) != 0) {
          for (puVar9 = *(ushort **)(param_2 + 0xc); puVar9 != (ushort *)0x0;
              puVar9 = *(ushort **)(puVar9 + 4)) {
            if (*puVar9 == uVar4) goto LAB_0027b20e;
          }
          uVar8 = 0x8002;
          if ((uVar2 & 0x100) == 0) {
            uVar8 = 2;
          }
          if ((int)((uint)uVar2 << 0x16) < 0) {
            uVar8 = uVar8 | 0x2000;
          }
          att_access_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar4,uVar8,0,0,0);
          uVar5 = 0;
          goto LAB_0027b1f2;
        }
        goto LAB_0027b20e;
      }
      if (uVar8 == 0xff81) {
        uVar5 = 0;
        goto LAB_0027b1f2;
      }
    }
  }
  else {
    uVar8 = (uint)*(ushort *)(param_3 + 8);
    if (uVar8 == 0) {
      iVar6 = att_attr_find(param_1,uVar4,0);
      if (iVar6 == 0) goto LAB_0027b262;
LAB_0027b20e:
      uVar10 = (uint)*(ushort *)(param_2 + 0x24) -
               (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) & 0xffff;
      uVar8 = att_wq_add(param_2,uVar4,uVar5,uVar10,*(int *)(param_2 + 0x20));
      if (uVar8 == 0) {
        att_pkt_create(param_2,0x17);
        write_uint16(param_2 + 0x30,uVar4);
        write_uint16(param_2 + 0x30,uVar5);
        att_pkt_write(param_2,*(undefined4 *)(param_2 + 0x20),uVar10);
        att_pkt_send(param_2);
        uVar5 = 1;
        goto LAB_0027b1f2;
      }
    }
  }
LAB_0027b1e6:
  att_send_error_rsp(param_2,0x16,uVar4,uVar8);
  uVar5 = 1;
LAB_0027b1f2:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
