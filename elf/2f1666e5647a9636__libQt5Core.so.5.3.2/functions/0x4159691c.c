// 功能：实现 resolve：解析输入并执行相应处理流程；调用 QLibrary::resolve、isLoaded、load、FUN_4159624c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：resolve
// 地址：0x4159691c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::resolve(char const*) */

void QLibrary::resolve(char *param_1)

{
  int iVar1;

  iVar1 = isLoaded((QLibrary *)param_1);
  if ((iVar1 == 0) && (iVar1 = load((QLibrary *)param_1), iVar1 == 0)) {
    return;
  }
  FUN_4159624c(*(undefined4 *)(param_1 + 8));
  return;
}
