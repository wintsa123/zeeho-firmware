// 功能：实现 rtw_st_ctl_rx：处理相关业务逻辑；调用 session_tracker_add_cmd、session_tracker_del_cmd，根据条件分支处理，读写参数对象字段。
// 名称：rtw_st_ctl_rx
// 地址：0x4d900
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_st_ctl_rx(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  if ((ushort)(*(ushort *)(param_2 + 0xc) << 8 | *(ushort *)(param_2 + 0xc) >> 8) != 0x800) {
    return;
  }
  if (((*(char *)(param_2 + 0x17) == '\x06') && (*(char *)(param_1 + 0xd10) == '\x06')) &&
     (*(code **)(param_1 + 0xd14) != (code *)0x0)) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar2 = param_2 + (*(byte *)(param_2 + 0xe) & 0xf) * 4;
    iVar5 = iVar2 + 0xe;
    iVar6 = param_2 + 0x1e;
    iVar3 = iVar2 + 0x10;
    param_2 = param_2 + 0x1a;
    iVar1 = (**(code **)(param_1 + 0xd14))(uVar4,iVar6,iVar3,param_2,iVar5);
    if (iVar1 != 0) {
      if ((*(byte *)(iVar2 + 0x1b) & 0x12) == 0x12) {
        session_tracker_add_cmd(uVar4,param_1,iVar6,iVar3,param_2,iVar5);
      }
      if ((*(byte *)(iVar2 + 0x1b) & 1) != 0) {
        session_tracker_del_cmd(uVar4,param_1,iVar6,iVar3,param_2,iVar5);
      }
    }
  }
  return;
}
