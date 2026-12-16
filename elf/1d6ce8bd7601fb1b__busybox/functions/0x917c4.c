// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091798，包含循环遍历，读写参数对象字段。
// 名称：FUN_000917c4
// 地址：0x917c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000917c4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int local_c;

  puVar2 = (undefined1 *)(param_1 + -1);
  local_c = param_1;
  do {
    iVar1 = FUN_00091798(&local_c);
    puVar2 = puVar2 + 1;
    *puVar2 = (char)iVar1;
  } while (iVar1 != 0);
  return;
}
