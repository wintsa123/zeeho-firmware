// 功能：由 CmdSocketClient::qt_metacall（0x5ae2c）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_0005abd0
// 地址：0x5abd0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0005abd0(CmdSocketClient *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  string asStack_28 [24];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalStartOta) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalDownloadProgress) &&
       (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalPreprareTransferData) &&
       (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalTransferDataProgress) &&
       (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalStartVerifyDownloadMd5File) &&
       (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalFinishedVerifyDownloadMd5File) &&
       (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalStartUnzip) && (puVar3[1] == 0))
    {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalFinishedUnzip) &&
       (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalStartVerifyPackBinFile) &&
       (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalFinishedVerifyPackBinFile) &&
       (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalWifiDisconnected) &&
       (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalCancelOtaReq) && (puVar3[1] == 0)
       ) {
      *puVar2 = 0xb;
    }
    if (((code *)*puVar3 == apis::socket_l::CmdSocketClient::signalStartWallpaper) &&
       (puVar3[1] == 0)) {
      *puVar2 = 0xc;
    }
    if ((code *)*puVar3 != apis::socket_l::CmdSocketClient::signalUseWallpaper) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0xd;
      return;
    }
    return;
  }
  switch(param_3) {
  // 从参数表取值并调用 signalStartOta。
  case 0:
    apis::socket_l::CmdSocketClient::signalStartOta(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 signalDownloadProgress。
  case 1:
    apis::socket_l::CmdSocketClient::signalDownloadProgress(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 signalPreprareTransferData。
  case 2:
    apis::socket_l::CmdSocketClient::signalPreprareTransferData(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 signalTransferDataProgress。
  case 3:
    apis::socket_l::CmdSocketClient::signalTransferDataProgress(param_1,*(int *)param_4[1]);
    break;
  // 分派至 signalStartVerifyDownloadMd5File。
  case 4:
    apis::socket_l::CmdSocketClient::signalStartVerifyDownloadMd5File(param_1);
    break;
  // 从参数表取值并调用 signalFinishedVerifyDownloadMd5File。
  case 5:
    apis::socket_l::CmdSocketClient::signalFinishedVerifyDownloadMd5File(param_1,*(int *)param_4[1])
    ;
    break;
  // 分派至 signalStartUnzip。
  case 6:
    apis::socket_l::CmdSocketClient::signalStartUnzip(param_1);
    break;
  // 从参数表取值并调用 signalFinishedUnzip。
  case 7:
    apis::socket_l::CmdSocketClient::signalFinishedUnzip(param_1,*(int *)param_4[1]);
    break;
  // 分派至 signalStartVerifyPackBinFile。
  case 8:
    apis::socket_l::CmdSocketClient::signalStartVerifyPackBinFile(param_1);
    break;
  // 从参数表取值并调用 signalFinishedVerifyPackBinFile。
  case 9:
    apis::socket_l::CmdSocketClient::signalFinishedVerifyPackBinFile(param_1,*(int *)param_4[1]);
    break;
  // 分派至 signalWifiDisconnected。
  case 10:
    apis::socket_l::CmdSocketClient::signalWifiDisconnected(param_1);
    break;
  // 分派至 signalCancelOtaReq。
  case 0xb:
    apis::socket_l::CmdSocketClient::signalCancelOtaReq(param_1);
    break;
  // 从参数表取值并调用 signalStartWallpaper。
  case 0xc:
    apis::socket_l::CmdSocketClient::signalStartWallpaper(param_1,*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 signalUseWallpaper。
  case 0xd:
    std::__cxx11::string::string(asStack_28,(string *)param_4[1]);
    apis::socket_l::CmdSocketClient::signalUseWallpaper(param_1,asStack_28);
    std::__cxx11::string::_M_dispose();
    break;
  // 调用槽 slots_recvVerifyAckTimeout。
  case 0xe:
    apis::socket_l::CmdSocketClient::slots_recvVerifyAckTimeout(param_1);
    break;
  // 调用槽 slots_removeAutoShutdownTimeout。
  case 0xf:
    apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout(param_1);
    break;
  // 调用槽 slots_recvWallPaperVerifyAckTimeout。
  case 0x10:
    apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout(param_1);
    break;
  // 调用槽 slots_checkWallpaperSetRequirements。
  case 0x11:
    uVar1 = apis::socket_l::CmdSocketClient::slots_checkWallpaperSetRequirements();
    goto LAB_0005acbe;
  // 调用槽 slots_factorySeRestoreUser。
  case 0x12:
    uVar1 = apis::socket_l::CmdSocketClient::slots_factorySeRestoreUser(param_1);
    goto LAB_0005acbe;
  // 调用槽 slots_AppBondingStatus。
  case 0x13:
    uVar1 = apis::socket_l::CmdSocketClient::slots_AppBondingStatus(param_1,*(int *)param_4[1]);
LAB_0005acbe:
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar1;
    }
  }
  return;
}
