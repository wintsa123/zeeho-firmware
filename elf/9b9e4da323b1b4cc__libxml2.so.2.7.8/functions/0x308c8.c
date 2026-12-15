// 功能：实现 xmlResetError：清理、释放相关资源或注销对象；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：xmlResetError
// 地址：0x308c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlResetError(void *param_1)

{
  if ((param_1 != (void *)0x0) && (*(int *)((int)param_1 + 4) != 0)) {
    if (*(int *)((int)param_1 + 8) != 0) {
      (*xmlFree)();
    }
    if (*(int *)((int)param_1 + 0x10) != 0) {
      (*xmlFree)();
    }
    if (*(int *)((int)param_1 + 0x18) != 0) {
      (*xmlFree)();
    }
    if (*(int *)((int)param_1 + 0x1c) != 0) {
      (*xmlFree)();
    }
    if (*(int *)((int)param_1 + 0x20) != 0) {
      (*xmlFree)();
    }
    memset(param_1,0,0x34);
  }
  return;
}
