// 功能：实现 chooseFirst：处理相关业务逻辑；调用 splog::LogService::chooseFirst，操作全局量 LAB_0001a076，根据条件分支处理，包含循环遍历。
// 名称：chooseFirst
// 地址：0x1a050
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::chooseFirst(log_device_t*, log_device_t**) */

LogService * __thiscall
splog::LogService::chooseFirst(LogService *this,log_device_t *param_1,log_device_t **param_2)

{
  LogService *pLVar1;
  int iVar2;
  int iVar3;

  *param_2 = (log_device_t *)0x0;
  do {
    if (param_1 == (log_device_t *)0x0) {
      return this;
    }
    this = *(LogService **)(param_1 + 0x10);
    if (this != (LogService *)0x0) {
      if (*param_2 != (log_device_t *)0x0) {
        iVar3 = *(int *)(*param_2 + 0x10);
        iVar2 = *(int *)(this + 0xc) - *(int *)(iVar3 + 0xc);
        if (iVar2 == 0) {
          pLVar1 = this + 0x10;
          this = *(LogService **)(iVar3 + 0x10);
          iVar2 = *(int *)pLVar1 - (int)this;
        }
        if (-1 < iVar2) goto LAB_0001a076;
      }
      *param_2 = param_1;
    }
LAB_0001a076:
    param_1 = *(log_device_t **)(param_1 + 0x14);
  } while( true );
}
