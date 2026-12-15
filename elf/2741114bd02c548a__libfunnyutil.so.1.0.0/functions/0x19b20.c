// 功能：实现 Destruct：处理相关业务逻辑；调用 QString::~QString，返回处理结果。
// 名称：Destruct
// 地址：0x19b20
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo,true>::Destruct
               (void *param_1)

{
  QString::~QString(param_1);
  return;
}
