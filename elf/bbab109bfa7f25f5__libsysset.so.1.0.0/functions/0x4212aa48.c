// 功能：静态初始化 ResumeStrIdConst 的一组 QString 常量：断点续播/媒体播放与活动恢复相关的键名，包括 streaming play/file play、Media Type、Device Type、Play Time、offsetId in dir、Device uuid、Resume Data、File Path、File Name、Photo path/name/offset、Activity Resume/name、Festival Eggs、里程节点 Odo 1000/3000/5000/10000/15000km、Oneday Predate/Startodo/Nowodo/Over100km/Over200km/Over300km、Ride Reverse100times，并注册析构。
// 名称：_INIT_2
// 地址：0x4212aa48
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  QString::QString((QString *)&ResumeStrIdConst::streamingGroup,"streaming play");
  __aeabi_atexit(&ResumeStrIdConst::streamingGroup,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::fileGroup,"file play");
  __aeabi_atexit(&ResumeStrIdConst::fileGroup,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::mediaType,"Media Type");
  __aeabi_atexit(&ResumeStrIdConst::mediaType,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::deviceType,"Device Type");
  __aeabi_atexit(&ResumeStrIdConst::deviceType,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::playTime,"Play Time");
  __aeabi_atexit(&ResumeStrIdConst::playTime,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::offsetDir,"offsetId in dir");
  __aeabi_atexit(&ResumeStrIdConst::offsetDir,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::devUuid,"Device uuid");
  __aeabi_atexit(&ResumeStrIdConst::devUuid,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::resumeData,"Resume Data");
  __aeabi_atexit(&ResumeStrIdConst::resumeData,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::filePath,"File Path");
  __aeabi_atexit(&ResumeStrIdConst::filePath,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::fileName,"File Name");
  __aeabi_atexit(&ResumeStrIdConst::fileName,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::photoPath,"Photo path");
  __aeabi_atexit(&ResumeStrIdConst::photoPath,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::photoName,"Photo name");
  __aeabi_atexit(&ResumeStrIdConst::photoName,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::photoOffset,"Photo offset");
  __aeabi_atexit(&ResumeStrIdConst::photoOffset,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::activityGroup,"Activity Resume");
  __aeabi_atexit(&ResumeStrIdConst::activityGroup,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::activityName,"Activity name");
  __aeabi_atexit(&ResumeStrIdConst::activityName,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::festivalEggsGroup,"Festival Eggs");
  __aeabi_atexit(&ResumeStrIdConst::festivalEggsGroup,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::odo1000km,"Odo 1000km");
  __aeabi_atexit(&ResumeStrIdConst::odo1000km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::odo3000km,"Odo 3000km");
  __aeabi_atexit(&ResumeStrIdConst::odo3000km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::odo5000km,"Odo 5000km");
  __aeabi_atexit(&ResumeStrIdConst::odo5000km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::odo10000km,"Odo 10000km");
  __aeabi_atexit(&ResumeStrIdConst::odo10000km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::odo15000km,"Odo 15000km");
  __aeabi_atexit(&ResumeStrIdConst::odo15000km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::onedaypredate,"Oneday Predate");
  __aeabi_atexit(&ResumeStrIdConst::onedaypredate,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::onedaystartodo,"Oneday Startodo");
  __aeabi_atexit(&ResumeStrIdConst::onedaystartodo,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::onedaynowodo,"Oneday Nowodo");
  __aeabi_atexit(&ResumeStrIdConst::onedaynowodo,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::onedayover100km,"Oneday Over100km");
  __aeabi_atexit(&ResumeStrIdConst::onedayover100km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::onedayover200km,"Oneday Over200km");
  __aeabi_atexit(&ResumeStrIdConst::onedayover200km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::onedayover300km,"Oneday Over300km");
  __aeabi_atexit(&ResumeStrIdConst::onedayover300km,QString::~QString,&DAT_42148a6c);
  QString::QString((QString *)&ResumeStrIdConst::ridereverse100times,"Ride Reverse100times");
  __aeabi_atexit(&ResumeStrIdConst::ridereverse100times,QString::~QString,&DAT_42148a6c,in_r3);
  return;
}
