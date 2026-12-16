// 功能：注册 printf_modifier。
// 名称：register_printf_modifier
// 地址：0x41da6470
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
register_printf_modifier(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = *param_1;
  puVar4 = param_1;
  if (uVar3 == 0) {
LAB_41da6486:
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar3) goto LAB_41da6486;
    puVar4 = puVar4 + 1;
    uVar3 = *puVar4;
  } while (uVar3 != 0);
  if (DAT_41e62af0 - 0x10 < 8) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x1c;
    return 0xffffffff;
  }
  do {
    ExclusiveAccess(0x41e62af4);
    bVar6 = DAT_41e62af4 == 0;
    if (!bVar6) goto LAB_41da64c2;
    bVar6 = (bool)hasExclusiveAccess(0x41e62af4);
  } while (!bVar6);
  DAT_41e62af4 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_41da64c2:
  if (!bVar6) {
    FUN_41dc3328();
  }
  if ((DAT_41e645a4 != (void *)0x0) || (DAT_41e645a4 = calloc(0xff,4), DAT_41e645a4 != (void *)0x0))
  {
    puVar1 = malloc(((int)puVar4 - (int)param_1) + 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)((int)DAT_41e645a4 + (*param_1 & 0xff) * 4);
      puVar1[1] = 1 << (DAT_41e62af0 & 0xff);
      DAT_41e62af0 = DAT_41e62af0 + 1;
      wmemcpy(puVar1 + 2,(wchar_t *)(param_1 + 1),(int)puVar4 - (int)param_1 >> 2);
      uVar5 = puVar1[1];
      *(undefined4 **)((int)DAT_41e645a4 + (uint)(byte)*param_1 * 4) = puVar1;
      goto LAB_41da651e;
    }
  }
  uVar5 = 0xffffffff;
LAB_41da651e:
  iVar2 = DAT_41e62af4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62af4);
    bVar6 = (bool)hasExclusiveAccess(0x41e62af4);
  } while (!bVar6);
  DAT_41e62af4 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e62af4,0x81,1,0,param_4);
  }
  return uVar5;
}
