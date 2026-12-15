// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8，操作全局量 DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048a10
// 地址：0x48a10
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00048a10(char *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar5;
  uint *puVar4;

  FUN_0008b6e8(param_1,0x20,DAT_000d9a98 * 7 + 0x15);
  puVar4 = param_2;
  do {
    puVar5 = puVar4 + 1;
    uVar2 = *puVar4;
    if (uVar2 == 0xffffffff) {
      param_1 = param_1 + DAT_000d9a98 + 3;
    }
    else {
      if (DAT_000d9a98 == 0) {
        pcVar3 = param_1;
      }
      else {
        pcVar3 = param_1 + 1;
        if (99 < uVar2) {
          uVar1 = uVar2 / 100;
          uVar2 = uVar2 % 100;
          param_1[1] = '0';
          *param_1 = (char)uVar1 + '0';
        }
      }
      param_1 = pcVar3 + 3;
      if (9 < uVar2) {
        *pcVar3 = (char)(uVar2 / 10) + '0';
      }
      pcVar3[1] = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
    }
    puVar4 = puVar5;
  } while (param_2 + 7 != puVar5);
  return;
}
