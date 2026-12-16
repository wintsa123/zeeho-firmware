// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_420d3c68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420d2b28
// 地址：0x420d2b28
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 FUN_420d2b28(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  uVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar4 = (uint)uVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar8 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  lVar3 = lVar2 + (uVar1 << 0x20);
  uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
  bVar9 = uVar6 <= uVar5;
  if (uVar5 == uVar6) {
    bVar9 = (uint)lVar2 <= (uint)lVar3;
  }
  if (bVar9) {
    uVar6 = (uint)(uVar5 != uVar4 && uVar5 < uVar4);
    if (uVar5 == uVar4 || uVar5 >= uVar4) {
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
  uVar4 = 0;
  uVar7 = uVar5 + uVar8;
  if ((uVar7 != uVar5 && uVar7 < uVar5) || (uVar7 != uVar8 && uVar7 < uVar8)) {
    bVar9 = 0xfffffffe < uVar6;
    uVar6 = uVar6 + 1;
    uVar4 = (uint)bVar9;
  }
  lVar2 = (ulonglong)param_4 * (ulonglong)param_2 + (uVar1 >> 0x20) +
          ((ulonglong)param_1 * (ulonglong)param_4 >> 0x20) + CONCAT44(uVar4,uVar6);
  if ((int)param_2 < 0) {
    lVar2 = lVar2 - CONCAT44(param_4,param_3);
  }
  if ((int)param_4 < 0) {
    lVar2 = lVar2 - CONCAT44(param_2,param_1);
  }
  uVar4 = uVar7 + 0x40000000;
  if (uVar4 != uVar7 && uVar4 < uVar7 || 0xbfffffff < uVar7) {
    lVar2 = lVar2 + 1;
  }
  local_38 = (int)((ulonglong)lVar2 >> 0x20);
  uVar5 = (uint)lVar2;
  iStack_2c = local_38 * 2 + (uint)CARRY4(uVar5,uVar5);
  local_38 = local_38 >> 0x1f;
  local_30 = uVar4 >> 0x1f | uVar5 * 2;
  if (param_5 == 0) {
    return CONCAT44(iStack_2c,local_30);
  }
  iStack_34 = local_38;
  FUN_420d3c68(&local_38,&local_30);
  return CONCAT44(iStack_2c,local_30);
}
