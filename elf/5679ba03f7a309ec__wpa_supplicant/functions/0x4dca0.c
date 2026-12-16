// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、callback、FUN_00057308，使用字符串 "P2P: remain-on-channel callback (off_channel_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004dca0
// 地址：0x4dca0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004dca0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(*param_1 + 0x90) == 0) && (*(int *)(*param_1 + 0x60) != 0)) {
    uVar2 = param_3;
    FUN_000204c8(2,
                 "P2P: remain-on-channel callback (off_channel_freq=%u pending_listen_freq=%d roc_waiting_drv_freq=%d freq=%u duration=%u)"
                 ,param_1[0x2a2],param_1[0x2d1],param_1[0x2ae],param_2,param_3);
    iVar1 = param_1[0x2a2];
    if ((iVar1 == 0) || (iVar1 != param_1[0x2d1])) {
      FUN_000204c8(2,
                   "P2P: Ignore remain-on-channel callback (off_channel_freq=%u pending_listen_freq=%d freq=%u duration=%u)"
                   ,iVar1,param_1[0x2d1],param_2,param_3,uVar2);
    }
    else {
      FUN_00057308(*(undefined4 *)(*param_1 + 0x60),iVar1,param_1[0x2d2]);
      param_1[0x2d1] = 0;
    }
  }
  return;
}
