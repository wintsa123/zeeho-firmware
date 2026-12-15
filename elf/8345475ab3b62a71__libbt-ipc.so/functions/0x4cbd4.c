// 功能：BLE Central 状态机切换（与 le_central_set_state 同实现副本）：更新 profile 状态、启停 socket/扫描并管理超时消息。
// 名称：FUN_0004cbd4
// 地址：0x4cbd4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0004cbd4(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = app_is_profile_enabled(4);
  uVar1 = DAT_001281bc;
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == DAT_001281bc) {
    return;
  }
  bw_debug(0,"le central state %u - > %u",DAT_001281bc,param_1);
  if (param_1 == 1) {
    app_set_transport_mode(0);
    if (uVar1 == 0) {
      lib_le_central_init(0x4d5a5);
      puVar3 = (undefined4 *)get_fifo_instance();
      (*(code *)*puVar3)(0x19,&DAT_00128248,0x800);
      puVar3 = (undefined4 *)get_fifo_instance();
      (*(code *)*puVar3)(0x18,&DAT_00128a48,0x800);
    }
    DAT_001281e0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_001281e8._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    DAT_00128208._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_001281c8 = 0;
    DAT_001281e0._0_4_ = 0;
    DAT_001281e8._4_2_ = (undefined2)DAT_00128208._4_4_;
    _DAT_001281f6 = 0;
    DAT_001281fe._0_2_ = (undefined2)(undefined4)DAT_001281e8;
    theAPP._12_2_ = theAPP._12_2_ & 0xfffb;
    _DAT_00128210 = 0;
    DAT_001281cc = 0x17;
    DAT_001281e8._6_2_ = 0;
    DAT_001281f0._0_2_ = 0;
    _DAT_0012822a = 0;
    DAT_001281b9 = 3;
    DAT_00128218._2_2_ = 0;
    DAT_00128218._4_2_ = 0;
    DAT_00128218._6_2_ = (undefined2)DAT_001281e0._4_4_;
    _DAT_00128220 = (undefined2)((uint)DAT_001281e0._4_4_ >> 0x10);
    DAT_001281fe._2_2_ = 0;
    DAT_001281fe._4_2_ = 0;
    DAT_001281d0 = 0;
    DAT_00128232._2_2_ = 0;
    DAT_00128232._4_2_ = 0;
    DAT_001281dc = 0;
    DAT_001281d8 = 0;
    DAT_001281d4 = 0;
    DAT_001281b0._0_4_ = -1;
    unique0x10000193 = DAT_001281e0._4_4_;
    _DAT_001281fa = DAT_001281e0._4_4_;
    DAT_001281fe._6_2_ = DAT_00128218._6_2_;
    _DAT_00128206 = _DAT_00128220;
    DAT_00128208._0_4_ = (undefined4)DAT_001281e8;
    _DAT_00128214 = DAT_001281e0._4_4_;
    DAT_00128218._0_2_ = (undefined2)DAT_001281fe;
    DAT_00128222._0_4_ = (undefined4)DAT_001281e8;
    DAT_00128222._4_4_ = DAT_00128208._4_4_;
    _DAT_0012822e = DAT_001281e0._4_4_;
    DAT_00128232._0_2_ = (undefined2)DAT_001281fe;
    DAT_00128232._6_2_ = DAT_00128218._6_2_;
    _DAT_0012823a = _DAT_00128220;
    DAT_0012823c._0_4_ = (undefined4)DAT_001281e8;
    DAT_0012823c._4_4_ = DAT_00128208._4_4_;
    bw_debug(0,"le_disconnect_socket,fd:%d",0xffffffff);
    if (-1 < (int)DAT_001281b0) {
      bt_disc_socket();
      DAT_001281b0._0_4_ = -1;
    }
    Blueware_RemoveProc(&LAB_0004c6c0_1);
    MessageCancel(0x4c);
    MessageCancel(0x4d);
  }
  else if (param_1 == 3) {
    app_reset_state(0x10);
    theAPP._12_2_ = theAPP._12_2_ | 4;
    FUN_0004c594();
  }
  else if (param_1 == 2) {
    MessageSendLater(0x4b,0,0x9c4);
    goto LAB_0004cccc;
  }
  MessageCancel(0x4b);
LAB_0004cccc:
  if (uVar1 == 7) {
    le_advertise_reset_cache();
  }
  DAT_001281bc = param_1;
  app_update_profile_state(4,uVar1 & 0xff,param_1 & 0xff,0,&DAT_001281c0);
  return;
}
