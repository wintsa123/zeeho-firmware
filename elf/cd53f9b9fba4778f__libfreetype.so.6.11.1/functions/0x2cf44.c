// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bab4，读写参数对象字段。
// 名称：FUN_0002cf44
// 地址：0x2cf44
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002cf44(int *param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  lVar1 = (longlong)param_5 * (longlong)param_1[0xb5f] +
          (ulonglong)((int)((longlong)param_5 * (longlong)param_1[0xb5f] >> 0x3f) + 0x8000);
  lVar2 = (longlong)param_6 * (longlong)param_1[0xb60] +
          (ulonglong)((int)((longlong)param_6 * (longlong)param_1[0xb60] >> 0x3f) + 0x8000);
  iVar6 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
          ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
  iVar3 = FUN_0002bab4(param_2);
  iVar5 = *param_1;
  lVar1 = (longlong)iVar6 * (longlong)*(int *)(iVar5 + 0x3c);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  lVar2 = (longlong)iVar3 * (longlong)*(int *)(iVar5 + 0x44);
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  iVar4 = *(int *)(iVar5 + 0x40);
  *param_3 = ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) +
             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + param_1[0xb62];
  lVar1 = (longlong)iVar6 * (longlong)iVar4;
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  lVar2 = (longlong)iVar3 * (longlong)*(int *)(iVar5 + 0x48);
  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
  *param_4 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
             ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) + param_1[0xb63];
  return;
}
