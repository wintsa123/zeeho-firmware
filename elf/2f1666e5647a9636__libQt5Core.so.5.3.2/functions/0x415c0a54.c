// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_416d94e0、DAT_416d8e78，根据条件分支处理，读写参数对象字段，使用常量 0x460、0x1e00、0x2000。
// 名称：FUN_415c0a54
// 地址：0x415c0a54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415c0a54(uint param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;

  if (param_1 < 0x460) {
    uVar6 = param_1 >> 4;
    puVar3 = &DAT_416d94e0;
  }
  else {
    if (param_1 - 0x1e00 < 0xd0) {
      puVar7 = (ushort *)(&DAT_416d8e78 + (param_1 >> 4) * 4);
      goto LAB_415c0a7e;
    }
    if (param_1 - 0x2000 < 0x740) {
      puVar7 = (ushort *)(&DAT_416d8e2c + (param_1 >> 4) * 4);
      goto LAB_415c0a7e;
    }
    if (0x71af < param_1 - 0x2e00) {
      if (param_1 - 0xe000 < 0x1a30) {
        puVar7 = (ushort *)(&DAT_416d5ffc + (param_1 >> 4) * 4);
      }
      else {
        if (0x1ef < param_1 - 0xfe00) {
          return 0;
        }
        puVar7 = (ushort *)(&DAT_416d5f08 + (param_1 >> 4) * 4);
      }
      goto LAB_415c0a7e;
    }
    uVar6 = (param_1 >> 4) - 0x2e0;
    puVar3 = &UNK_416d9f24;
  }
  puVar7 = (ushort *)(puVar3 + uVar6 * 4);
LAB_415c0a7e:
  uVar6 = (int)(uint)puVar7[1] >> (param_1 & 0xf) & 1;
  if (uVar6 != 0) {
    uVar4 = (uint)(short)((short)(1 << (param_1 & 0xf)) - 1U & puVar7[1]);
    uVar4 = ((int)uVar4 >> 1 & 0x5555U) + (uVar4 & 0x5555);
    uVar4 = (uVar4 >> 2 & 0x3333) + (uVar4 & 0x3333);
    uVar4 = (uVar4 & 0xf0f) + (uVar4 >> 4 & 0xf0f);
    iVar5 = (uVar4 >> 8) + (uVar4 & 0xff) + (uint)*puVar7;
    iVar1 = iVar5 * 2;
    cVar2 = (&DAT_416dbb91)[iVar1];
    *param_2 = (&DAT_416dbb90)[iVar5 * 2];
    if (cVar2 != '\0') {
      uVar6 = 2;
      param_2[1] = (&DAT_416dbb91)[iVar1];
    }
  }
  return uVar6;
}
