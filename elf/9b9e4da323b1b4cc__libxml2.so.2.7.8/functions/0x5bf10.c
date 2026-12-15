// 功能：实现 xmlXPathFreeObject：清理、释放相关资源或注销对象；调用 xmlXPathFreeNodeSet、FUN_0005b688、xmlXPtrFreeLocationSet，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFreeObject
// 地址：0x5bf10
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeObject(uint *param_1)

{
  uint uVar1;

  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if ((uVar1 & 0xfffffff7) == 1) {
    if (param_1[2] == 0) {
      if (param_1[1] != 0) {
        xmlXPathFreeNodeSet();
      }
    }
    else {
      *param_1 = 9;
      if (param_1[1] != 0) {
        FUN_0005b688();
      }
    }
  }
  else if (uVar1 == 7) {
    if (param_1[7] != 0) {
      xmlXPtrFreeLocationSet();
    }
  }
  else if ((uVar1 == 4) && (param_1[6] != 0)) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
