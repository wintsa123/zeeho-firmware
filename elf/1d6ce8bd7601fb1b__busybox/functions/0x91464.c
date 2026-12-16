// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00091464
// 地址：0x91464
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091464(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = *param_1;
  do {
    pcVar2 = (char *)*param_1;
    *param_1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return uVar1;
}
