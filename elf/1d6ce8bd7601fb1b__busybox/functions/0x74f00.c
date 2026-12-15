// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986bc，使用字符串 "invalid parameter"，根据条件分支处理，返回处理结果。
// 名称：FUN_00074f00
// 地址：0x74f00
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00074f00(int param_1)

{
  char *pcVar1;

  if (param_1 == 0x16) {
    return "invalid parameter";
  }
  if (param_1 < 0x17) {
    if (param_1 == 8) {
      return "invalid module format";
    }
    if (param_1 < 9) {
      if (param_1 == 2) {
        return "unknown symbol in module or invalid parameter";
      }
      if (param_1 == 3) {
        return "module has wrong symbol version";
      }
    }
  }
  pcVar1 = (char *)FUN_000986bc();
  return pcVar1;
}
