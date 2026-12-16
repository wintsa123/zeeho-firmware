// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033382
// 地址：0x33382
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00033382(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  char *pcVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;

  uVar8 = *(undefined4 *)(param_1 + 0x128c);
  puVar7 = (uint *)(param_2 + 0x1cc8);
  *(undefined4 *)(param_2 + 0x12b8) = *(undefined4 *)(param_1 + 0x12b8);
  *(undefined4 *)(param_2 + 0x128c) = uVar8;
  iVar9 = 0;
  do {
    if (*(int *)(param_1 + 0x12b8) <= iVar9) {
      if (1 < *(int *)(param_2 + 0x12bc)) {
        pcVar3 = (char *)(param_2 + 0x119);
        pcVar5 = (char *)(param_1 + 0x9535);
        pcVar6 = (char *)(param_2 + 0x117);
        do {
          pcVar4 = pcVar5 + 1;
          cVar1 = *pcVar5;
          *pcVar3 = cVar1;
          *pcVar6 = -cVar1;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar4;
          pcVar6 = pcVar6 + -1;
        } while (pcVar4 != (char *)(param_1 + 0x9634));
      }
      return 0;
    }
    if (*(int *)(param_2 + 0x12bc) == 0) {
      if (puVar7[2] == 0) {
        if (0x15555554 < *puVar7) {
          return 0xfffffff4;
        }
        uVar2 = av_malloc(*puVar7 * 6);
        puVar7[2] = uVar2;
        goto joined_r0x0003340c;
      }
    }
    else if (puVar7[1] == 0) {
      if (0x3fffffe < *puVar7) {
        return 0xfffffff4;
      }
      uVar2 = av_malloc(*puVar7 << 5);
      puVar7[1] = uVar2;
joined_r0x0003340c:
      if (uVar2 == 0) {
        return 0xfffffff4;
      }
    }
    puVar7 = puVar7 + 0x285;
    iVar9 = iVar9 + 1;
  } while( true );
}
