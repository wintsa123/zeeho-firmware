// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4154ec56
// 地址：0x4154ec56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4154ec56(int param_1,void *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint __n;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  uVar4 = *(uint *)(param_1 + 0x58);
  iVar1 = **(int **)(param_1 + 0x80);
  uVar2 = *(uint *)(iVar1 + 4);
  __n = uVar2 - uVar4;
  iVar3 = (((int)uVar2 >> 0x1f) - *(int *)(param_1 + 0x5c)) - (uint)(uVar2 < uVar4);
  bVar6 = SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < __n));
  bVar5 = (int)((param_4 - iVar3) - (uint)(param_3 < __n)) < 0;
  if (bVar5 != bVar6) {
    __n = param_3;
  }
  if (bVar5 != bVar6) {
    iVar3 = param_4;
  }
  memcpy(param_2,(void *)(iVar1 + *(int *)(iVar1 + 0xc) + uVar4),__n);
  return CONCAT44(iVar3,__n);
}
