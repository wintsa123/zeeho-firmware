// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、strcmp，操作全局量 DAT_0006ee5c、UNK_0006f15c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031aa8
// 地址：0x31aa8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined * FUN_00031aa8(uint *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = *param_1;
  uVar5 = uVar3 & 8;
  uVar6 = uVar3 & 4;
  uVar2 = uVar3 & 0x20;
  if ((int)(uVar3 << 0x1e) < 0) {
    if ((uVar3 & 1) == 0) {
      if (uVar2 == 0) {
        if (uVar6 == 0) {
          puVar4 = &DAT_0006ee5c;
          do {
            if ((((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
                ((*(ushort *)(puVar4 + 0xc) & 0x24) == 0)) &&
               ((*(char **)(puVar4 + 4) != (char *)0x0 &&
                (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)))) {
              return puVar4;
            }
            puVar4 = puVar4 + 0x10;
          } while (puVar4 != &UNK_0006f15c);
        }
        else {
          puVar4 = &DAT_0006ee5c;
          do {
            if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
               ((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1a) &&
                ((*(char **)(puVar4 + 4) != (char *)0x0 &&
                 (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)))))) {
              return puVar4;
            }
            puVar4 = puVar4 + 0x10;
          } while (puVar4 != &UNK_0006f15c);
        }
      }
      else if (uVar5 == 0) {
        puVar4 = &DAT_0006ee5c;
        do {
          if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) &&
              ((((*(ushort *)(puVar4 + 0xc) & 4) == 0 || (uVar6 != 0)) &&
               (*(char **)(puVar4 + 4) != (char *)0x0)))) &&
             (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)) {
            return puVar4;
          }
          puVar4 = puVar4 + 0x10;
        } while (puVar4 != &UNK_0006f15c);
      }
      else {
        puVar4 = &DAT_0006ee5c;
        do {
          if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1d)) || (uVar6 != 0)) &&
             ((*(char **)(puVar4 + 4) != (char *)0x0 &&
              (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)))) {
            return puVar4;
          }
          puVar4 = puVar4 + 0x10;
        } while (puVar4 != &UNK_0006f15c);
      }
    }
    else if (uVar2 == 0) {
      if (uVar6 == 0) {
        puVar4 = &DAT_0006ee5c;
        do {
          if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
             ((*(ushort *)(puVar4 + 0xc) & 0x24) == 0)) {
            if ((*(char **)(puVar4 + 8) != (char *)0x0) &&
               (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)) {
              return puVar4;
            }
            if ((*(char **)(puVar4 + 4) != (char *)0x0) &&
               (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)) {
              return puVar4;
            }
          }
          puVar4 = puVar4 + 0x10;
        } while (puVar4 != &UNK_0006f15c);
      }
      else {
        puVar4 = &DAT_0006ee5c;
        do {
          if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
             (-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1a))) {
            if ((*(char **)(puVar4 + 8) != (char *)0x0) &&
               (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)) {
              return puVar4;
            }
            if ((*(char **)(puVar4 + 4) != (char *)0x0) &&
               (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)) {
              return puVar4;
            }
          }
          puVar4 = puVar4 + 0x10;
        } while (puVar4 != &UNK_0006f15c);
      }
    }
    else if (uVar6 == 0) {
      puVar4 = &DAT_0006ee5c;
      do {
        if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
           (-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1d))) {
          if ((*(char **)(puVar4 + 8) != (char *)0x0) &&
             (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)) {
            return puVar4;
          }
          if ((*(char **)(puVar4 + 4) != (char *)0x0) &&
             (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)) {
            return puVar4;
          }
        }
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != &UNK_0006f15c);
    }
    else {
      puVar4 = &DAT_0006ee5c;
      do {
        if ((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) {
          if ((*(char **)(puVar4 + 8) != (char *)0x0) &&
             (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)) {
            return puVar4;
          }
          if ((*(char **)(puVar4 + 4) != (char *)0x0) &&
             (iVar1 = strcasecmp(*(char **)(puVar4 + 4),param_2), iVar1 == 0)) {
            return puVar4;
          }
        }
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != &UNK_0006f15c);
    }
  }
  else {
    if ((uVar3 & 1) == 0) {
      return (undefined *)0x0;
    }
    if (uVar2 == 0) {
      if (uVar6 == 0) {
        puVar4 = &DAT_0006ee5c;
        do {
          if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
             (((*(ushort *)(puVar4 + 0xc) & 0x24) == 0 &&
              ((*(char **)(puVar4 + 8) != (char *)0x0 &&
               (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)))))) {
            return puVar4;
          }
          puVar4 = puVar4 + 0x10;
        } while (puVar4 != &UNK_0006f15c);
      }
      else {
        puVar4 = &DAT_0006ee5c;
        do {
          if ((((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) || (uVar5 != 0)) &&
              (-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1a))) &&
             ((*(char **)(puVar4 + 8) != (char *)0x0 &&
              (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)))) {
            return puVar4;
          }
          puVar4 = puVar4 + 0x10;
        } while (puVar4 != &UNK_0006f15c);
      }
    }
    else if (uVar5 == 0) {
      puVar4 = &DAT_0006ee5c;
      do {
        if (((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1c)) &&
            (((*(ushort *)(puVar4 + 0xc) & 4) == 0 || (uVar6 != 0)))) &&
           ((*(char **)(puVar4 + 8) != (char *)0x0 &&
            (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)))) {
          return puVar4;
        }
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != &UNK_0006f15c);
    }
    else {
      puVar4 = &DAT_0006ee5c;
      do {
        if ((((-1 < (int)((uint)*(ushort *)(puVar4 + 0xc) << 0x1d)) || (uVar6 != 0)) &&
            (*(char **)(puVar4 + 8) != (char *)0x0)) &&
           (iVar1 = strcmp(*(char **)(puVar4 + 8),param_2), iVar1 == 0)) {
          return puVar4;
        }
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != &UNK_0006f15c);
    }
  }
  return (undefined *)0x0;
}
