// 功能：实现 Start：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::Subprocess::Start、pipe、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage、strdup，使用字符串 "google/protobuf/compiler/subprocess.cc"，根据条件分支处理，读写参数对象字段。
// 名称：Start
// 地址：0x3f974
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Subprocess::Start(std::__cxx11::string const&,
   google::protobuf::compiler::Subprocess::SearchMode) */

void __thiscall
google::protobuf::compiler::Subprocess::Start(Subprocess *this,undefined4 *param_1,int param_3)

{
  int iVar1;
  char *pcVar2;
  __pid_t _Var3;
  LogMessage *pLVar4;
  int *piVar5;
  size_t __n;
  LogFinisher aLStack_58 [4];
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined8 local_44;
  LogMessage aLStack_3c [36];

  iVar1 = pipe(&local_54);
  if (iVar1 == -1) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_3c,3,"google/protobuf/compiler/subprocess.cc",0x12a);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: pipe(stdin_pipe) != -1: ");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_44,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_3c);
  }
  iVar1 = pipe(&local_4c);
  if (iVar1 == -1) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_3c,3,"google/protobuf/compiler/subprocess.cc",299);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_3c,"CHECK failed: pipe(stdout_pipe) != -1: ");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_44,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_3c);
  }
  local_44 = 0;
  pcVar2 = strdup((char *)*param_1);
  local_44 = CONCAT44(local_44._4_4_,pcVar2);
  _Var3 = fork();
  *(__pid_t *)this = _Var3;
  if (_Var3 == -1) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_3c,3,"google/protobuf/compiler/subprocess.cc",0x131);
    pLVar4 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(aLStack_3c,"fork: ");
    piVar5 = __errno_location();
    pcVar2 = strerror(*piVar5);
    pLVar4 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar4,pcVar2);
    google::protobuf::internal::LogFinisher::operator=(aLStack_58,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_3c);
    return;
  }
  if (_Var3 != 0) {
    free((char *)local_44);
    close(local_54);
    close(local_48);
    *(int *)(this + 4) = local_50;
    *(int *)(this + 8) = local_4c;
    return;
  }
  dup2(local_54,0);
  dup2(local_48,1);
  close(local_54);
  close(local_50);
  close(local_4c);
  close(local_48);
  if (param_3 == 0) {
    execvp((char *)local_44,(char **)&local_44);
  }
  else if (param_3 == 1) {
    execv((char *)local_44,(char **)&local_44);
  }
  pcVar2 = (char *)local_44;
  __n = strlen((char *)local_44);
  write(2,pcVar2,__n);
  write(2,": program not found or is not executable\n",0x29);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}
