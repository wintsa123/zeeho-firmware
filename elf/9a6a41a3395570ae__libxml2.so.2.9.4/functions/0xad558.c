// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000ad5e6、LAB_000ad5d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ad558
// 地址：0xad558
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ad558(char *param_1)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;

  bVar5 = *param_1 - 9;
  if (bVar5 < 0x18) {
    if ((int)((0x800013U >> (uint)bVar5) << 0x1f) < 0) {
      pcVar2 = param_1;
      do {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
        bVar3 = cVar1 - 9;
        if (0x17 < bVar3) break;
      } while ((int)((0x800013U >> (uint)bVar3) << 0x1f) < 0);
      if (pcVar2 != param_1) {
        if (cVar1 == '\0') {
LAB_000ad5e6:
          *param_1 = '\0';
          return;
        }
        do {
          if ((bVar3 < 0x18) && ((int)((0x800013U >> (uint)bVar3) << 0x1f) < 0)) {
            cVar1 = *pcVar2;
            while ((byte)(cVar1 - 9) < 0x18) {
              if (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)) goto LAB_000ad5d6;
              pcVar2 = pcVar2 + 1;
              cVar1 = *pcVar2;
            }
            if (cVar1 == '\0') {
              *param_1 = '\0';
              return;
            }
          }
LAB_000ad5d6:
          pcVar2 = pcVar2 + 1;
          *param_1 = cVar1;
          param_1 = param_1 + 1;
          cVar1 = *pcVar2;
          if (cVar1 == '\0') goto LAB_000ad5e6;
          bVar3 = cVar1 - 9;
        } while( true );
      }
    }
  }
  else if (*param_1 == '\0') {
    return;
  }
  do {
    if ((bVar5 < 0x18) && ((int)((0x800013U >> (uint)bVar5) << 0x1f) < 0)) {
      cVar1 = *param_1;
      uVar4 = (uint)(byte)(cVar1 - 9);
      pcVar2 = param_1;
      if (uVar4 < 0x18) {
        do {
          if (-1 < (int)((0x800013U >> uVar4) << 0x1f)) goto LAB_000ad606;
          pcVar2 = pcVar2 + 1;
          cVar1 = *pcVar2;
          uVar4 = (uint)(byte)(cVar1 - 9);
        } while (uVar4 < 0x18);
      }
      if (cVar1 == '\0') {
        *param_1 = '\0';
        return;
      }
    }
    else {
      pcVar2 = param_1 + 1;
    }
LAB_000ad606:
    param_1 = pcVar2;
    if (*param_1 == '\0') {
      return;
    }
    bVar5 = *param_1 - 9;
  } while( true );
}
