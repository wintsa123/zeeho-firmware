// 功能：实现 Construct：处理相关业务逻辑；调用 memcpy，根据条件分支处理，返回处理结果。
// 名称：Construct
// 地址：0x19742
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::ResumeData, true>::Construct(void*, void
   const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::ResumeData,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memcpy(param_1,param_2,0x1080);
  }
  return param_1;
}
