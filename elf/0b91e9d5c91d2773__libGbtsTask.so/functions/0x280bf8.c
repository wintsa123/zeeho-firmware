// 功能：实现 rfc_af_server_par_neg_rsp：处理相关业务逻辑；调用 rfc_send_dm_frame、rfc_send_server_connect_cfm、FUN_0027fa34、rfc_configure_rx_credits、FUN_0027f34c，操作全局量 LAB_00280cec、LAB_00280cee，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_server_par_neg_rsp
// 地址：0x280bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_server_par_neg_rsp(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  undefined4 uVar10;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  if (*(int *)(iVar4 + 0x4c) == 0) {
    uVar1 = *(ushort *)(iVar4 + 0x46);
  }
  else {
    uVar1 = *(ushort *)(*(int *)(iVar4 + 0x4c) + 2);
  }
  uVar9 = (uint)uVar1;
  iVar3 = *(int *)(iVar4 + 0x54);
  uVar6 = (uint)*(ushort *)(iVar3 + 4);
  if (uVar6 < 8) {
LAB_00280cec:
    iVar7 = *(int *)(param_1 + 4);
LAB_00280cee:
    rfc_send_dm_frame(*(undefined2 *)(iVar7 + 0x34),*(undefined1 *)(iVar4 + 7),
                      *(undefined2 *)(iVar7 + 0x44));
    iVar4 = *(int *)(param_1 + 8);
    if (*(int *)(iVar4 + 0x50) != 3) {
      rfc_send_server_connect_cfm
                (param_1,*(undefined2 *)(iVar4 + 4),*(undefined2 *)(iVar4 + 0x3c),
                 *(undefined2 *)(iVar4 + 8),0x1005);
    }
    FUN_0027fa34(param_1);
  }
  else {
    uVar1 = *(ushort *)(iVar4 + 0x46);
    uVar5 = (uint)uVar1;
    if (uVar5 == 0) {
      if (uVar9 <= uVar6) {
        uVar6 = uVar9;
      }
LAB_00280c2c:
      uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x46);
      if ((int)(uVar9 - 5) <= (int)uVar6) {
LAB_00280c3c:
        uVar6 = uVar9 - 6 & 0xffff;
      }
      if (uVar6 == 0) goto LAB_00280cec;
      uVar10 = 0;
      uVar8 = (ushort)uVar6;
      if (uVar5 == 0) {
        if (*(char *)(iVar3 + 1) == '\0') {
          iVar3 = *(int *)(param_1 + 4);
          *(char *)(iVar3 + 0x4a) = (char)uVar1;
          iVar4 = *(int *)(param_1 + 8);
          *(ushort *)(iVar3 + 0x34) = *(ushort *)(iVar3 + 0x34) | 0x800;
          *(ushort *)(iVar4 + 0x42) = uVar1;
          *(ushort *)(*(int *)(param_1 + 8) + 0x40) = uVar1;
          uVar10 = 0;
        }
        else {
          *(undefined1 *)(*(int *)(param_1 + 4) + 0x4a) = *(undefined1 *)(iVar3 + 7);
          *(ushort *)(*(int *)(param_1 + 8) + 0x42) =
               (ushort)*(byte *)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 7);
          uVar10 = rfc_configure_rx_credits(param_1);
        }
        *(undefined1 *)(*(int *)(param_1 + 8) + 0x3e) =
             *(undefined1 *)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 2);
        iVar4 = *(int *)(param_1 + 8);
      }
    }
    else {
      if (*(char *)(iVar4 + 6) != '\a') {
        if (uVar6 <= uVar9) goto LAB_00280c2c;
        iVar7 = *(int *)(param_1 + 4);
        uVar9 = (uint)*(ushort *)(iVar7 + 0x46);
        if (uVar9 < 6) goto LAB_00280c3c;
        goto LAB_00280cee;
      }
      uVar9 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x46);
      if ((int)(uVar9 - 5) <= (int)uVar5) goto LAB_00280c3c;
      uVar10 = 0;
      uVar8 = uVar1;
    }
    *(ushort *)(iVar4 + 0x46) = uVar8;
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x4c) = *(undefined2 *)(*(int *)(param_1 + 8) + 0x46);
    uVar10 = FUN_0027f34c(param_1 + 4,param_1 + 8,
                          ((*(ushort *)(*(int *)(param_1 + 4) + 0x34) ^ 0x80) & 0xff) >> 7,1,uVar10,
                          *(undefined2 *)(*(int *)(param_1 + 8) + 0x46));
    L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar10);
    CsrPmemFree(*(undefined4 *)(*(int *)(param_1 + 8) + 0x54));
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
