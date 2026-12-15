// 功能：实现 androidLogDelFilterRule：输出日志或调试信息；调用 splog::LogService::androidLogDelFilterRule、strcmp、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：androidLogDelFilterRule
// 地址：0x182a0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::androidLogDelFilterRule(AndroidLogFormat_t*, char const*) */

undefined4 __thiscall
splog::LogService::androidLogDelFilterRule
          (LogService *this,AndroidLogFormat_t *param_1,char *param_2)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;
  undefined4 uVar3;

  __ptr = *(undefined4 **)(param_1 + 4);
  if (__ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = strcmp(param_2,(char *)*__ptr);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = __ptr[2];
    }
    else {
      do {
        puVar2 = __ptr;
        __ptr = (undefined4 *)puVar2[2];
        if (__ptr == (undefined4 *)0x0) {
          return 0;
        }
        iVar1 = strcmp(param_2,(char *)*__ptr);
      } while (iVar1 != 0);
      puVar2[2] = __ptr[2];
    }
    uVar3 = 0;
    free(__ptr);
  }
  return uVar3;
}
