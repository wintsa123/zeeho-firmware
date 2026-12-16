// 功能：实现 xmlClearNodeInfoSeq：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：xmlClearNodeInfoSeq
// 地址：0x35648
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlClearNodeInfoSeq(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    (*xmlFree)();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
