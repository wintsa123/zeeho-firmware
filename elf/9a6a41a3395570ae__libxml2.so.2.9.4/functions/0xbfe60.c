// 功能：实现 xmlSaveClose：清理、释放相关资源或注销对象；调用 xmlOutputBufferFlush、FUN_000bf9c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveClose
// 地址：0xbfe60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveClose(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = xmlOutputBufferFlush();
    }
    FUN_000bf9c0(param_1);
  }
  return uVar1;
}
