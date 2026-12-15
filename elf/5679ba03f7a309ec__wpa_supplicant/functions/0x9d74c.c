// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x120、0x124、0x138，返回处理结果。
// 名称：FUN_0009d74c
// 地址：0x9d74c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d74c(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;

  *param_2 = 0;
  if (*(int *)(param_1 + 0x120) == 0) {
    uVar2 = 1;
  }
  else if (*(int *)(param_1 + 0x124) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  if ((*(int *)(param_1 + 0x138) != 0) || (*(int *)(param_1 + 0x154) != 0)) {
    cVar1 = *(char *)(param_1 + 0x140);
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        *param_2 = 4;
        return 4;
      }
      if (cVar1 == '\x01') {
        uVar2 = 4;
      }
      return uVar2;
    }
    uVar2 = 8;
  }
  return uVar2;
}
