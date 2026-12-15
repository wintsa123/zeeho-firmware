// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_get_mb_cur_max、mblen，根据条件分支处理，返回处理结果。
// 名称：FUN_0001a4fc
// 地址：0x1a4fc
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a4fc(char *param_1)

{
  size_t __n;
  int iVar1;

  __n = __ctype_get_mb_cur_max();
  iVar1 = mblen(param_1,__n);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}
