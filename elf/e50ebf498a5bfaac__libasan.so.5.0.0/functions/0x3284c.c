// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000da268、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899ba、DAT_0015e9ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003284c
// 地址：0x3284c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003284c(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  int local_444;
  int local_440;
  undefined4 **local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  uVar2 = FUN_000da268();
  if (uVar2 < 3) {
    local_434 = FUN_000da268();
    iVar3 = FUN_000da268();
    if (iVar3 != 0) {
      local_42c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar4 = FUN_000da268();
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,uVar4,uVar5,auStack_450,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_44c = FUN_000dab68();
          iVar3 = local_444;
          uVar6 = FUN_000dab9c(local_444);
          uVar2 = local_448;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          local_444 = iVar3;
          FUN_000e88fc(&local_438,uVar4,uVar5,auStack_450,local_448,local_44c,uVar6,cVar1);
          *(char *)(local_444 + 0x6d90) = (char)uVar2;
        }
      }
    }
  }
  iVar8 = param_1 + 0x40;
  local_440 = iVar8;
  local_43c = &local_438;
  FUN_00036058(&DAT_00154100,param_1,iVar8,&local_438);
  iVar3 = 1;
  do {
    iVar7 = *(int *)(param_1 + 0x240);
    while (iVar7 != 0) {
      FUN_00034ee0(iVar8,param_1 + 0x240,&DAT_00132240,iVar3);
      iVar7 = *(int *)(param_1 + 0x240);
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0x200;
  } while (iVar3 != 0x36);
  return;
}
