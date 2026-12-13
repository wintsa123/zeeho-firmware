// 功能：功能未能确认；可见对 __xstat64 的调用。
// 名称：FUN_0003c098
// 地址：0x3c098
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c098(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  stat64 *__stat_buf;
  stat64 sStack_98;

  if (param_2 == (char *)0x0) {
    iVar2 = -0x16;
  }
  else {
    __stat_buf = &sStack_98;
    iVar1 = __xstat64(3,param_2,__stat_buf);
    iVar2 = FUN_000397fc(param_1,2);
    if (iVar2 == 0) {
      if (iVar1 != 0) {
        __stat_buf = (stat64 *)0x0;
      }
      do {
        iVar2 = FUN_0003a144(param_1);
        if (iVar2 != 0) break;
        iVar1 = FUN_0003a858(param_1,__stat_buf,param_2);
      } while (iVar1 == 0);
      FUN_000398f0(param_1);
    }
  }
  return iVar2;
}
