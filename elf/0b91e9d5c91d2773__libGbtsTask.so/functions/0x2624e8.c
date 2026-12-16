// 功能：实现 LYM_Set_BT_Version：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、DM_SendMessageAMphandle，使用字符串 "version:%d,\tLYMCB.BT_Version:%d,\tLYMCB.BT_V…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：LYM_Set_BT_Version
// 地址：0x2624e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_Set_BT_Version(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_38 [8];

  local_38[0] = 0;
  local_38[1] = 0x1fff;
  local_38[2] = 0x1dbfffff;
  local_38[3] = 0x1dbfffff;
  local_38[7] = __stack_chk_guard;
  local_38[4] = 0x3dbfffff;
  local_38[5] = 0x3dbfffff;
  local_38[6] = 0x3dbfffff;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,
                        "version:%d,\tLYMCB.BT_Version:%d,\tLYMCB.BT_Versions_Supported:%d",param_1,
                        LYMCB._0_2_,LYMCB._2_2_);
  }
  uVar6 = (ushort)LYMCB._0_2_ & 0x1f;
  LYMCB._0_2_ = SUB42(uVar6,0);
  if ((param_1 == 0) || (param_1 == uVar6)) {
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    iVar3 = __stack_chk_guard;
    *(char *)(puVar4 + 2) = (char)uVar6;
    *puVar4 = 0x341;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    if (local_38[7] == iVar3) {
      DM_SendMessageAMphandle();
      return;
    }
  }
  else {
    uVar2 = (ushort)(param_1 << 5);
    uVar1 = LYMCB._0_2_ | uVar2;
    while (uVar6 = param_1 - 1 & 0xff, uVar6 < 6) {
      if (uVar6 == 0) {
        LYMCB._0_2_ = LYMCB._0_2_ | uVar2 & 0x3ff | 0x400;
        puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar4 + 1) = 0x10;
        iVar3 = __stack_chk_guard;
        *puVar4 = 0xc01;
        *(undefined4 *)(puVar4 + 2) = 0xffffffff;
        *(int *)(puVar4 + 4) = local_38[1];
        if (local_38[7] == iVar3) {
          send_to_hci();
          return;
        }
        goto LAB_0026264a;
      }
      if ((1 << (param_1 - 2 & 0xff) & (uint)(ushort)LYMCB._2_2_) != 0) {
        LYMCB._0_2_ = LYMCB._0_2_ | uVar2 & 0x3ff | (ushort)(param_1 << 10);
        puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar4 = 0xc01;
        *(undefined4 *)(puVar4 + 2) = 0xffffffff;
        iVar3 = local_38[param_1];
        *(undefined1 *)(puVar4 + 1) = 0x10;
        *(int *)(puVar4 + 4) = iVar3;
        send_to_hci();
        if ((param_1 < 4) || (-1 < (int)((uint)(ushort)LYMCB._2_2_ << 0x1d))) {
          if (local_38[7] == __stack_chk_guard) {
            return;
          }
          goto LAB_0026264a;
        }
        LYM_ULP_Set_Event_Mask();
        if (local_38[7] != __stack_chk_guard) goto LAB_0026264a;
        local_38[7] = __stack_chk_guard;
        if ((LYMCB._26_2_ & 0x100) == 0) {
          sm_init();
          puVar4 = (undefined2 *)CsrPmemAlloc(4);
          *(undefined1 *)(puVar4 + 1) = 0x10;
          *puVar4 = 0x2002;
          send_to_hci();
          puVar4 = (undefined2 *)CsrPmemAlloc(6);
          *(undefined1 *)((int)puVar4 + 3) = 0;
          *(undefined1 *)(puVar4 + 2) = 0;
          *(undefined1 *)((int)puVar4 + 5) = 0;
          *(undefined1 *)(puVar4 + 2) = 1;
          *(undefined1 *)(puVar4 + 1) = 0x10;
          *puVar4 = 0xc6d;
          send_to_hci();
          LYMCB._26_2_ = LYMCB._26_2_ | 0x100;
          if (local_38[7] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
        uVar5 = 0;
        goto LAB_000e812c;
      }
      param_1 = uVar6;
    }
    LYMCB._0_2_ = uVar1;
    if (local_38[7] == __stack_chk_guard) {
      uVar5 = 0x11;
LAB_000e812c:
      LYM_Set_BT_Version_CFM(uVar5);
      return;
    }
  }
LAB_0026264a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
