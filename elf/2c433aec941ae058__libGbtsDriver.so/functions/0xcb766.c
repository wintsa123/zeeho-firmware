// 功能：bcm89373 补丁 0x2635fc，先清全局 0x400000 位，读取对象状态，第二参数为 1 时结合 +0xf 字节和两个查询结果决定是否重新置位。
// 名称：FUN_000cb766
// 地址：0xcb766
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm89373 补丁 0x2635fc。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cb766(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uStack_18;

  puVar2 = _DAT_00263714;
  uStack_18 = (uint)*(ushort *)(_DAT_0026371c + param_2 * 2);
  *_DAT_00263714 = *_DAT_00263714 & 0xffbfffff;
  func_0x0002032c(param_1,&uStack_18);
  iVar1 = _DAT_00263710;
  if (uStack_18 == 4) {
    return;
  }
  if (param_2 != 2) {
    if (param_2 != 1) goto LAB_00263680;
    if ((((*(char *)(param_1 + 0xf) == '\x01') &&
         (0x3e < *(byte *)(_DAT_00263710 + (uint)*(byte *)(param_1 + 0x115)))) &&
        (iVar4 = func_0x00013c88(), iVar4 != 0)) &&
       (iVar4 = func_0x00013378(*(undefined1 *)(param_1 + 0xa4)), iVar4 != 0)) {
      *puVar2 = *puVar2 | 0x400000;
    }
    if (0x68 < *(byte *)(iVar1 + (uint)*(byte *)(param_1 + 0x115))) {
      *puVar2 = *puVar2 | 0x400000;
    }
    if ((*_DAT_00263718 == '\0') || (*(byte *)(iVar1 + (uint)*(byte *)(param_1 + 0x115)) < 0x3f))
    goto LAB_00263680;
  }
  *puVar2 = *puVar2 | 0x400000;
LAB_00263680:
  puVar3 = _DAT_00263720;
  uVar5 = *puVar2 & 0xf0c0ffff | (uStack_18 & 0x3f) << 0x10;
  *puVar2 = uVar5;
  *puVar3 = uVar5;
  puVar3[1] = puVar2[1];
  return;
}
