// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、strlen，操作全局量 DAT_000c49ec、DAT_000c49e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023180
// 地址：0x23180
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023180(undefined4 *param_1)

{
  bool bVar1;
  char *__s;
  char cVar2;

  __s = getenv((char *)*param_1);
  if (__s != (char *)0x0) {
    DAT_000c49ec = __s;
    DAT_000c49e8 = strlen(__s);
    bVar1 = false;
    if (DAT_000c49e8 != 0) {
      do {
        cVar2 = *__s;
        if (cVar2 == '\0') {
          return;
        }
        if (cVar2 == ',') {
          if (bVar1) break;
          cVar2 = __s[1];
          bVar1 = true;
          __s = __s + 1;
          if (cVar2 == '\0') {
            return;
          }
          if (cVar2 == ',') break;
        }
        __s = __s + 1;
      } while (cVar2 == ' ');
    }
  }
  DAT_000c49ec = " ";
  DAT_000c49e8 = 1;
  return;
}
