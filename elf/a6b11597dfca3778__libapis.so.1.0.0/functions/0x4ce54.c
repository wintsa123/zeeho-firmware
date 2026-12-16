// 功能：写入壁纸数据块：累加已接收字节与百分比、按 5% 阈值推进进度，fwrite 到 this+0x130 文件流，收满后置 this[0x129] 完成标志并 endWallpaperByIndex。
// 名称：wirtewallpaperData
// 地址：0x4ce54
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::wirtewallpaperData(int, char*, int) */

void __thiscall
apis::socket_l::CmdSocketClient::wirtewallpaperData
          (CmdSocketClient *this,int param_1,char *param_2,int param_3)

{
  longlong lVar1;
  QDebug *pQVar2;
  uint uVar3;
  int iVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((this[0x128] != (CmdSocketClient)0x0) && (this[299] != (CmdSocketClient)0x0)) {
    uVar3 = *(uint *)(this + 0x138) + param_3;
    iVar4 = *(int *)(this + 0x13c) +
            (param_3 >> 0x1f) + (uint)CARRY4(*(uint *)(this + 0x138),param_3);
    *(uint *)(this + 0x138) = uVar3;
    *(int *)(this + 0x13c) = iVar4;
    lVar1 = (ulonglong)uVar3 * 100;
    iVar4 = __aeabi_uldivmod((int)lVar1,iVar4 * 100 + (int)((ulonglong)lVar1 >> 0x20),
                             *(undefined4 *)(this + 0x120),*(undefined4 *)(this + 0x124));
    if ((int)(uint)(byte)this[0x140] <= iVar4) {
      local_34 = 1;
      uStack_30 = 0x38c;
      local_2c = "socket/cmdsocketclient.cpp";
      local_28 = "void apis::socket_l::CmdSocketClient::wirtewallpaperData(int, char*, int)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x38c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"current percent");
      QDebug::operator<<(pQVar2,iVar4);
      QDebug::~QDebug(aQStack_38);
      this[0x140] = (CmdSocketClient)((char)this[0x140] + '\x05');
    }
    if (*(FILE **)(this + 0x130) != (FILE *)0x0) {
      fwrite(param_2,param_3,1,*(FILE **)(this + 0x130));
    }
    if (*(int *)(this + 0x13c) == *(int *)(this + 0x124) &&
        *(int *)(this + 0x138) == *(int *)(this + 0x120)) {
      local_34 = 1;
      uStack_30 = 0x396;
      local_2c = "socket/cmdsocketclient.cpp";
      local_28 = "void apis::socket_l::CmdSocketClient::wirtewallpaperData(int, char*, int)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"totalRecvLen ok");
      QDebug::operator<<(pQVar2,*(longlong *)(this + 0x138));
      QDebug::~QDebug(aQStack_38);
      this[0x129] = (CmdSocketClient)0x1;
      endWallpaperByIndex(this);
    }
    updateRemoveAutoShutdownTimer(this);
  }
  return;
}
