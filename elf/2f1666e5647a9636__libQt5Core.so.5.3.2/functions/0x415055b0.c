// 功能：实现 freeData：清理、释放相关资源或注销对象；调用 QContiguousCacheData::freeData，操作全局量 LAB_414d1a68，返回处理结果。
// 名称：freeData
// 地址：0x415055b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QContiguousCacheData::freeData(QContiguousCacheData*) */

void QContiguousCacheData::freeData(QContiguousCacheData *param_1)

{
  (*(code *)&LAB_414d1a68)(param_1);
  return;
}
