// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00027150，操作全局量 LAB_00018774、LAB_0001877a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001872a
// 地址：0x1872a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001872a(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;

  uVar2 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar2;
  if ((uVar2 < *(uint *)(param_1 + 0x250)) || (*(char *)(param_1 + 0x29c) == '\0')) {
    return;
  }
  *(undefined4 *)(param_1 + 0x260) = 0;
  memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
  uVar2 = (uint)*(byte *)(param_1 + 0x29d);
  do {
    uVar3 = uVar2 + 1 & 0xff;
    if (uVar3 == 1) {
      bVar8 = 3 < *(uint *)(param_1 + 0x248);
      bVar7 = *(uint *)(param_1 + 0x248) == 4;
LAB_00018774:
      if (!bVar8 || bVar7) {
        uVar3 = uVar2 + 2 & 0xff;
        goto LAB_0001877a;
      }
    }
    else {
      if (uVar3 == 3) {
        bVar8 = 1 < *(uint *)(param_1 + 0x248);
        bVar7 = *(uint *)(param_1 + 0x248) == 2;
        goto LAB_00018774;
      }
      if (uVar3 == 5) {
        bVar8 = *(int *)(param_1 + 0x248) != 0;
        bVar7 = *(int *)(param_1 + 0x248) == 1;
        goto LAB_00018774;
      }
LAB_0001877a:
      uVar2 = uVar3;
      if (7 < uVar2) {
        uVar2 = uVar2 - 1 & 0xff;
        break;
      }
      uVar3 = uVar2;
      if (uVar2 == 7) break;
    }
    uVar2 = uVar3;
    uVar5 = (uint)(byte)(&DAT_00028c8a)[uVar2];
    uVar3 = (*(int *)(param_1 + 0x248) + -1 + uVar5) - (uint)(byte)(&DAT_00028c91)[uVar2];
    uVar1 = FUN_00027150(uVar3,uVar5);
    *(undefined4 *)(param_1 + 0x25c) = uVar1;
    if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) break;
    uVar6 = (uint)(byte)(&DAT_00028c98)[uVar2];
    uVar4 = (*(int *)(param_1 + 0x24c) + -1 + uVar6) - (uint)(byte)(&DAT_00028c9f)[uVar2];
    uVar1 = FUN_00027150(uVar4,uVar6);
    *(undefined4 *)(param_1 + 0x250) = uVar1;
  } while ((uVar3 < uVar5) || (uVar4 < uVar6));
  *(char *)(param_1 + 0x29d) = (char)uVar2;
  return;
}
