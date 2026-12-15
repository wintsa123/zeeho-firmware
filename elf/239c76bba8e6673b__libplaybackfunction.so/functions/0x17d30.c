// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 playback::SPMetaData::create、LogPrint、name、type、operator_new，使用字符串 "<3>[playerfunc][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x17d30
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::SPMetaData::create(char const*, char const*) */

FFmpegMetaData * playback::SPMetaData::create(char *param_1,char *param_2)

{
  FFmpegMetaData *this;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    LogPrint("<3>[playerfunc][%s %s %s %d] ERR: ","","SPMetaData.cpp","create",0xc,
             "invalid name(0x%x) or type(0x%x)",param_1,param_2);
    return (FFmpegMetaData *)0x0;
  }
  LogPrint("<1>[playerfunc][%s %s %s %d] INF: ","","SPMetaData.cpp","create",0xf,".\n");
  this = operator_new(0x90);
  FFmpegMetaData::FFmpegMetaData(this);
  return this;
}
