// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x56848
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, WifiControl::WifiType>::~QMap() */

QMap<std::__cxx11::string,WifiControl::WifiType> * __thiscall
QMap<std::__cxx11::string,WifiControl::WifiType>::~QMap
          (QMap<std::__cxx11::string,WifiControl::WifiType> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<std::__cxx11::string,WifiControl::WifiType>::destroy
              (*(QMapData<std::__cxx11::string,WifiControl::WifiType> **)this);
  }
  return this;
}
