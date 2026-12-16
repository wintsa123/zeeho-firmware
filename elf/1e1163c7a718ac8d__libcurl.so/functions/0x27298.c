// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0001debc、FUN_00049488，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00027298
// 地址：0x27298
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

longlong FUN_00027298(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar5 = *(uint *)(param_1 + 0x494);
  if (uVar5 == 0) {
    uVar5 = 60000;
  }
  FUN_00049440(&local_28);
  local_20 = local_28;
  uStack_1c = uStack_24;
  lVar6 = FUN_0001debc(param_1,&local_20,0);
  if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((uint)lVar6 < uVar5) && lVar6 != 0) {
    return lVar6;
  }
  uVar7 = FUN_00049488(local_20,uStack_1c,*(undefined4 *)(param_1 + 0x728),
                       *(undefined4 *)(param_1 + 0x72c));
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  iVar3 = uVar5 - uVar1;
  iVar4 = -(uint)(uVar5 < uVar1) - iVar2;
  if (iVar2 == 0 && uVar5 == uVar1) {
    iVar3 = -1;
    iVar4 = -1;
  }
  return CONCAT44(iVar4,iVar3);
}
