// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_420d3d30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420d2e78
// 地址：0x420d2e78
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong FUN_420d2e78(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_50;
  uint local_4c;
  uint local_44;
  undefined8 local_38;
  longlong local_30;

  lVar1 = (ulonglong)param_3 * (ulonglong)param_2;
  uVar8 = (uint)lVar1;
  lVar2 = (ulonglong)param_1 * (ulonglong)param_3;
  uVar4 = (uint)lVar2;
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = uVar6 + uVar8;
  if (uVar6 != uVar8 && uVar6 < uVar8) {
    lVar2 = lVar1 << 0x20;
  }
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  bVar9 = uVar6 <= uVar3;
  if (uVar3 == uVar6) {
    bVar9 = (uint)lVar2 <= uVar4;
  }
  local_50 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
  uVar7 = (uint)!bVar9;
  uVar6 = uVar3 + local_50;
  uVar8 = 0;
  uVar5 = uVar4;
  if (uVar3 != local_50 && uVar3 < local_50) {
    uVar5 = 0;
    uVar3 = local_50;
  }
  bVar9 = uVar3 <= uVar6;
  if (uVar6 == uVar3) {
    bVar9 = uVar5 <= uVar4;
  }
  if (!bVar9) {
    bVar9 = 0xfffffffe < uVar7;
    uVar7 = uVar7 + 1;
    uVar8 = (uint)bVar9;
  }
  local_44 = (uint)((ulonglong)lVar1 >> 0x20);
  local_4c = (uint)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20);
  local_30 = (ulonglong)param_4 * (ulonglong)param_2 +
             (ulonglong)CONCAT14(CARRY4(local_44,local_4c),local_44 + local_4c) +
             CONCAT44(uVar8,uVar7);
  if ((int)uVar6 < 0) {
    local_30 = local_30 + 1;
  }
  local_38 = 0;
  if (param_5 == 0) {
    return local_30;
  }
  FUN_420d3d30(&local_38,&local_30);
  return local_30;
}
