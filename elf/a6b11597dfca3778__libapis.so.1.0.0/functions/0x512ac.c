// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x512ac
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >::operator[](std::__cxx11::string
   const&) */

int __thiscall
QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::operator[]
          (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this,string *param_1)

{
  int iVar1;
  string *local_14;

  local_14 = param_1;
  detach(this);
  iVar1 = QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::findNode
                    (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)this,
                     param_1);
  if (iVar1 == 0) {
    local_14 = (string *)&QListData::shared_null;
    iVar1 = insert((string *)this,(QList *)param_1);
    QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)&local_14);
  }
  return iVar1 + 0x24;
}
