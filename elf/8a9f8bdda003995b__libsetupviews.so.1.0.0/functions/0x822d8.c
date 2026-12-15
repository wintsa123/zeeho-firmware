// 功能：TcTouchConfig::LoadDevice：先读取配置文件，失败则使用内置 24 字节初始标定数据（拷贝到 this+0x1c 缓冲）；检查缓冲区大小不小于 0x18，否则打印 ERROR 日志并返回 0。
// 名称：LoadDevice
// 地址：0x822d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::LoadDevice() */

undefined4 __thiscall TcTouchConfig::LoadDevice(TcTouchConfig *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  undefined4 local_30 [7];

  iVar1 = LoadConfig(this);
  if (iVar1 == 0) {
    puVar4 = local_30;
    pcVar5 = "";
    do {
      pcVar6 = pcVar5 + 8;
      uVar3 = *(undefined4 *)(pcVar5 + 4);
      *puVar4 = *(undefined4 *)pcVar5;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
      pcVar5 = pcVar6;
    } while (pcVar6 != "SetupDisplayForm");
    if ((int)*(size_t *)(this + 0x18) < 0x18) {
      local_44 = 1;
      uStack_40 = 399;
      local_3c = "src/extendedview/setuptouchcalibration.cpp";
      local_38 = "unsigned char* TcTouchConfig::LoadDevice()";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setupTouchCalibration]");
      QDebug::operator<<(pQVar2,"ERROR: init_value size > configsize");
      QDebug::~QDebug(aQStack_48);
      return 0;
    }
    memcpy(*(void **)(this + 0x1c),local_30,*(size_t *)(this + 0x18));
  }
  return *(undefined4 *)(this + 0x1c);
}
