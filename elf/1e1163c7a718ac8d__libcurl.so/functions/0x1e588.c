// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xbe8、0xc20、0x300。
// 名称：FUN_0001e588
// 地址：0x1e588
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001e588(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;

  puVar5 = (undefined4 *)(param_2 + 0xac);
  puVar6 = (undefined4 *)(param_1 + 0xbe8);
  do {
    puVar9 = puVar6;
    puVar4 = puVar5;
    puVar5 = puVar4 + 4;
    uVar10 = puVar4[1];
    uVar8 = puVar4[2];
    uVar7 = puVar4[3];
    *puVar9 = *puVar4;
    puVar9[1] = uVar10;
    puVar9[2] = uVar8;
    puVar9[3] = uVar7;
    puVar6 = puVar9 + 4;
  } while (puVar5 != (undefined4 *)(param_2 + 0xcc));
  uVar8 = puVar4[5];
  uVar7 = puVar4[6];
  puVar9[4] = *puVar5;
  puVar9[5] = uVar8;
  puVar9[6] = uVar7;
  *(undefined2 *)(puVar9 + 7) = *(undefined2 *)(puVar4 + 7);
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    *(undefined1 *)(param_1 + 0xc20) = 0;
  }
  else {
    pcVar3 = param_3;
    puVar5 = (undefined4 *)(param_1 + 0xc20);
    do {
      puVar6 = puVar5;
      pcVar2 = pcVar3;
      pcVar3 = pcVar2 + 0x10;
      uVar10 = *(undefined4 *)(pcVar2 + 4);
      uVar8 = *(undefined4 *)(pcVar2 + 8);
      uVar7 = *(undefined4 *)(pcVar2 + 0xc);
      *puVar6 = *(undefined4 *)pcVar2;
      puVar6[1] = uVar10;
      puVar6[2] = uVar8;
      puVar6[3] = uVar7;
      puVar5 = puVar6 + 4;
    } while (pcVar3 != param_3 + 0x20);
    uVar8 = *(undefined4 *)(pcVar2 + 0x14);
    uVar7 = *(undefined4 *)(pcVar2 + 0x18);
    puVar6[4] = *(undefined4 *)pcVar3;
    puVar6[5] = uVar8;
    puVar6[6] = uVar7;
    *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(pcVar2 + 0x1c);
  }
  uVar7 = *(undefined4 *)(param_2 + 0x300);
  uVar1 = (*(undefined4 **)(param_2 + 0x1b4))[0x11];
  uVar8 = **(undefined4 **)(param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0xc18) = *(undefined4 *)(param_2 + 0x2fc);
  *(uint *)(param_1 + 0xc58) = uVar1 & 0x3ffffff;
  *(undefined4 *)(param_1 + 0xc54) = uVar8;
  *(undefined4 *)(param_1 + 0xc1c) = uVar7;
  *(undefined4 *)(param_1 + 0xc50) = param_4;
  return;
}
