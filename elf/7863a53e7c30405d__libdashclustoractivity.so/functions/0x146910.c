// 功能：电机控制器版本更新槽：把字节向量转 QString，非空时写 persist.sys.versionmotor 版本属性。
// 名称：slot_VERSION_MOTOR
// 地址：0x146910
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slot_VERSION_MOTOR(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall CustomFunction::slot_VERSION_MOTOR(CustomFunction *this,undefined4 *param_2)

{
  RefCount *local_3c;
  QString aQStack_38 [4];
  RefCount *local_34;
  string asStack_30 [24];

  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_30,*param_2,param_2[1],(QString *)&local_34);
  QString::fromStdString((QString *)&local_3c,asStack_30);
  if (*(int *)(local_3c + 4) != 0) {
    QString::QString(aQStack_38,"persist.sys.versionmotor");
    local_34 = local_3c;
    QtPrivate::RefCount::ref(local_3c);
    PROwrite_VERSION(this,aQStack_38,(QString *)&local_34);
    QString::~QString((QString *)&local_34);
    QString::~QString(aQStack_38);
  }
  QString::~QString((QString *)&local_3c);
  std::__cxx11::string::_M_dispose();
  return;
}
