// 功能：MCUCOMModule：读取 soundfile。
// 名称：read_soundfile
// 地址：0x44970
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::read_soundfile(char*, int*) */

void __thiscall MCUCOMModule::read_soundfile(MCUCOMModule *this,char *param_1,int *param_2)

{
  FILE *__stream;
  QDebug *pQVar1;
  size_t __size;
  void *__ptr;
  size_t sVar2;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QString::toStdString_abi_cxx11_();
  printf("l_strFilename1:%s\n",local_58);
  __stream = fopen64(local_58,"rb");
  if (__stream == (FILE *)0x0) {
    local_40 = (char *)0x1;
    local_3c = 0x545;
    local_38 = "mcucommodule.cpp";
    local_34 = "void MCUCOMModule::read_soundfile(char*, int*)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x545);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pFile NULL");
    QDebug::operator<<(pQVar1,(QString *)(this + 0x14ac));
    QDebug::~QDebug((QDebug *)&local_6c);
    puts("test printf");
  }
  else {
    fseek(__stream,0,2);
    __size = ftell(__stream);
    rewind(__stream);
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      local_6c = 1;
      local_68 = 0x554;
      local_64 = "mcucommodule.cpp";
      local_60 = "void MCUCOMModule::read_soundfile(char*, int*)";
      local_5c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x554);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Memory error");
      QString::toStdString_abi_cxx11_();
      QDebug::operator<<(pQVar1,local_40);
    }
    else {
      sVar2 = fread(__ptr,1,__size,__stream);
      if (__size == sVar2) {
        local_40 = (char *)0x1;
        local_3c = 0x55f;
        local_38 = "mcucommodule.cpp";
        local_34 = "void MCUCOMModule::read_soundfile(char*, int*)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"soundfile_buffer lSize:");
        QTextStream::operator<<(*(QTextStream **)pQVar1,__size);
        QDebug::maybeSpace(pQVar1);
        QDebug::~QDebug((QDebug *)&local_6c);
        *(size_t *)(this + 0x14b0) = __size;
        *param_2 = __size;
        memcpy(param_1,__ptr,__size);
        fclose(__stream);
        free(__ptr);
        goto LAB_00044b2e;
      }
      local_6c = 1;
      local_68 = 0x55c;
      local_64 = "mcucommodule.cpp";
      local_60 = "void MCUCOMModule::read_soundfile(char*, int*)";
      local_5c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x55c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Reading error");
      QString::toStdString_abi_cxx11_();
      QDebug::operator<<(pQVar1,local_40);
    }
    std::__cxx11::string::_M_dispose();
    QDebug::~QDebug(aQStack_70);
  }
LAB_00044b2e:
  std::__cxx11::string::_M_dispose();
  return;
}
