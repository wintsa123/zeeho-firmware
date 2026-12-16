// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00093582，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000934f0
// 地址：0x934f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000934f0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;

  if (param_1 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      pcVar5 = pcVar3;
      if (0x17 < (byte)(*pcVar5 - 9)) break;
      pcVar3 = pcVar5 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pcVar5 - 9)) << 0x1f) < 0);
    if (param_1 == pcVar5) {
      while (*pcVar5 != '\0') {
        uVar4 = (uint)(byte)(*pcVar5 - 9);
        if ((uVar4 < 0x18) && ((int)((0x800013U >> uVar4) << 0x1f) < 0)) {
          pcVar1 = pcVar5;
          do {
            pcVar3 = pcVar1;
            uVar4 = (uint)(byte)(*pcVar3 - 9);
            if (0x17 < uVar4) {
              if (*pcVar3 == '\0') {
                *pcVar5 = '\0';
                return;
              }
              break;
            }
            pcVar1 = pcVar3 + 1;
          } while ((int)((0x800013U >> uVar4) << 0x1f) < 0);
        }
        else {
          pcVar3 = pcVar5 + 1;
        }
        pcVar5 = pcVar3;
      }
    }
    else {
      for (; cVar2 = *pcVar5, cVar2 != '\0'; pcVar5 = pcVar5 + 1) {
        uVar4 = (uint)(byte)(cVar2 - 9);
        pcVar3 = pcVar5;
        if (uVar4 < 0x18) {
          do {
            pcVar1 = pcVar5;
            pcVar5 = pcVar3;
            if (-1 < (int)((0x800013U >> uVar4) << 0x1f)) goto LAB_00093582;
            cVar2 = *pcVar1;
            uVar4 = (uint)(byte)(cVar2 - 9);
            pcVar5 = pcVar1 + 1;
            pcVar3 = pcVar1;
          } while (uVar4 < 0x18);
          pcVar5 = pcVar1;
          if (cVar2 == '\0') break;
        }
LAB_00093582:
        *param_1 = cVar2;
        param_1 = param_1 + 1;
      }
      *param_1 = '\0';
    }
  }
  return;
}
