// 功能：通过过程链接表转发对 QMapData::createNode 的调用。
// 名称：createNode
// 地址：0x41f96d9c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::createNode
               (int *param_1,QMap *param_2,QMapNode *param_3,bool param_4)

{
  createNode(param_1,param_2,param_3,param_4);
  return;
}
