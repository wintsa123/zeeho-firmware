// 功能：切换 AVRCP 封面传输状态：初始化 BIP 客户端、创建/删除目录并在状态变化时上报 AT_INDICATE_STAT。
// 名称：coverart_set_state
// 地址：0x48e10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coverart_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = DAT_00126c48;
  uVar3 = (*(ushort *)(theAPP._0_4_ + 0xbc) & 0xfff) >> 0xb ^ 1;
  if (DAT_00126c48 == param_1) {
    uVar3 = 1;
  }
  if (uVar3 != 0) {
    return;
  }
  if (param_1 == 1) {
    if (DAT_00126c48 == 0) {
      lib_bip_client_init(0x48cbd);
    }
  }
  else if ((param_1 == 3) && ((int)DAT_00126c48 < 3)) {
    remove_path(&DAT_00126c68);
    iVar2 = access(&DAT_00126c68,4);
    if (iVar2 != 0) {
      create_directory(&DAT_00126c68);
      chmod(&DAT_00126c68,0x1ff);
    }
  }
  DAT_00126c48 = param_1;
  AT_INDICATE_STAT(0x32,uVar1 & 0xffff,param_1 & 0xffff,&DAT_00126c4c);
  return;
}
