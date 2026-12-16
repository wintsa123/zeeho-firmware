// 功能：OTAControl::downloadUpdateFile()：准备 OTA 下载：清理旧文件句柄后以 "wb" 打开 filePath 给全局 fp，尚未下载时置下载标志并创建 demo_ota_download_thread 线程（detach）；打开或线程创建失败返回 -1，成功返回 0。
// 名称：downloadUpdateFile
// 地址：0x3772c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::downloadUpdateFile() */

undefined4 __thiscall OTAControl::downloadUpdateFile(OTAControl *this)

{
  FILE *pFVar1;
  QDebug *pQVar2;
  uint uVar3;
  undefined4 uVar4;
  pthread_t local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pFVar1 = fp;
  if ((this[0x28] == (OTAControl)0x0) && (this[8] != (OTAControl)0x0)) {
    this[8] = (OTAControl)0x0;
    if (pFVar1 != (FILE *)0x0) {
      local_2c = 1;
      local_28 = 0x629;
      local_24 = "otactrl/otacontrol.cpp";
      local_20 = "int OTAControl::downloadUpdateFile()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"downloadUpdateFile fp is not null, close it to clean file first");
      QDebug::~QDebug(aQStack_30);
      fclose(fp);
      fp = (FILE *)0x0;
    }
LAB_000377a2:
    fp = fopen64(filePath,"wb");
    if (fp != (FILE *)0x0) goto LAB_000377ea;
    local_2c = 1;
    local_28 = 0x636;
    local_24 = "otactrl/otacontrol.cpp";
    local_20 = "int OTAControl::downloadUpdateFile()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"file:%s doesn\'t exist and failed to create ");
    QDebug::operator<<(pQVar2,filePath);
    QDebug::~QDebug(aQStack_30);
LAB_00037862:
    uVar4 = 0xffffffff;
  }
  else {
    if (fp == (FILE *)0x0) goto LAB_000377a2;
LAB_000377ea:
    this[0x24] = (OTAControl)0x1;
    if (this[0x28] == (OTAControl)0x0) {
      uVar3 = pthread_create(&local_34,(pthread_attr_t *)0x0,demo_ota_download_thread,dl_handle);
      if (uVar3 != 0) {
        local_28 = 0x641;
        local_2c = 1;
        local_24 = "otactrl/otacontrol.cpp";
        local_20 = "int OTAControl::downloadUpdateFile()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
        pQVar2 = (QDebug *)
                 QDebug::operator<<(pQVar2,"pthread_create demo_ota_download_thread failed: ");
        QDebug::operator<<(pQVar2,uVar3);
        QDebug::~QDebug(aQStack_30);
        aiot_download_deinit(&dl_handle);
        free(last_percent);
        goto LAB_00037862;
      }
      pthread_detach(local_34);
    }
    uVar4 = 0;
  }
  return uVar4;
}
