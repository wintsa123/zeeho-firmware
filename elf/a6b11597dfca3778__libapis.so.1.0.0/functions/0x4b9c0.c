// 功能：计算文件 MD5：流式读文件并做 MD5_Init/Update/Final，将 16 字节摘要格式化为两位十六进制小写字符串返回；打开失败返回空串并记录日志。
// 名称：md5_file
// 地址：0x4b9c0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0004bac8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* apis::socket_l::CmdSocketClient::md5_file(std::__cxx11::string const&) */

string * apis::socket_l::CmdSocketClient::md5_file(string *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  ostream *this;
  byte *pbVar3;
  int iVar4;
  byte abStack_427c [16];
  MD5_CTX MStack_426c;
  QDebug aQStack_4210 [8];
  ostream aoStack_4208 [200];
  ifstream aiStack_4140 [4];
  size_t local_413c;
  uint local_409c;
  undefined4 local_4028;
  undefined4 local_4024;
  char *local_4020;
  char *local_401c;
  char *local_4018;

  std::ifstream::ifstream(aiStack_4140);
  if ((local_409c & 5) == 0) {
    MD5_Init(&MStack_426c);
    while (local_409c == 0) {
      std::istream::read((char *)aiStack_4140,(int)&local_4028);
      MD5_Update(&MStack_426c,&local_4028,local_413c);
    }
    MD5_Final(abStack_427c,&MStack_426c);
    std::ifstream::close();
    std::__cxx11::stringstream::stringstream((stringstream *)aQStack_4210);
    iVar4 = 0;
    pbVar3 = abStack_427c;
    do {
      piVar2 = (int *)std::ostream::operator<<(aoStack_4208,std::hex);
      *(undefined4 *)((int)piVar2 + *(int *)(*piVar2 + -0xc) + 8) = 2;
      this = std::operator<<(piVar2,0x30);
      std::ostream::operator<<(this,(uint)*pbVar3);
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 1;
    } while (iVar4 != 0x10);
    std::__cxx11::stringbuf::str();
    std::__cxx11::stringstream::~stringstream((stringstream *)aQStack_4210);
  }
  else {
    local_4028 = 1;
    local_4024 = 0x262;
    local_4020 = "socket/cmdsocketclient.cpp";
    local_401c = "std::string apis::socket_l::CmdSocketClient::md5_file(const string&)";
    local_4018 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4210,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x262);
    QDebug::operator<<(pQVar1,"can not open file -----------");
    QDebug::~QDebug(aQStack_4210);
    FUN_0004a700(param_1,&DAT_0006432d);
  }
  std::ifstream::~ifstream(aiStack_4140);
  return param_1;
}
