// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、iVar5 < iVar4 >>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00041658
// 地址：0x41658
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00041658(int *param_1,int param_2,int param_3,int param_4,short param_5,void *param_6,
                 int param_7,int *param_8)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;

  if (param_2 == 0) {
    memcpy(param_1,param_6,param_3 << 2);
    *param_8 = param_7;
    return;
  }
  iVar3 = *param_8;
  if (iVar3 < param_7) {
    if (0 < param_3) {
      piVar7 = (int *)((int)param_6 + -4);
      piVar2 = param_1;
      do {
        iVar4 = *piVar2;
        piVar7 = piVar7 + 1;
        iVar5 = *piVar7;
        iVar6 = (int)((ulonglong)((longlong)iVar5 * (longlong)param_5) >> 0x10) * 2;
        piVar1 = piVar2 + 1;
        *piVar2 = iVar5;
        iVar4 = param_4 * (iVar4 >> ((param_7 - iVar3) * 2 & 0xffU));
        if (iVar5 <= iVar4) {
          iVar4 = iVar5;
        }
        if (iVar4 < iVar6) {
          iVar4 = iVar6;
        }
        *piVar7 = iVar4;
        piVar2 = piVar1;
      } while (param_1 + param_3 != piVar1);
    }
  }
  else if (0 < param_3) {
    uVar8 = (iVar3 - param_7) * 2 + 1;
    piVar7 = (int *)((int)param_6 + -4);
    piVar2 = param_1;
    do {
      piVar7 = piVar7 + 1;
      iVar3 = *piVar7;
      iVar5 = *piVar2 * (param_4 >> 1);
      piVar1 = piVar2 + 1;
      *piVar2 = iVar3;
      iVar4 = *piVar7;
      iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)param_5) >> 0x10) * 2;
      if (iVar5 < iVar4 >> (uVar8 & 0xff)) {
        iVar4 = iVar5 << (uVar8 & 0xff);
      }
      if (iVar3 < iVar4) {
        iVar3 = iVar4;
      }
      *piVar7 = iVar3;
      piVar2 = piVar1;
    } while (param_1 + param_3 != piVar1);
  }
  *param_8 = param_7;
  return;
}
