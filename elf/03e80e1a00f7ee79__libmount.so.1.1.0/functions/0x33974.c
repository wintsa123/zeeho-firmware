// 功能：内部函数：作为内部辅助例程执行数据处理；调用 wcwidth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033974
// 地址：0x33974
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00033974(wchar_t *param_1,uint param_2)

{
  wchar_t __c;
  int iVar1;
  uint uVar2;
  uint uVar3;

  __c = *param_1;
  if (__c == L'\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      iVar1 = wcwidth(__c);
      if (iVar1 == -1) {
        *param_1 = L'�';
        iVar1 = 1;
      }
      uVar2 = iVar1 + uVar3;
      if (param_2 < uVar2) break;
      param_1 = param_1 + 1;
      __c = *param_1;
      uVar3 = uVar2;
    } while (__c != L'\0');
  }
  *param_1 = L'\0';
  return uVar3;
}
