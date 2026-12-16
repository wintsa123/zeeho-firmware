// 功能：实现 logFilterPriForTag：输出日志或调试信息；调用 splog::LogService::logFilterPriForTag、strcmp，操作全局量 LAB_0001824e，根据条件分支处理，包含循环遍历。
// 名称：logFilterPriForTag
// 地址：0x18244
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logFilterPriForTag(AndroidLogFormat_t*, char const*) */

int __thiscall
splog::LogService::logFilterPriForTag(LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (*(int *)(this + 0x54) == 0) {
LAB_0001824e:
    iVar1 = *(int *)param_1;
  }
  else if (*(int *)(this + 0x54) == 1) {
    iVar1 = 8;
  }
  else {
    for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      iVar1 = strcmp(param_2,(char *)*puVar2);
      if (iVar1 == 0) {
        if (puVar2[1] != 1) {
          return puVar2[1];
        }
        goto LAB_0001824e;
      }
    }
    iVar1 = 6;
  }
  return iVar1;
}
