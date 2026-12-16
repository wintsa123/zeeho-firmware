// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d2fc
// 地址：0x9d2fc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d2fc(int *param_1,int param_2,uint param_3,int param_4,void *param_5,uint param_6,
                 int param_7,int *param_8,int *param_9)

{
  int *piVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int aiStack_e8 [49];

  iVar7 = *param_9;
  memcpy(aiStack_e8,param_5,param_7 * 4);
  memcpy(aiStack_e8 + param_7,param_5,param_7 * 4);
  if (param_4 == -1) {
    param_1 = param_1 + param_2 + 0x3fffffff;
  }
  if (0 < param_2) {
    uVar2 = param_6 + 1;
    iVar9 = 0;
    uVar8 = ~param_6;
    do {
      if (uVar8 == 0 || -1 < (int)param_6) {
        uVar5 = *param_1 >> (uVar2 & 0xff);
      }
      else {
        uVar5 = *param_1 << (uVar8 & 0xff);
      }
      if (0 < param_7) {
        piVar1 = aiStack_e8 + ((param_7 + 0x3fffffff) - iVar7);
        piVar3 = param_8;
        do {
          piVar4 = piVar3 + 1;
          piVar1 = piVar1 + 1;
          uVar5 = uVar5 - (int)((ulonglong)((longlong)*piVar3 * (longlong)*piVar1) >> 0x20);
          piVar3 = piVar4;
        } while (piVar4 != param_8 + param_7);
      }
      if ((int)param_6 < 0) {
        uVar5 = (int)uVar5 >> (uVar8 & 0xff);
      }
      else if (0x7fffffff >> (uVar2 & 0xff) < (int)((int)uVar5 >> 0x1f ^ uVar5)) {
        uVar5 = (int)uVar5 >> 0x1f ^ 0x7fffffff;
      }
      else {
        uVar5 = uVar5 << (uVar2 & 0xff);
      }
      iVar9 = iVar9 + 1;
      iVar6 = param_7;
      if (0 < iVar7) {
        iVar6 = iVar7;
      }
      iVar7 = iVar6 + -1;
      param_8[iVar7] = uVar5;
      if ((int)param_3 < 1) {
        iVar6 = (int)uVar5 >> (-param_3 & 0xff);
      }
      else {
        iVar6 = uVar5 << (param_3 & 0xff);
      }
      *param_1 = iVar6;
      param_1 = param_1 + param_4;
    } while (param_2 != iVar9);
  }
  *param_9 = iVar7;
  return;
}
