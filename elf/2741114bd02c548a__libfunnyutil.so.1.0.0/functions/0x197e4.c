// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 operator_new、memset、memcpy，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x197e4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::ResumeData, true>::Create(void const*)
    */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::ResumeData,true>::Create
                 (void *param_1)

{
  void *__s;

  if (param_1 == (void *)0x0) {
    __s = operator_new(0x1080);
    memset(__s,0,0x1080);
  }
  else {
    __s = operator_new(0x1080);
    memcpy(__s,param_1,0x1080);
  }
  return __s;
}
