// 功能：实现 xmlSaveClose：清理、释放相关资源或注销对象；调用 xmlSaveFlush、FUN_000a2a4c，根据条件分支处理，返回处理结果。
// 名称：xmlSaveClose
// 地址：0xa3012
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSaveClose(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = xmlSaveFlush();
    FUN_000a2a4c(param_1);
  }
  return uVar1;
}
