// 功能：解析主机与服务名并通过 getaddrinfo/socket/connect 建立到流式结果接收端的 TCP 连接。
// 名称：MakeConnection
// 地址：0xb3954
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SocketWriter::MakeConnection() */

void __thiscall
testing::internal::StreamingListener::SocketWriter::MakeConnection(SocketWriter *this)

{
  int iVar1;
  ostream *poVar2;
  char *pcVar3;
  char *__service;
  addrinfo *local_48;
  addrinfo aStack_44;
  GTestLog aGStack_24 [4];
  GTestLog aGStack_20 [4];
  GTestLog aGStack_1c [4];
  int local_18;
  addrinfo *local_14;

  iVar1 = IsTrue(*(int *)(this + 4) == -1);
  if (iVar1 == 0) {
    GTestLog::GTestLog(aGStack_24,3,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x1324);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"Condition sockfd_ == -1 failed. ");
    std::operator<<(poVar2,"MakeConnection() can\'t be called when there is already a connection.");
    GTestLog::~GTestLog(aGStack_24);
  }
  memset(&aStack_44,0,0x20);
  aStack_44.ai_family = 0;
  aStack_44.ai_socktype = 1;
  local_48 = (addrinfo *)0x0;
  pcVar3 = (char *)std::__cxx11::string::c_str();
  __service = (char *)std::__cxx11::string::c_str();
  local_18 = getaddrinfo(pcVar3,__service,&aStack_44,&local_48);
  if (local_18 != 0) {
    GTestLog::GTestLog(aGStack_20,1,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x1332);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"stream_result_to: getaddrinfo() failed: ");
    pcVar3 = gai_strerror(local_18);
    std::operator<<(poVar2,pcVar3);
    GTestLog::~GTestLog(aGStack_20);
  }
  for (local_14 = local_48; (*(int *)(this + 4) == -1 && (local_14 != (addrinfo *)0x0));
      local_14 = local_14->ai_next) {
    iVar1 = socket(local_14->ai_family,local_14->ai_socktype,local_14->ai_protocol);
    *(int *)(this + 4) = iVar1;
    if ((*(int *)(this + 4) != -1) &&
       (iVar1 = connect(*(int *)(this + 4),local_14->ai_addr,local_14->ai_addrlen), iVar1 == -1)) {
      close(*(int *)(this + 4));
      *(undefined4 *)(this + 4) = 0xffffffff;
    }
  }
  freeaddrinfo(local_48);
  if (*(int *)(this + 4) == -1) {
    GTestLog::GTestLog(aGStack_1c,1,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/source/external/gtest/src/gtest.cc"
                       ,0x1347);
    poVar2 = (ostream *)GTestLog::GetStream();
    poVar2 = std::operator<<(poVar2,"stream_result_to: failed to connect to ");
    poVar2 = std::operator<<(poVar2,(string *)(this + 8));
    poVar2 = std::operator<<(poVar2,":");
    std::operator<<(poVar2,(string *)(this + 0x20));
    GTestLog::~GTestLog(aGStack_1c);
  }
  return;
}
