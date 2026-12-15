// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000502a6、LAB_00050222，根据条件分支处理，包含循环遍历。
// 名称：FUN_000501ec
// 地址：0x501ec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000501ec(int param_1,int param_2,byte *param_3,byte *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *__src;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = (uint)*param_3;
  uVar7 = 1 << (param_2 - 1U & 0xff);
  if (uVar8 == 0) {
LAB_000502a6:
    uVar2 = 0;
  }
  else {
    __src = param_3 + 4;
    iVar6 = 0;
    do {
      iVar4 = *(int *)(__src + 0x10);
      if (*(char *)(iVar4 + 0x17) == '\0') {
        uVar1 = *(ushort *)(iVar4 + 0xe);
joined_r0x000502a2:
        if ((uVar1 & uVar7) != 0) goto LAB_00050222;
      }
      else {
        if (*(byte *)(param_1 + 0x10) == 0) break;
        pcVar5 = (char *)(param_1 + 0xce8);
        uVar3 = 0;
        while (uVar3 = uVar3 + 1, *pcVar5 != *(char *)(iVar4 + 0x18)) {
          pcVar5 = pcVar5 + 0x1ec;
          if (uVar3 == *(byte *)(param_1 + 0x10)) goto LAB_0005025c;
        }
        if (pcVar5[0x17] == '\x01') break;
        if ((*(ushort *)(iVar4 + 0xe) & uVar7) == 0) {
          uVar1 = *(ushort *)(pcVar5 + 0xe);
          goto joined_r0x000502a2;
        }
LAB_00050222:
        if (0x12 < *param_4) break;
        memcpy(param_4 + (short)(ushort)*param_4 * 0x14 + 4,__src,0x14);
        *param_4 = *param_4 + 1;
        uVar8 = (uint)*param_3;
      }
      iVar6 = iVar6 + 1;
      if ((int)uVar8 <= iVar6) goto LAB_000502a6;
      __src = __src + 0x14;
    } while (iVar6 != 0x13);
LAB_0005025c:
    uVar2 = 0xfffff830;
  }
  return uVar2;
}
