// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、rtw_chset_search_ch，操作全局量 DAT_001184ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d5ee
// 地址：0x2d5ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0002d5ee(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int local_b0;
  undefined1 auStack_a0 [4];
  char local_9c;

  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  memcpy(auStack_a0,&DAT_001184ec,0x78);
  if (local_9c == '\0') {
    local_b0 = 0;
  }
  else {
    local_b0 = 0;
    puVar8 = auStack_a0;
    cVar1 = local_9c;
    do {
      bVar5 = puVar8[5];
      bVar2 = puVar8[6];
      if (bVar5 <= bVar2) {
        cVar3 = puVar8[7];
        iVar7 = 0;
        do {
          iVar4 = rtw_chset_search_ch(param_2,bVar5);
          if (((iVar4 != -1) && ((*(char *)(param_1 + 0x2eb8) != '\0' || (cVar3 != '\b')))) &&
             ((*(byte *)(iVar6 + 0x2eb9) >> 4 == 0 || (1 < *(int *)(puVar8 + 8) - 1U)))) {
            if (iVar7 == 0) {
              iVar7 = param_3 + local_b0 * 0x1c;
              *(char *)(param_3 + local_b0 * 0x1c) = cVar1;
              *(undefined4 *)(iVar7 + 0x18) = 0;
              local_b0 = local_b0 + 1;
            }
            iVar4 = *(int *)(iVar7 + 0x18);
            *(byte *)(iVar7 + iVar4 + 1) = bVar5;
            *(int *)(iVar7 + 0x18) = iVar4 + 1;
          }
          bVar5 = bVar5 + cVar3;
        } while (bVar5 <= bVar2);
      }
      cVar1 = puVar8[0x10];
      puVar8 = puVar8 + 0xc;
    } while (cVar1 != '\0');
  }
  *(int *)(param_3 + 0x118) = local_b0;
  return;
}
