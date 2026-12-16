// 功能：OTAControl::demo_download_recv_handler()：OTA 下载数据回调，handle 为空打印错误；类型 0 时把数据 fwrite 到全局文件 fp，进度 100 关闭文件；进度变化超过 4% 或达到 100 时打印日志、上报进度、发出 emitDownloadProgress 并记录 downSize。
// 名称：demo_download_recv_handler
// 地址：0x344d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::demo_download_recv_handler(void*, aiot_download_recv_t const*, void*) */

void OTAControl::demo_download_recv_handler
               (void *param_1,aiot_download_recv_t *param_2,void *param_3)

{
  QDebug *pQVar1;
  uint uVar2;
  size_t __size;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1 == (void *)0x0) {
    local_34 = 1;
    uStack_30 = 0x26d;
    local_2c = "otactrl/otacontrol.cpp";
    local_28 =
    "static void OTAControl::demo_download_recv_handler(void*, const aiot_download_recv_t*, void*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"download handle is null \n");
    QDebug::~QDebug(aQStack_38);
  }
  else if ((param_2 != (aiot_download_recv_t *)0x0) && (*(int *)param_2 == 0)) {
    __size = *(size_t *)(param_2 + 8);
    uVar2 = *(uint *)(param_2 + 0xc);
    if (fp != (FILE *)0x0) {
      fwrite(*(void **)(param_2 + 4),__size,1,fp);
    }
    if ((uVar2 == 100) && (fp != (FILE *)0x0)) {
      fclose(fp);
      fp = (FILE *)0x0;
    }
    if ((4 < uVar2 - downSize) || (uVar2 == 100)) {
      local_34 = 1;
      uStack_30 = 0x2a7;
      local_2c = "otactrl/otacontrol.cpp";
      local_28 =
      "static void OTAControl::demo_download_recv_handler(void*, const aiot_download_recv_t*, void*)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"download ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar2);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," last_percent ");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,downSize);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," done, +");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,__size);
      QDebug::operator<<(pQVar1," bytes\r\n");
      QDebug::~QDebug(aQStack_38);
      aiot_download_report_progress(param_1,uVar2);
      emitDownloadProgress(g_ota);
      downSize = uVar2;
    }
  }
  return;
}
