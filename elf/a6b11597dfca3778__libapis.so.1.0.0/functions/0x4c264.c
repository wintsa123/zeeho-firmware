// 功能：检查壁纸设置前置条件并把结果映射为应答码回发：checkWallpaperSetRequirements 返回 1 时发 2，否则发 1。
// 名称：slots_checkWallpaperSetRequirements
// 地址：0x4c264
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements() */

int apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements(void)

{
  CmdSocketClient *in_r0;
  int iVar1;
  undefined4 in_r1;
  int iVar2;

  iVar1 = checkWallpaperSetRequirements(CONCAT44(in_r1,in_r0));
  if (iVar1 == 1) {
    iVar2 = 2;
  }
  else {
    iVar2 = 1;
  }
  sendCustomWallpaperTransferResp(in_r0,iVar2);
  return iVar1;
}
