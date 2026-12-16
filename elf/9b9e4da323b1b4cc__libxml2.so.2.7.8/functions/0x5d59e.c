// 功能：实现 xmlXPathCastNodeSetToString：设置、写入或发送数据；调用 xmlStrdup、xmlXPathNodeSetSort、xmlXPathCastNodeToString，操作全局量 DAT_000befd6，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathCastNodeSetToString
// 地址：0x5d59e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathCastNodeSetToString(int *param_1)

{
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] == 0)) {
    xmlStrdup(&DAT_000befd6);
    return;
  }
  if (1 < *param_1) {
    xmlXPathNodeSetSort();
  }
  xmlXPathCastNodeToString(*(undefined4 *)param_1[2]);
  return;
}
