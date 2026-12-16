// 功能：通过过程链接表转发对 QMapData::createNode 的调用。
// 名称：createNode
// 地址：0x2f554
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::createNode
               (string *param_1,QList *param_2,QMapNode *param_3,bool param_4)

{
  createNode(param_1,param_2,param_3,param_4);
  return;
}
