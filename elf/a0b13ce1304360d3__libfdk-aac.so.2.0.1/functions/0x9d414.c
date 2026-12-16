// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009d414
// 地址：0x9d414
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d414(int *param_1,int param_2,uint param_3,int param_4,void *param_5,uint param_6,
                 int param_7,int *param_8,int *param_9)

{
  short *psVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short asStack_88 [50];

  iVar7 = *param_9;
  memcpy(asStack_88,param_5,param_7 * 2);
  memcpy(asStack_88 + param_7,param_5,param_7 * 2);
  if (param_4 == -1) {
    param_1 = param_1 + param_2 + 0x3fffffff;
  }
  if (0 < param_2) {
    uVar2 = param_6 + 1;
    iVar8 = 0;
    uVar9 = ~param_6;
    do {
      if (uVar9 == 0 || -1 < (int)param_6) {
        uVar5 = *param_1 >> (uVar2 & 0xff);
      }
      else {
        uVar5 = *param_1 << (uVar9 & 0xff);
      }
      if (0 < param_7) {
        psVar1 = asStack_88 + ((param_7 + 0x7fffffff) - iVar7);
        piVar3 = param_8;
        do {
          piVar4 = piVar3 + 1;
          psVar1 = psVar1 + 1;
          uVar5 = uVar5 - (int)((ulonglong)((longlong)*piVar3 * (longlong)*psVar1) >> 0x10);
          piVar3 = piVar4;
        } while (piVar4 != param_8 + param_7);
      }
      if ((int)param_6 < 0) {
        uVar5 = (int)uVar5 >> (uVar9 & 0xff);
      }
      else if (0x7fffffff >> (uVar2 & 0xff) < (int)((int)uVar5 >> 0x1f ^ uVar5)) {
        uVar5 = (int)uVar5 >> 0x1f ^ 0x7fffffff;
      }
      else {
        uVar5 = uVar5 << (uVar2 & 0xff);
      }
      iVar8 = iVar8 + 1;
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
    } while (param_2 != iVar8);
  }
  *param_9 = iVar7;
  return;
}
