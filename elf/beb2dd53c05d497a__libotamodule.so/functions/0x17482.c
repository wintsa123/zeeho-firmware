// 功能：执行 Qt 元类型实例的析构处理。
// 名称：Destruct
// 地址：0x17482
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Destruct
               (void *param_1)

{
  QString::~QString((QString *)((int)param_1 + 4));
  QString::~QString(param_1);
  return;
}
